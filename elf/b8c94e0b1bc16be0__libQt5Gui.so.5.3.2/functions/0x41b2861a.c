// 功能：实现 pageCount：检查条件或比较数据并返回判断结果；调用 QTextDocument::pageCount、documentLayout，返回处理结果。
// 名称：pageCount
// 地址：0x41b2861a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::pageCount() const */

void __thiscall QTextDocument::pageCount(QTextDocument *this)

{
  int *piVar1;

  piVar1 = (int *)documentLayout(this);
                    /* WARNING: Could not recover jumptable at 0x41b28628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x38))();
  return;
}
