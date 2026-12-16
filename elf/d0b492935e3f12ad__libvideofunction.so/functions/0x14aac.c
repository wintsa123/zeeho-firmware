// 功能：实现 deInit：清理、释放相关资源或注销对象；调用 video::VideoDecoder::deInit、LogPrint、PE_ES_DeInit、hwmem_deinit，使用字符串 "<1>[video][%s %s %s %d] INF:"，根据条件分支处理，返回处理结果。
// 名称：deInit
// 地址：0x14aac
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::deInit() */

undefined4 video::VideoDecoder::deInit(void)

{
  int iVar1;

  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoDecoder.cpp","deInit",0x55,
           "start deInit pe_es ipc and hw memory device.\n");
  iVar1 = PE_ES_DeInit();
  if (iVar1 == 0) {
    iVar1 = hwmem_deinit();
  }
  else {
    LogPrint("<2>[video][%s %s %s %d] WRN: ","","VideoDecoder.cpp","deInit",0x59,
             "eipc server deinit fail\n");
    iVar1 = hwmem_deinit();
  }
  if (iVar1 == 0) {
    return 0;
  }
  LogPrint("<2>[video][%s %s %s %d] WRN: ","","VideoDecoder.cpp","deInit",0x5d,
           "hw memory device deinit fail.\n");
  return 0;
}
