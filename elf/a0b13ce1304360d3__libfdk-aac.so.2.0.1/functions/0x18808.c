// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x10000、0x8000。
// 名称：FUN_00018808
// 地址：0x18808
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00018808(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  int *piVar7;
  int *piVar6;

  if (param_5 == 0) {
    iVar1 = 1;
  }
  else {
    param_4 = 1;
    iVar1 = param_3;
  }
  if (0 < param_3) {
    piVar6 = param_2;
    do {
      piVar7 = piVar6 + 1;
      iVar2 = 0;
      psVar5 = (short *)(*piVar6 + -2);
      sVar3 = 0;
      do {
        psVar5 = psVar5 + 1;
        sVar4 = sVar3 + 0x100;
        *(short *)(param_1 + iVar2) =
             (short)((uint)(*psVar5 * 0x10000 +
                            (int)((ulonglong)((longlong)(*psVar5 * 0x10000) * (longlong)sVar3) >>
                                 0x10) * -2 +
                           (int)((ulonglong)
                                 ((longlong)((int)*(short *)(param_1 + iVar2) << 0x10) *
                                 (longlong)sVar3) >> 0x10) * 2) >> 0x10);
        iVar2 = iVar2 + iVar1 * 2;
        sVar3 = sVar4;
      } while (sVar4 != -0x8000);
      param_1 = param_1 + param_4 * 2;
      piVar6 = piVar7;
    } while (param_2 + param_3 != piVar7);
  }
  return 0;
}
