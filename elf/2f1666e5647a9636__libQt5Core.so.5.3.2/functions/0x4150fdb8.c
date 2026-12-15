// 功能：实现 replace：处理相关业务逻辑；调用 QString::replace，返回处理结果。
// 名称：replace
// 地址：0x4150fdb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(int, int, QChar) */

void __thiscall QString::replace(QString *this,int param_1,int param_2,undefined4 param_4)

{
  undefined4 local_c;

  local_c = param_4;
  replace(this,param_1,param_2,(QChar *)&local_c,1);
  return;
}
