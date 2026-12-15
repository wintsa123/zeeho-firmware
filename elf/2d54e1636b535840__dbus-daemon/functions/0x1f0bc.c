// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e068、FUN_0002ef0c、FUN_0002ef20、FUN_0002efa8、FUN_0002ef70，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f0bc
// 地址：0x1f0bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f0bc(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [28];

  iVar3 = param_1 + 8;
  do {
    FUN_0001e068(iVar3,param_2);
    FUN_0002ef0c(*(undefined4 *)(iVar3 + -4),auStack_30);
    while (iVar2 = FUN_0002ef20(auStack_30), iVar2 != 0) {
      piVar1 = (int *)FUN_0002efa8(auStack_30);
      FUN_0001e068(piVar1,param_2);
      if (*piVar1 == 0) {
        FUN_0002ef70(auStack_30);
      }
    }
    iVar3 = iVar3 + 8;
  } while (iVar3 != param_1 + 0x30);
  return;
}
