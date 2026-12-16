// 功能：实现 indexOf：处理相关业务逻辑；调用 QString::indexOf、FUN_414fc2bc、FUN_4150d03c，读写参数对象字段，返回处理结果。
// 名称：indexOf
// 地址：0x4150d1f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::indexOf(QStringRef const&, int, Qt::CaseSensitivity) const */

void __thiscall QString::indexOf(QString *this,int param_1,undefined4 param_2,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  uVar1 = FUN_414fc2bc(param_1);
  FUN_4150d03c(*(int *)(iVar2 + 0xc) + iVar2,*(undefined4 *)(iVar2 + 4),param_2,uVar1,
               *(undefined4 *)(param_1 + 8),param_4);
  return;
}
