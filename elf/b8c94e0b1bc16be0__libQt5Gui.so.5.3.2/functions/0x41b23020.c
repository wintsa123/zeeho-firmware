// 功能：实现 property：处理相关业务逻辑；调用 QTextFormat::property、FUN_41b24c70，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：property
// 地址：0x41b23020
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::property(int) const */

QTextFormat * __thiscall QTextFormat::property(QTextFormat *this,int param_1)

{
  if (*(int *)param_1 == 0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 8) = 0x80000000;
  }
  else {
    FUN_41b24c70();
  }
  return this;
}
