// 功能：实现 warning：输出日志或调试信息；调用 QMessageLogger::warning，返回处理结果。
// 名称：warning
// 地址：0x414db79e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::warning(QLoggingCategory const& (*)()) const */

_func_QLoggingCategory_ptr * QMessageLogger::warning(_func_QLoggingCategory_ptr *param_1)

{
  code *in_r2;

  (*in_r2)();
  warning((QLoggingCategory *)param_1);
  return param_1;
}
