// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QInputMethod::reset、FUN_41aea964，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x34 处的函数指针间接调用。
// 名称：reset
// 地址：0x41aeab46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::reset() */

void __thiscall QInputMethod::reset(QInputMethod *this)

{
  int *piVar1;

  piVar1 = (int *)FUN_41aea964(*(undefined4 *)(*(int *)(this + 4) + 0x7c));
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41aeab5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x34))();
  return;
}
