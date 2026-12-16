// 功能：实现 sp_config_release：清理、释放相关资源或注销对象；调用 munmap、__android_log_print、close，使用字符串 "RTCFG"，根据条件分支处理，返回处理结果。
// 名称：sp_config_release
// 地址：0x2304c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

undefined4 sp_config_release(void)

{
  int iVar1;

  if ((g_rtcfgInfo._4_4_ != 0) && (iVar1 = munmap((void *)g_rtcfgInfo._4_4_,0x2800), iVar1 == -1)) {
    __android_log_print(6,"RTCFG","Can\'t unmap memory");
  }
  if (g_rtcfgInfo._0_4_ != -1) {
    close(g_rtcfgInfo._0_4_);
    g_rtcfgInfo._0_4_ = 0xffffffff;
  }
  return 0;
}
