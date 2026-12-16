// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dc3bdc、chunk_is_mmapped、FUN_41dc3c40、mremap_chunk、mremap，使用字符串 "chunk_is_mmapped (p)"，并访问全局量 DAT_41e6173c，根据条件分支处理。
// 名称：FUN_41dc3eac
// 地址：0x41dc3eac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41dc3eac(int *param_1,int param_2)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint __old_len;

  iVar5 = *param_1;
  if (-1 < param_1[1] << 0x1e) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3bdc("chunk_is_mmapped (p)","malloc.c",0xb23,0x41e4598c);
  }
  uVar6 = param_1[1] & 0xfffffff8;
  uVar4 = (uint)(param_1 + 2) & _dl_starting_up - 1U;
  __old_len = iVar5 + uVar6;
  if ((((uint)((int)param_1 - iVar5) | __old_len) & _dl_starting_up - 1U) != 0 ||
      (uVar4 - 1 & uVar4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("mremap_chunk(): invalid pointer");
  }
  uVar4 = _dl_starting_up + 3 + param_2 + iVar5 & -_dl_starting_up;
  if (__old_len == uVar4) {
    return param_1;
  }
  pvVar2 = mremap((void *)((int)param_1 - iVar5),__old_len,uVar4,1);
  if (pvVar2 == (void *)0xffffffff) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)((int)pvVar2 + iVar5);
    if (((uint)piVar3 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc("aligned_OK (chunk2mem (p))","malloc.c",0xb3b,0x41e4598c);
    }
    if (*(int *)((int)pvVar2 + iVar5) != iVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3bdc("prev_size (p) == offset","malloc.c",0xb3d,0x41e4598c);
    }
    piVar3[1] = uVar4 - iVar5 | 2;
    iVar7 = (uVar4 - __old_len) + DAT_41e6173c;
    do {
      ExclusiveAccess(0x41e6173c);
      bVar1 = (bool)hasExclusiveAccess(0x41e6173c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    uVar4 = ((uVar4 - uVar6) - iVar5) + DAT_41e6173c;
    DAT_41e6173c = iVar7;
    if (DAT_41e61740 < uVar4) {
      do {
        ExclusiveAccess(0x41e61740);
        bVar1 = (bool)hasExclusiveAccess(0x41e61740);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_41e61740 = uVar4;
    }
  }
  return piVar3;
}
