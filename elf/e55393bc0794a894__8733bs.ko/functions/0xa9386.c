// 功能：实现 hal_btcoex_Initialize：初始化、分配或创建对象并建立所需关联；调用 _rtw_memset、EXhalbtcoutsrc_InitlizeVariables。
// 名称：hal_btcoex_Initialize
// 地址：0xa9386
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_Initialize(undefined4 param_1)

{
  _rtw_memset(GLBtCoexist,0,0x414);
  EXhalbtcoutsrc_InitlizeVariables(param_1);
  return;
}
