// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_0001d58a、FUN_0001d70c、android::RefBase::incStrong、android::RefBase::decStrong，使用字符串 "SResourceManager"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018928
// 地址：0x18928
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00018928(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_3c;
  int *local_38;
  undefined1 auStack_34 [16];

  FUN_000145a8(auStack_34,"SResourceManager","setRoleInvaild",1);
  iVar2 = FUN_0001d58a(param_1 + 0x60);
  local_3c = (int *)0x0;
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    FUN_0001d70c(&local_38,param_1 + 0x60,iVar3);
    piVar1 = local_38;
    if (local_38 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*local_38 + -0xc) + (int)local_38));
    }
    if (local_3c != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
    }
    local_3c = piVar1;
    FUN_00018370(&local_38);
    if (local_3c != (int *)0x0) {
      (**(code **)(*local_3c + 0x1c))(local_3c,param_2);
    }
  }
  FUN_00018370(&local_3c);
  FUN_00014600(auStack_34);
  return;
}
