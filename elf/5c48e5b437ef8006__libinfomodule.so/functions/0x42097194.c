// 功能：InfoModule：读取 SysState。
// 名称：getSysState
// 地址：0x42097194
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::getSysState(QString) */

undefined4 * InfoModule::getSysState(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  RefCount *local_14;

  iVar1 = *(int *)(param_2 + 8);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[2] = 0x80000000;
  }
  else {
    local_14 = (RefCount *)*param_3;
    puVar2 = param_1;
    QtPrivate::RefCount::ref(local_14);
    InfoModuleImpl::getSysState(param_1,iVar1,(QString *)&local_14,0,puVar2);
    QString::~QString((QString *)&local_14);
  }
  return param_1;
}
