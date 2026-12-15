// 功能：实现 statx：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt、__fxstatat64、memset、memcpy，根据条件分支处理，返回处理结果。
// 名称：statx
// 地址：0x41dfcd7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint statx(int param_1,char *param_2,uint param_3,undefined4 param_4,void *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 local_190;
  undefined4 local_128;
  __blksize_t _Stack_124;
  undefined1 auStack_120 [8];
  __nlink_t local_118;
  __uid_t local_114;
  __gid_t local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  int local_e8;
  int iStack_e4;
  long local_e0;
  uint local_dc;
  int local_c8;
  int iStack_c4;
  long local_c0;
  uint local_bc;
  int local_b8;
  int iStack_b4;
  long local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint uStack_9c;

  uVar1 = FUN_41d88d10();
  if (uVar1 < 0xfffff001) {
    if (uVar1 == 0) {
      return 0;
    }
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)((undefined *)0x8 + iVar3);
  }
  else {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar2) = iVar3;
  }
  if (iVar3 != 0x26) {
    return uVar1;
  }
  if ((param_3 & 0xffffe6ff) != 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return 0xffffffff;
  }
  local_dc = __fxstatat64(3,param_1,param_2,&local_190,param_3);
  if (local_dc == 0) {
    memset(auStack_120,0,0xf8);
    iStack_e4 = local_190.st_atim.tv_sec >> 0x1f;
    local_e8 = local_190.st_atim.tv_sec;
    local_110 = local_190.st_gid;
    local_128 = 0x7ff;
    _Stack_124 = local_190.st_blksize;
    local_118 = local_190.st_nlink;
    local_e0 = local_190.st_atim.tv_nsec;
    local_c0 = local_190.st_ctim.tv_nsec;
    iStack_c4 = local_190.st_ctim.tv_sec >> 0x1f;
    local_108 = (undefined4)local_190.st_ino;
    uStack_104 = local_190.st_ino._4_4_;
    local_c8 = local_190.st_ctim.tv_sec;
    local_b0 = local_190.st_mtim.tv_nsec;
    iStack_b4 = local_190.st_mtim.tv_sec >> 0x1f;
    local_114 = local_190.st_uid;
    local_b8 = local_190.st_mtim.tv_sec;
    local_100 = (undefined4)local_190.st_size;
    uStack_fc = local_190.st_size._4_4_;
    local_f8 = (undefined4)local_190.st_blocks;
    uStack_f4 = local_190.st_blocks._4_4_;
    local_a8 = local_190.st_rdev._4_4_ & 0xfffff000 | (uint)local_190.st_rdev >> 8 & 0xfff;
    local_a4 = (uint)local_190.st_rdev >> 0xc & 0xffffff00 | local_190.st_rdev._4_4_ << 0x14 |
               (uint)local_190.st_rdev & 0xff;
    uStack_9c = (uint)local_190.st_dev >> 0xc & 0xffffff00 | local_190.st_dev._4_4_ << 0x14 |
                (uint)local_190.st_dev & 0xff;
    local_a0 = local_190.st_dev._4_4_ & 0xfffff000 | (uint)local_190.st_dev >> 8 & 0xfff;
    local_bc = local_dc;
    local_ac = local_dc;
    memcpy(param_5,&local_128,0x100);
    return 0;
  }
  return local_dc;
}
