// 功能：实现 indexOf：处理相关业务逻辑；调用 QString::indexOf、FUN_4150c3ae，返回处理结果。
// 名称：indexOf
// 地址：0x4150d1da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::indexOf(QChar, int, Qt::CaseSensitivity) const */

void __thiscall
QString::indexOf(QString *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_4150c3ae(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),param_2,param_3,param_4,
               param_2);
  return;
}
