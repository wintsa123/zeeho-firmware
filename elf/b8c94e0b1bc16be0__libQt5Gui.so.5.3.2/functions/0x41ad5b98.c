// 功能：实现 cleanup：清理、释放相关资源或注销对象；调用 QAccessible::cleanup、FUN_41ad5414，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x14 处的函数指针间接调用。
// 名称：cleanup
// 地址：0x41ad5b98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::cleanup() */

void QAccessible::cleanup(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_41ad5414();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ad5ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}
