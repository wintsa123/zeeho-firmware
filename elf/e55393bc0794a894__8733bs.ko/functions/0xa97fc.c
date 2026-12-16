// 功能：实现 hal_btcoex_DisplayBtCoexInfo：处理相关业务逻辑；调用 _rtw_memset、EXhalbtcoutsrc_DisplayBtCoexInfo，根据条件分支处理。
// 名称：hal_btcoex_DisplayBtCoexInfo
// 地址：0xa97fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_DisplayBtCoexInfo(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  _rtw_memset(GLBtcDbgInfo,0,0xc,param_4,param_4);
  if (param_2 != 0 && param_3 != 0) {
    GLBtcDbgInfo._0_4_ = param_2;
    GLBtcDbgInfo._4_4_ = param_3;
  }
  EXhalbtcoutsrc_DisplayBtCoexInfo(GLBtCoexist);
  _rtw_memset(GLBtcDbgInfo,0,0xc);
  return;
}
