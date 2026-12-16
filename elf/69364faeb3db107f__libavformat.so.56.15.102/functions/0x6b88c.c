// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rb32、avpriv_request_sample、av_log、av_free、av_calloc，使用字符串 "Primer pack item length %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b88c
// 地址：0x6b88c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b88c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = avio_rb32(param_2);
  iVar2 = avio_rb32(param_2);
  if (iVar2 != 0x12) {
    avpriv_request_sample(param_2,"Primer pack item length %d",iVar2);
    return 0xbaa8beb0;
  }
  if (0x10000 < iVar1) {
    av_log(*(undefined4 *)(param_1 + 0x1c),0x10,"item_num %d is too large\n",iVar1,param_4);
    return 0xbebbb1b7;
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    av_log(*(undefined4 *)(param_1 + 0x1c),0x28,"Multiple primer packs\n");
    uVar3 = *(undefined4 *)(param_1 + 0x24);
  }
  av_free(uVar3);
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar2 = av_calloc(iVar1,0x12);
  *(int *)(param_1 + 0x24) = iVar2;
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  *(int *)(param_1 + 0x28) = iVar1;
  avio_read(param_2,iVar2,iVar1 * 0x12);
  return 0;
}
