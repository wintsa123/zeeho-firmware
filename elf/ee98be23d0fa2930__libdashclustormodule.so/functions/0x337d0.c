// 功能：moduleStateChanged，仅当模块名称为 "bluetooth" 且状态为 2 时调用 api_btphone_init 初始化蓝牙电话对象。
// 名称：moduleStateChanged
// 地址：0x337d0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::moduleStateChanged(QString const&, spappframework::ModuleManager::ModuleState) */

void __thiscall Api_BtPhone::moduleStateChanged(Api_BtPhone *this,int *param_1,int param_3)

{
  int iVar1;

  iVar1 = *param_1;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),"bluetooth",0xffffffff
                     ,1,param_1);
  if ((iVar1 == 0) && (param_3 == 2)) {
    api_btphone_init(this);
    return;
  }
  return;
}
