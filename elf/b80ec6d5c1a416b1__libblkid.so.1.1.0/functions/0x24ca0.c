// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc，使用字符串 "NTFS: sector_size=%u, mft_record_size=%u, sec…"。
// 名称：FUN_00024ca0
// 地址：0x24ca0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00024ca0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,
           "NTFS: sector_size=%u, mft_record_size=%u, sectors_per_cluster=%u, nr_clusters=%llu cluster_offset=%llu"
           ,&uStack_c);
  fputc(10,stderr);
  return;
}
