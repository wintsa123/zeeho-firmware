// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_open_dyn_buf、avio_w8、avio_wb16、avio_wb32、avio_flush，根据条件分支处理。
// 名称：FUN_00086004
// 地址：0x86004
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00086004(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  iVar1 = avio_open_dyn_buf(&local_18);
  if (-1 < iVar1) {
    avio_w8(local_18,0x80);
    avio_w8(local_18,0);
    avio_wb16(local_18,0);
    avio_wb32(local_18,0);
    avio_wb32(local_18,0);
    avio_flush(local_18);
    iVar1 = avio_close_dyn_buf(local_18,&local_14);
    if ((0 < iVar1) && (local_14 != 0)) {
      ffurl_write(param_1,local_14);
    }
    av_free(local_14);
    iVar1 = avio_open_dyn_buf(&local_18);
    if (-1 < iVar1) {
      avio_w8(local_18,0x80);
      avio_w8(local_18,0xc9);
      avio_wb16(local_18,1);
      avio_wb32(local_18,0);
      avio_flush(local_18);
      iVar1 = avio_close_dyn_buf(local_18,&local_14);
      if ((0 < iVar1) && (local_14 != 0)) {
        ffurl_write(param_1,local_14);
      }
      av_free(local_14);
    }
  }
  return;
}
