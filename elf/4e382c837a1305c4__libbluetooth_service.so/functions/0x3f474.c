// 功能：实现 BTPhone_isProcessing：检查条件或比较数据并返回判断结果；调用 BTPhone_sm_getState，根据条件分支处理，返回处理结果。
// 名称：BTPhone_isProcessing
// 地址：0x3f474
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTPhone_isProcessing(btphone_ctrl_t*) */

undefined4 BTPhone_isProcessing(btphone_ctrl_t *param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((param_1 != (btphone_ctrl_t *)0x0) &&
     (iVar1 = BTPhone_sm_getState(param_1), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
