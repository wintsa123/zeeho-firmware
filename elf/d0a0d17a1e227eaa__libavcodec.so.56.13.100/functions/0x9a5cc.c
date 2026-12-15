// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00249c88、av_log、FUN_00340694、FUN_003e7d00、memcpy，使用字符串 "packet too small "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009a5cc
// 地址：0x9a5cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0009a5cc(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;

  iVar3 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar3 + 0x720) != 0) {
    iVar3 = FUN_00249c88();
    return iVar3;
  }
  iVar7 = *(int *)(param_1 + 0x78);
  iVar6 = *(int *)(param_4 + 0x1c);
  if (iVar6 < *(int *)(param_1 + 0x7c) * iVar7 * 2) {
    iVar1 = -0x41444e49;
    av_log(param_1,0x10,"packet too small\n");
  }
  else {
    iVar4 = *(int *)(param_4 + 0x18);
    iVar1 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar1) {
      iVar7 = FUN_003e7d00(iVar6,iVar7 << 1);
      iVar1 = *(int *)(iVar3 + 0x724);
      param_2[0x15] = 1;
      param_2[0x16] = 1;
      if (iVar1 == 0) {
        pvVar5 = (void *)(iVar4 + *(int *)(param_1 + 0x78) * (iVar7 - *(int *)(param_1 + 0x7c)) * 2)
        ;
        if (0 < *(int *)(param_1 + 0x7c)) {
          sVar2 = *(int *)(param_1 + 0x78) << 1;
          iVar3 = 0;
          do {
            memcpy((void *)(param_2[8] * iVar3 + *param_2),pvVar5,sVar2);
            iVar3 = iVar3 + 1;
            sVar2 = *(int *)(param_1 + 0x78) * 2;
            pvVar5 = (void *)((int)pvVar5 + sVar2);
          } while (iVar3 < *(int *)(param_1 + 0x7c));
          *param_3 = 1;
          return iVar6;
        }
      }
      else {
        pvVar5 = (void *)(*(int *)(param_1 + 0x78) * (iVar7 - *(int *)(param_1 + 0x7c)) + iVar4);
        if (1 < *(int *)(param_1 + 0x7c)) {
          sVar2 = *(int *)(param_1 + 0x78) << 1;
          iVar1 = 0;
          do {
            memcpy((void *)(param_2[8] * (iVar1 + *(int *)(iVar3 + 0x728)) + *param_2),pvVar5,sVar2)
            ;
            iVar4 = iVar1;
            if (*(int *)(iVar3 + 0x728) == 0) {
              iVar4 = iVar1 + 1;
            }
            iVar1 = iVar1 + 2;
            memcpy((void *)(param_2[8] * iVar4 + *param_2),
                   (void *)((int)pvVar5 + iVar7 * *(int *)(param_1 + 0x78) + 4),
                   *(int *)(param_1 + 0x78) << 1);
            sVar2 = *(int *)(param_1 + 0x78) * 2;
            pvVar5 = (void *)((int)pvVar5 + sVar2);
          } while (iVar1 < *(int *)(param_1 + 0x7c) + -1);
        }
      }
      *param_3 = 1;
      iVar1 = iVar6;
    }
  }
  return iVar1;
}
