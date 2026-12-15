// 功能：蓝牙状态读取接口 api_bt_GetStateOn：经同一跳板 LAB_00026a54 转发，传入 this+0x4d0 的服务对象与 *param_1 布尔值。
// 名称：api_bt_GetStateOn
// 地址：0x2f572
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_bt_GetStateOn(bool&) */

void __thiscall Api_BtPhone::api_bt_GetStateOn(Api_BtPhone *this,bool *param_1)

{
  (*(code *)&LAB_00026a54)(*(undefined4 *)(this + 0x4d0),*param_1);
  return;
}
