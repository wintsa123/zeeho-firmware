// 功能：实现 document：处理相关业务逻辑；调用 QTextBlock::document，根据条件分支处理，返回处理结果。
// 名称：document
// 地址：0x41b263a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::document() const */

undefined4 __thiscall QTextBlock::document(QTextBlock *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)(*(int *)this + 4);
  }
  return uVar1;
}
