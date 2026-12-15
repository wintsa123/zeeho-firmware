// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_read、avformat_new_stream、avpriv_set_pts_info、av_log，使用字符串 "Unrecognized iLBC file header "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ae50
// 地址：0x4ae50
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ae50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;
  int local_18;
  char local_14;

  avio_read(*(undefined4 *)(param_1 + 0x10),&local_1c,9);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar3 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar3 + 0x19c) = 8000;
    *(undefined4 *)(iVar3 + 0x1a0) = 1;
    *(undefined4 *)(iVar3 + 8) = 1;
    *(word **)(iVar3 + 0x30) = &__DT_VERSYM;
    *(undefined8 *)(iVar1 + 0x30) = 0;
    avpriv_set_pts_info(iVar1,0x40);
    if (((local_1c == 0x4c692123) && (local_18 == 0x30324342)) && (local_14 == '\n')) {
      iVar1 = *(int *)(iVar1 + 8);
      uVar2 = 0;
      *(undefined4 *)(iVar1 + 0x1b0) = 0x26;
      *(undefined4 *)(iVar1 + 0x48) = 0x3b60;
    }
    else if (((local_1c == 0x4c692123) && (local_18 == 0x30334342)) && (local_14 == '\n')) {
      iVar1 = *(int *)(iVar1 + 8);
      uVar2 = 0;
      *(undefined4 *)(iVar1 + 0x1b0) = 0x32;
      *(undefined4 *)(iVar1 + 0x48) = 0x3415;
    }
    else {
      av_log(param_1,0x10,"Unrecognized iLBC file header\n");
      uVar2 = 0xbebbb1b7;
    }
  }
  return uVar2;
}
