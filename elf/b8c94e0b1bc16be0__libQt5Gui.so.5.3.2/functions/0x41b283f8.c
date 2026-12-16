// 功能：实现 size：检查条件或比较数据并返回判断结果；调用 QTextDocument::size、documentLayout，返回处理结果。
// 名称：size
// 地址：0x41b283f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::size() const */

void __thiscall QTextDocument::size(QTextDocument *this)

{
  int *piVar1;

  piVar1 = (int *)documentLayout(this);
                    /* WARNING: Could not recover jumptable at 0x41b28408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x3c))();
  return;
}
