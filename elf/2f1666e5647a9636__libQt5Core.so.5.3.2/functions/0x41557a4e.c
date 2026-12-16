// 功能：QFileInfo：设置 File。
// 名称：setFile
// 地址：0x41557a4e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::setFile(QString const&) */

void __thiscall QFileInfo::setFile(QFileInfo *this,QString *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  QString *local_14;

  bVar1 = *(byte *)(*(int *)this + 0x73);
  local_14 = param_1;
  QFileInfo((QFileInfo *)&local_14,param_1);
  uVar2 = *(undefined4 *)this;
  *(QString **)this = local_14;
  local_14 = (QString *)uVar2;
  ~QFileInfo((QFileInfo *)&local_14);
  FUN_41557f38(this);
  *(byte *)(*(int *)this + 0x73) = *(byte *)(*(int *)this + 0x73) & 0x7f | bVar1 & 0x80;
  return;
}
