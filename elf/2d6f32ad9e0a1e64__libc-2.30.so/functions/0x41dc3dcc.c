// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dc3bdc、chunk_is_mmapped、FUN_41dc3c40、munmap_chunk、ExclusiveAccess，使用字符串 "chunk_is_mmapped (p)"，并访问全局量 DAT_41e62e80，根据条件分支处理。
// 名称：FUN_41dc3dcc
// 地址：0x41dc3dcc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc3dcc(int *param_1)

{
  bool bVar1;
  void *__addr;
  uint __len;
  uint uVar2;

  if (-1 < param_1[1] << 0x1e) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3bdc("chunk_is_mmapped (p)","malloc.c",0xafd,0x41e4599c);
  }
  if ((DAT_41e62e80 <= param_1) && (param_1 < DAT_41e62e84)) {
    return;
  }
  uVar2 = (uint)(param_1 + 2) & _dl_starting_up - 1U;
  __addr = (void *)((int)param_1 - *param_1);
  __len = *param_1 + (param_1[1] & 0xfffffff8U);
  if ((_dl_starting_up - 1U & ((uint)__addr | __len)) != 0 || (uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("munmap_chunk(): invalid pointer");
  }
  DAT_41e6172c = DAT_41e6172c + -1;
  do {
    ExclusiveAccess(0x41e6172c);
    bVar1 = (bool)hasExclusiveAccess(0x41e6172c);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DAT_41e6173c = DAT_41e6173c - __len;
  do {
    ExclusiveAccess(0x41e6173c);
    bVar1 = (bool)hasExclusiveAccess(0x41e6173c);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  munmap(__addr,__len);
  return;
}
