// 功能：QCoreApplicationPrivate：通知 helper。
// 名称：notify_helper
// 地址：0x41599bc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::notify_helper(QObject*, QEvent*) */

undefined4 __thiscall
QCoreApplicationPrivate::notify_helper
          (QCoreApplicationPrivate *this,QObject *param_1,QEvent *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = sendThroughApplicationEventFilters(this,param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = sendThroughObjectEventFilters(this,param_1,param_2), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x41599be6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)param_1 + 0x14))(param_1,param_2);
    return uVar2;
  }
  return 1;
}
