// 功能：实现 halbtcoutsrc_NormalLowPower：处理相关业务逻辑；调用 rtw_unregister_task_alive，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_NormalLowPower
// 地址：0xa70b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_NormalLowPower
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (GLBtcBtCoexAliveRegistered != '\0') {
    rtw_unregister_task_alive
              (*(undefined4 *)(param_1 + 4),0x10,param_3,GLBtcBtCoexAliveRegistered,param_4);
    GLBtcBtCoexAliveRegistered = '\0';
  }
  return;
}
