// 功能：通过过程链接表转发对 QDebug::operator<< 的调用。
// 名称：operator<<
// 地址：0x277f0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall QDebug::operator<<(QDebug *this,_func_QTextStream_ptr_QTextStream_ptr *param_1)

{
  operator<<(this,param_1);
  return;
}
