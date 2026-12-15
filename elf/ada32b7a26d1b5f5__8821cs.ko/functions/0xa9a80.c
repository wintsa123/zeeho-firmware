// 功能：实现 DBG_BT_INFO：处理相关业务逻辑；调用 strlen、_rtw_memcpy，根据条件分支处理。
// 名称：DBG_BT_INFO
// 地址：0xa9a80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void DBG_BT_INFO(char *param_1)

{
  undefined4 uVar1;
  size_t sVar2;

  uVar1 = GLBtcDbgInfo._0_4_;
  if (GLBtcDbgInfo._0_4_ != 0) {
    sVar2 = strlen(param_1);
    if (GLBtcDbgInfo._8_4_ + sVar2 <= (uint)GLBtcDbgInfo._4_4_) {
      _rtw_memcpy(GLBtcDbgInfo._8_4_ + uVar1,param_1,sVar2);
      GLBtcDbgInfo._8_4_ = GLBtcDbgInfo._8_4_ + sVar2;
    }
  }
  return;
}
