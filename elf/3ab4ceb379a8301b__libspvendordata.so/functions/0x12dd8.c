// 功能：实现 sp_vendor_data_release：清理、释放相关资源或注销对象；调用 free、munmap、__android_log_print、close、rwflow_release_info，使用字符串 "VENDORDATA"，根据条件分支处理。
// 名称：sp_vendor_data_release
// 地址：0x12dd8
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4
sp_vendor_data_release(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (gVDPart != (void *)0x0) {
    if ((int)gVDInfo._40_4_ < 0) {
      free(gVDPart);
    }
    else {
      iVar1 = munmap(gVDPart,0x800);
      if (iVar1 == -1) {
        __android_log_print(6,"VENDORDATA","%s [%s %d] Error: Can\'t unmap memory","vendordata.c",
                            "sp_vendor_data_release",0x643,param_3,param_4);
      }
      close(gVDInfo._40_4_);
    }
    gVDPart = (void *)0x0;
  }
  if (gVDInfo._4_4_ != 0) {
    free((void *)gVDInfo._4_4_);
  }
  if (gVDInfo._8_4_ != 0) {
    free((void *)gVDInfo._8_4_);
  }
  gVDInfo._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  gVDInfo._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  gVDInfo._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  gVDInfo._0_4_ = 0;
  gVDInfo._16_4_ = 0;
  gVDInfo._24_4_ = 0;
  gVDInfo._32_4_ = 0;
  gVDInfo._40_4_ = 0;
  gVDInfo._20_4_ = gVDInfo._4_4_;
  gVDInfo._28_4_ = gVDInfo._4_4_;
  gVDInfo._36_4_ = gVDInfo._4_4_;
  gVDInfo._44_4_ = gVDInfo._4_4_;
  rwflow_release_info(gMtdVD);
  rwflow_release_info(gMtdVDRestore);
  return 0;
}
