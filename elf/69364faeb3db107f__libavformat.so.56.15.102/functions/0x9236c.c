// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002d71c、poll、av_read_frame、avformat_new_stream、av_free_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009236c
// 地址：0x9236c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009236c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  pollfd pStack_2028;
  byte local_2020 [2];
  ushort local_201e;

  puVar6 = *(undefined4 **)(param_1 + 0xc);
  pStack_2028.fd = FUN_0002d71c(*puVar6);
  pStack_2028.events = 1;
  pStack_2028.revents = 0;
  if (puVar6[0x26] == 0) {
    do {
      iVar1 = poll(&pStack_2028,1,0);
      if ((iVar1 < 1) || (-1 < (int)(((uint)pStack_2028._4_4_ >> 0x10) << 0x1f))) {
        iVar1 = av_read_frame(puVar6[1],param_2,0x2000);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (-1 < *(int *)(param_1 + 0x14) << 0x1f) {
          return iVar1;
        }
        uVar7 = *(uint *)(param_1 + 0x18);
        if (*(uint *)(puVar6[1] + 0x18) <= uVar7) {
          return iVar1;
        }
        do {
          iVar2 = avformat_new_stream(param_1,0);
          if (iVar2 == 0) {
            av_free_packet(param_2);
            return -0xc;
          }
          iVar5 = puVar6[1];
          *(uint *)(iVar2 + 4) = uVar7;
          avcodec_copy_context
                    (*(undefined4 *)(iVar2 + 8),
                     *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x1c) + uVar7 * 4) + 8));
          uVar4 = *(uint *)(puVar6[1] + 0x18);
          iVar5 = *(int *)(*(int *)(puVar6[1] + 0x1c) + uVar7 * 4);
          uVar7 = *(uint *)(param_1 + 0x18);
          uVar3 = *(undefined4 *)(iVar5 + 0x2c);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
          *(undefined4 *)(iVar2 + 0x2c) = uVar3;
        } while (uVar7 < uVar4);
        return iVar1;
      }
      iVar1 = FUN_0002d894(*puVar6,local_2020);
    } while (((iVar1 < 8) || (-1 < (int)((uint)local_2020[0] << 0x1d))) ||
            (*(ushort *)(puVar6 + 0x24) != (ushort)(local_201e << 8 | local_201e >> 8)));
    puVar6[0x26] = 1;
  }
  return -0x20464f45;
}
