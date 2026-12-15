// 功能：通过过程链接表转发对 QCryptographicHash::addData 的调用。
// 名称：addData
// 地址：0x414d0ae0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QCryptographicHash::addData(QCryptographicHash *this,char *param_1,int param_2)

{
  addData(this,param_1,param_2);
  return;
}
