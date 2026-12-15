// 功能：实现 charFormatIndex：转换、编码或序列化数据；调用 QTextFragment::charFormatIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：charFormatIndex
// 地址：0x41b265ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFragment::charFormatIndex() const */

undefined4 __thiscall QTextFragment::charFormatIndex(QTextFragment *this)

{
  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(*(int *)this + 0x98) + *(int *)(this + 4) * 0x20 + 0x1c);
}
