// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x41e9feda
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<SetupDeviceInfo> >::append(QSharedPointer<SetupDeviceInfo> const&) */

void __thiscall
QList<QSharedPointer<SetupDeviceInfo>>::append
          (QList<QSharedPointer<SetupDeviceInfo>> *this,QSharedPointer_conflict *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_41e9f500(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_41e9f500(uVar1,param_1);
  }
  return;
}
