// 功能：实现 replace：处理相关业务逻辑；调用 QByteArray::replace、FUN_414e5162，返回处理结果。
// 名称：replace
// 地址：0x414e4678
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(int, int, char const*) */

void __thiscall QByteArray::replace(QByteArray *this,int param_1,int param_2,char *param_3)

{
  int iVar1;

  iVar1 = FUN_414e5162(param_3);
  replace(this,param_1,param_2,param_3,iVar1);
  return;
}
