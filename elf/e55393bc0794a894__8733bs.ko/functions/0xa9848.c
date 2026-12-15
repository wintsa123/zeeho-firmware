// 功能：实现 hal_btcoex_SetDBG：设置、写入或发送数据；根据条件分支处理。
// 名称：hal_btcoex_SetDBG
// 地址：0xa9848
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetDBG(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    GLBtcDbgType = *param_2;
  }
  return;
}
