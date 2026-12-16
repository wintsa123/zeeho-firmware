// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_read、strcmp、av_log、av_dict_set、avio_rb32，使用字符串 "qt"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000585ac
// 地址：0x585ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_000585ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_2c;
  char local_28 [12];

  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = 0;
  avio_read(param_2,local_28,4);
  iVar1 = strcmp(local_28,"qt  ");
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  av_log(*(undefined4 *)(param_1 + 4),0x30,"ISO: File Type Major Brand: %.4s\n",local_28);
  av_dict_set(*(int *)(param_1 + 4) + 0x474,"major_brand",local_28,0);
  uVar2 = avio_rb32(param_2);
  av_dict_set_int(*(int *)(param_1 + 4) + 0x474,"minor_version",uVar2,0,0);
  iVar1 = param_5 + -8;
  if (iVar1 < 0) {
    uVar2 = 0xbebbb1b7;
  }
  else {
    local_2c = av_malloc(param_5 + -7);
    if (local_2c == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      avio_read(param_2,local_2c,iVar1);
      *(undefined1 *)(local_2c + iVar1) = 0;
      av_dict_set(*(int *)(param_1 + 4) + 0x474,"compatible_brands",local_2c,0);
      av_freep(&local_2c);
      uVar2 = 0;
    }
  }
  return uVar2;
}
