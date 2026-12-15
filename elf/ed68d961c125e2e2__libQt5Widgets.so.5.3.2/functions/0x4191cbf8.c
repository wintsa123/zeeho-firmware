// 功能：QFileSystemModel：设置 IconProvider。
// 名称：setIconProvider
// 地址：0x4191cbf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::setIconProvider(QFileIconProvider*) */

void __thiscall QFileSystemModel::setIconProvider(QFileSystemModel *this,QFileIconProvider *param_1)

{
  int iVar1;
  QFileIconProvider *local_14;

  iVar1 = *(int *)(this + 4);
  local_14 = param_1;
  FUN_41921c32(iVar1 + 0x5c);
  local_14 = (QFileIconProvider *)&QArrayData::shared_null;
  FUN_419201f0(iVar1 + 0xc4,param_1,&local_14,&QArrayData::shared_null,this);
  FUN_4186e0ca(&local_14);
  return;
}
