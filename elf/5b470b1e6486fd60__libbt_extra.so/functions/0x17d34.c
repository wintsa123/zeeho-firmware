// 功能：实现 MSBC_PLC_Deinit：清理、释放相关资源或注销对象；调用 BT_GL_Free，操作全局量 DAT_0002c320，根据条件分支处理。
// 名称：MSBC_PLC_Deinit
// 地址：0x17d34
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void MSBC_PLC_Deinit(void)

{
  if (DAT_0002c320 != 0) {
    BT_GL_Free();
    DAT_0002c320 = 0;
  }
  return;
}
