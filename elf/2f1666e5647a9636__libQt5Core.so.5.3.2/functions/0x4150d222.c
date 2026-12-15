// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QString::lastIndexOf、FUN_4150c24c，返回处理结果。
// 名称：lastIndexOf
// 地址：0x4150d222
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::lastIndexOf(QChar, int, Qt::CaseSensitivity) const */

void __thiscall
QString::lastIndexOf(QString *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_4150c24c(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_2,param_3,param_4,
               param_2);
  return;
}
