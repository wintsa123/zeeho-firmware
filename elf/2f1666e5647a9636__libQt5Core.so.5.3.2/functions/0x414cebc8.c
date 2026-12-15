// 功能：通过过程链接表转发对 QString::replace_helper 的调用。
// 名称：replace_helper
// 地址：0x414cebc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QString::replace_helper
          (QString *this,uint *param_1,int param_2,int param_3,QChar *param_4,int param_5)

{
  replace_helper(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
