// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、av_malloc、av_log、FUN_0008cc3c、av_free，使用字符串 "Failed to allocate data for FMTP. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000866f8
// 地址：0x866f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_000866f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
                 code *param_5)

{
  byte bVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *local_12c;
  undefined1 auStack_128 [260];

  local_12c = param_4;
  sVar2 = strlen((char *)param_4);
  iVar3 = av_malloc(sVar2 + 1);
  if (iVar3 == 0) {
    uVar4 = 0xfffffff4;
    av_log(0,0x10,"Failed to allocate data for FMTP.\n");
  }
  else {
    bVar1 = *local_12c;
    while (bVar1 == 0x20) {
      local_12c = local_12c + 1;
      bVar1 = *local_12c;
    }
    if ((bVar1 & 0xdf) != 0) {
      do {
        local_12c = local_12c + 1;
        bVar1 = *local_12c;
      } while ((bVar1 & 0xdf) != 0);
      while (bVar1 == 0x20) {
        local_12c = local_12c + 1;
        bVar1 = *local_12c;
      }
    }
    do {
      iVar5 = FUN_0008cc3c(&local_12c,auStack_128,0x100,iVar3,sVar2 + 1);
      uVar4 = 0;
      if (iVar5 == 0) break;
      uVar4 = (*param_5)(param_1,param_2,param_3,auStack_128,iVar3);
    } while (((uint)(uVar4 != 0xbaa8beb0) & uVar4 >> 0x1f) == 0);
    av_free(iVar3);
  }
  return uVar4;
}
