// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000、0xc000000、0x2c14050。
// 名称：FUN_00045810
// 地址：0x45810
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00045810(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;

  if (param_8 <= param_7) {
    return 0;
  }
  param_7 = param_7 * 4;
  iVar1 = 0;
  piVar3 = (int *)(param_2 + param_7);
  do {
    piVar4 = piVar3 + 1;
    iVar2 = *piVar3;
    if (iVar2 != -0x80000000) {
      iVar5 = *(int *)(param_4 + param_7);
      if (iVar5 == -0x80000000) {
        iVar5 = ((*(int *)(*param_1 + param_7) - *(int *)(param_5 + param_7)) + -0xc000000 >> 1) +
                0x2c14050;
        *(int *)(param_4 + param_7) = iVar5;
      }
      iVar2 = iVar5 + (int)((ulonglong)((longlong)(iVar2 << 0x18) * 0x30000000) >> 0x20) * -2;
      iVar5 = iVar5 + (int)((ulonglong)
                            ((longlong)(*(int *)(param_3 + param_7) << 0x18) * 0x30000000) >> 0x20)
                      * -2;
      if (iVar2 < 0x3000000) {
        iVar2 = (int)((ulonglong)((longlong)iVar2 * 0x47990500) >> 0x20) * 2 + 0x15269e2;
      }
      if (iVar5 < 0x3000000) {
        iVar5 = (int)((ulonglong)((longlong)iVar5 * 0x47990500) >> 0x20) * 2 + 0x15269e2;
      }
      iVar1 = iVar1 + (int)((ulonglong)
                            ((longlong)
                             ((int)((ulonglong)
                                    ((longlong)*(int *)(param_6 + param_7) *
                                    (longlong)(iVar5 - iVar2)) >> 0x20) << 1) * 0x59999980) >> 0x20)
                      * 2;
    }
    param_7 = param_7 + 4;
    piVar3 = piVar4;
  } while (piVar4 != (int *)(param_2 + param_8 * 4));
  return iVar1;
}
