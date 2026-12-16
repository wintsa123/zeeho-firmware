// 功能：模块状态变化回调：仅当模块名为 easyconnect 且新状态为 2 时调用 dashclutorModule_eConnect_init。
// 名称：moduleStateChanged
// 地址：0x28440
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::moduleStateChanged(QString const&, spappframework::ModuleManager::ModuleState)
    */

void __thiscall
DashClustorModule::moduleStateChanged(DashClustorModule *this,int *param_1,int param_3)

{
  int iVar1;

  iVar1 = *param_1;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),"easyconnect",
                     0xffffffff,1,param_1);
  if ((iVar1 == 0) && (param_3 == 2)) {
    dashclutorModule_eConnect_init(this);
    return;
  }
  return;
}
