// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b08d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028cd0
// 地址：0x28cd0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00028cd0(int *param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r7;

  if (0 < (int)param_2) {
    unaff_r7 = param_1 + param_2;
  }
  iVar4 = (&DAT_000b08d4)[param_5];
  piVar1 = &DAT_000b08d4;
  if (0 < (int)param_2) {
    piVar1 = param_1;
  }
  if (0 < (int)param_2) {
    do {
      piVar2 = piVar1 + 1;
      *piVar1 = (int)((ulonglong)
                      ((longlong)*piVar1 *
                      (longlong)
                      ((int)((ulonglong)((longlong)iVar4 * (longlong)param_3) >> 0x20) << 1)) >>
                     0x20) << 1;
      piVar1 = piVar2;
    } while (piVar2 != unaff_r7);
    uVar5 = param_2 + 3 & (int)param_2 >> 0x20;
    if (param_2 < 0xfffffffd) {
      uVar5 = param_2;
    }
    if (3 < (int)param_2) {
      param_5 = 3 - param_5;
      param_1 = param_1 + -1;
    }
    if (3 < (int)param_2) {
      iVar4 = 0;
      do {
        param_1 = param_1 + 1;
        iVar3 = iVar4 >> (param_5 & 0xff);
        iVar4 = iVar4 + 1;
        *param_1 = (int)((ulonglong)((longlong)*param_1 * (longlong)*(int *)(param_4 + iVar3 * 4))
                        >> 0x20) << 2;
      } while (iVar4 < (int)uVar5 >> 2);
    }
  }
  return;
}
