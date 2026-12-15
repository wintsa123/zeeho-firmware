// 功能：从音频 FIFO 9 弹出 SCO PCM 数据并输出到调用方缓冲，16kHz 时固定取 0xf0 字节，数据不足时计数并返回失败。
// 名称：aud_sco_pop_pcm_data
// 地址：0x3437c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 aud_sco_pop_pcm_data(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 uStack_11a;
  undefined2 local_118 [130];

  if ((DAT_000fa4c0 == 1) && ((char)DAT_000fc50c != '\0')) {
    iVar1 = get_fifo_instance();
    iVar1 = (**(code **)(iVar1 + 4))(9);
    if (iVar1 != 0) {
      if (DAT_000fa4c4 == 16000) {
        iVar1 = get_fifo_instance();
        uVar2 = (**(code **)(iVar1 + 0x10))(9);
        if (uVar2 < 0xf0) goto LAB_000343c0;
        iVar1 = get_fifo_instance();
        (**(code **)(iVar1 + 0x1c))(9,local_118,0xf0);
      }
      else {
        iVar1 = get_fifo_instance();
        uVar2 = (**(code **)(iVar1 + 0x10))(9);
        if (uVar2 < param_2) {
LAB_000343c0:
          DAT_000fc524._0_4_ = (int)DAT_000fc524 + 1;
          return 0;
        }
        iVar1 = get_fifo_instance();
        (**(code **)(iVar1 + 0x1c))(9,local_118,param_2);
        if (param_2 >> 1 != 0) {
          puVar4 = &uStack_11a;
          uVar2 = 0;
          do {
            puVar4 = puVar4 + 1;
            uVar3 = uVar2 + 2 & 0xffff;
            little_endian_store_16(param_1,uVar2,*puVar4);
            uVar2 = uVar3;
          } while ((param_2 >> 1) << 1 != uVar3);
        }
      }
      return 1;
    }
  }
  return 0;
}
