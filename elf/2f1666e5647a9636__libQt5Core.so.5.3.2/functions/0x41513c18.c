// 功能：将 0 写入 this 偏移 0x10 处的字段。
// 名称：toStart
// 地址：0x41513c18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::toStart() */

void __thiscall QTextBoundaryFinder::toStart(QTextBoundaryFinder *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
