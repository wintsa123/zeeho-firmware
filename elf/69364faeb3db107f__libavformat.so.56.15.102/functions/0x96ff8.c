// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000968b4、av_url_split、FUN_0009c038、ffurl_open、FUN_00096898，操作全局量 DAT_000c7624、DAT_000b54f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096ff8
// 地址：0x96ff8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00096ff8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_924;
  undefined1 auStack_920 [256];
  undefined1 auStack_820 [1024];
  undefined1 auStack_420 [1024];

  iVar3 = *(int *)(param_1 + 8);
  if ((((*(int *)(iVar3 + 8) == 0) || (*(int *)(iVar3 + 0xc) == 0)) ||
      (iVar1 = FUN_000968b4(iVar3 + 0x18), -1 < iVar1)) &&
     (((*(int *)(iVar3 + 0x10) == 0 || (*(int *)(iVar3 + 0x14) == 0)) ||
      (iVar1 = FUN_000968b4(iVar3 + 0xbc), -1 < iVar1)))) {
    av_url_split(0,0,0,0,auStack_920,0x100,&local_924,auStack_420,0x400,param_2);
    FUN_0009c038(auStack_820,0x400,&DAT_000c7624,0,auStack_920,local_924,&DAT_000b54f0,auStack_420);
    iVar1 = ffurl_open(iVar3 + 4,auStack_820,param_3,param_1 + 0x20,0);
    if (-1 < iVar1) {
      uVar2 = *(uint *)(*(int *)(iVar3 + 4) + 0x14);
      *(undefined4 *)(param_1 + 0x18) = 1;
      if (0x1fff < uVar2) {
        uVar2 = 0x2000;
      }
      *(uint *)(param_1 + 0x14) = uVar2 - 0xe;
      return 0;
    }
  }
  iVar3 = *(int *)(param_1 + 8);
  FUN_00096898(iVar3 + 0x18);
  FUN_00096898(iVar3 + 0xbc);
  ffurl_close(*(undefined4 *)(iVar3 + 4));
  *(undefined4 *)(iVar3 + 4) = 0;
  return iVar1;
}
