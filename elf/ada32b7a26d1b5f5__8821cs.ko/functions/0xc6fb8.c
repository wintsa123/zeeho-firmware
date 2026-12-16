// 功能：实现 cfg_txagg_sdio_align_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c707a，根据条件分支处理，包含循环遍历。
// 名称：cfg_txagg_sdio_align_88xx
// 地址：0xc6fb8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_txagg_sdio_align_88xx(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_txagg_sdio_align_88xx");
  uVar1 = 1;
  if (*(int *)(param_1 + 0x138) != 0) {
    if ((param_3 & 0xf000) == 0) {
      if (param_3 == 8) {
LAB_000c707a:
        *(short *)(param_1 + 0xd8) = (short)param_3;
        if (param_2 == 0) {
          (**(code **)(iVar3 + 0xd4))(param_1,0x22c,param_3);
        }
        else {
          (**(code **)(iVar3 + 0xd4))(param_1,0x22c,param_3 | 0x8000);
        }
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
                   "cfg_txagg_sdio_align_88xx");
        uVar1 = 0;
      }
      else {
        uVar2 = 4;
        do {
          if (param_3 == 1 << (uVar2 & 0xff)) goto LAB_000c707a;
          uVar2 = uVar2 + 1;
        } while (uVar2 != 0xc);
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]not 2^3 ~ 2^11\n");
        uVar1 = 0x17;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]out of range\n");
      uVar1 = 0x17;
    }
  }
  return uVar1;
}
