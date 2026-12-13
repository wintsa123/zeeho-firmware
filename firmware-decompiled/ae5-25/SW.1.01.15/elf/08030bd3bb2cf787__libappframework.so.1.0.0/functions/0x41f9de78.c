// 功能：ActivityManagerImpl：设置 CurActivityInfo。
// 名称：setCurActivityInfo
// 地址：0x41f9de78
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::setCurActivityInfo(QString, spappframework::PRESENT_PERIOD)
    */

void __thiscall
spappframework::ActivityManagerImpl::setCurActivityInfo
          (ActivityManagerImpl *this,QString *param_2,undefined4 param_3)

{
  activityRuningInfo *this_00;
  undefined4 *puVar1;
  int iVar2;

  if (*(int *)(this + 0x2c) == 0) {
    this_00 = operator_new(0x20);
    activityRuningInfo::activityRuningInfo(this_00);
    puVar1 = operator_new(0x10);
    puVar1[3] = this_00;
    puVar1[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<spappframework::activityRuningInfo,QtSharedPointer::NormalDeleter>
                ::deleter;
    *puVar1 = 1;
    puVar1[1] = 1;
    iVar2 = *(int *)(this + 0x30);
    *(activityRuningInfo **)(this + 0x2c) = this_00;
    *(undefined4 **)(this + 0x30) = puVar1;
    if (iVar2 != 0) {
      FUN_41f9de40();
    }
  }
  QString::operator=((QString *)(*(int *)(this + 0x2c) + 0x18),param_2);
  *(undefined4 *)(*(int *)(this + 0x2c) + 0x1c) = param_3;
  return;
}
