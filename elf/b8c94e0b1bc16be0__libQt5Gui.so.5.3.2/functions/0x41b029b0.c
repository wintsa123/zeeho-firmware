// 功能：QIconLoader：更新 SystemTheme。
// 名称：updateSystemTheme
// 地址：0x41b029b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconLoader::updateSystemTheme() */

void QIconLoader::updateSystemTheme(void)

{
  int in_r0;
  int iVar1;
  int in_r1;
  int local_18;
  int iStack_14;

  if (*(int *)(*(int *)(in_r0 + 0x10) + 4) == 0) {
    local_18 = in_r0;
    iStack_14 = in_r1;
    FUN_41b026f4((QString *)&local_18);
    if (*(int *)(local_18 + 4) == 0) {
      FUN_41b026f4(&iStack_14);
      iVar1 = local_18;
      local_18 = iStack_14;
      iStack_14 = iVar1;
      FUN_41ad6ade(&iStack_14);
    }
    iVar1 = ::operator==((QString *)&local_18,(QString *)(in_r0 + 0x14));
    if (iVar1 == 0) {
      QString::operator=((QString *)(in_r0 + 0x14),(QString *)&local_18);
      *(int *)(in_r0 + 8) = *(int *)(in_r0 + 8) + 1;
    }
    FUN_41ad6ade((QString *)&local_18);
  }
  return;
}
