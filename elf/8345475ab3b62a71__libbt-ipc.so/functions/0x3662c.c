// 功能：查询通话记录是否正在下载，并将布尔结果写入输出参数。
// 名称：BTPhoneMgr_isHistoryDownloading
// 地址：0x3662c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTPhoneMgr_isHistoryDownloading(undefined4 param_1)

{
  int iVar1;

  iVar1 = pbapc_is_callhistory_downloading();
  *(bool *)param_1 = iVar1 != 0;
  bw_debug("[IF]\t","%s,%d","BTPhoneMgr_isHistoryDownloading");
  return 0;
}
