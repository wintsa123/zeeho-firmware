// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017a50、FUN_0001e908、__errno_location、FUN_00017a6c、FUN_00033a84，操作全局量 DAT_00099410，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033ac8
// 地址：0x33ac8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00033ac8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 auStack_40 [2];
  longlong lStack_38;
  undefined8 uStack_30;

  if ((int)(uint)*(byte *)(param_1 + 0x10) <= param_2) {
    return 0;
  }
  FUN_00017a50();
  iVar3 = *(int *)(param_1 + 8);
  if (1 < *(byte *)(param_1 + 0x10)) {
    if (param_2 == 1) {
      auStack_40[0] = 0;
      uStack_30 = 0x1fe;
      lStack_38 = (longlong)(DAT_00099410 + 2);
      iVar1 = FUN_0001e908(param_1,auStack_40);
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        *(int *)(param_1 + 0x14) = *piVar2;
        FUN_00017a6c();
        return 0x90a;
      }
    }
    auStack_40[0] = 2;
    uStack_30 = 2;
    lStack_38 = (longlong)DAT_00099410;
    iVar1 = FUN_0001e908(param_1,auStack_40);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      *(int *)(param_1 + 0x14) = *piVar2;
      FUN_00017a6c();
      return 0x80a;
    }
    *(undefined1 *)(iVar3 + 0x14) = 1;
  }
  if (param_2 == 0) {
    iVar1 = *(int *)(iVar3 + 0x10) + -1;
    *(int *)(iVar3 + 0x10) = iVar1;
    if (iVar1 == 0) {
      auStack_40[0] = 2;
      uStack_30 = 0;
      lStack_38 = 0;
      iVar1 = FUN_0001e908(param_1,auStack_40);
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        *(int *)(param_1 + 0x14) = *piVar2;
        *(undefined1 *)(iVar3 + 0x14) = 0;
        *(undefined1 *)(param_1 + 0x10) = 0;
        iVar1 = *(int *)(iVar3 + 0x20) + -1;
        *(int *)(iVar3 + 0x20) = iVar1;
        if (iVar1 == 0) {
          FUN_00033a84(param_1);
          FUN_00017a6c();
          return 0x80a;
        }
        FUN_00017a6c();
        return 0x80a;
      }
      *(undefined1 *)(iVar3 + 0x14) = 0;
    }
    iVar1 = *(int *)(iVar3 + 0x20) + -1;
    *(int *)(iVar3 + 0x20) = iVar1;
    if (iVar1 == 0) {
      FUN_00033a84(param_1);
    }
  }
  FUN_00017a6c();
  *(char *)(param_1 + 0x10) = (char)param_2;
  return 0;
}
