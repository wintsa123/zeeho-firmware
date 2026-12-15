// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、CoreWindow_SetOpaque，根据条件分支处理，返回处理结果。
// 名称：FUN_00068c1c
// 地址：0x68c1c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00068c1c(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else {
    if (*(char *)(iVar3 + 0x29) != '\0') {
      return 0x192fa3bd;
    }
    bVar5 = SBORROW4(param_3,param_5);
    iVar1 = param_3 - param_5;
    bVar4 = param_3 == param_5;
    if (param_3 <= param_5) {
      bVar5 = SBORROW4(param_2,param_4);
      iVar1 = param_2 - param_4;
      bVar4 = param_2 == param_4;
    }
    if (!bVar4 && iVar1 < 0 == bVar5) {
      return 0x192fa3b0;
    }
    iStack_14 = param_5;
    local_20 = param_2;
    iStack_1c = param_3;
    local_18 = param_4;
    uVar2 = CoreWindow_SetOpaque(*(undefined4 *)(iVar3 + 4),&local_20);
  }
  return uVar2;
}
