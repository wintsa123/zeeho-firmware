// 功能：实现 objectFormatIndex：转换、编码或序列化数据；调用 QTextFormatCollection::objectFormatIndex，根据条件分支处理，返回处理结果。
// 名称：objectFormatIndex
// 地址：0x41b23166
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::objectFormatIndex(int) const */

int __thiscall QTextFormatCollection::objectFormatIndex(QTextFormatCollection *this,int param_1)

{
  if (param_1 != -1) {
    param_1 = *(int *)(*(int *)(this + 4) + param_1 * 4 + *(int *)(*(int *)(this + 4) + 0xc));
  }
  return param_1;
}
