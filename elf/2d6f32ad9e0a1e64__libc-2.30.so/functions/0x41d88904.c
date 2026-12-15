// 功能：实现 _DT_INIT：中止执行流程或报告断言失败；调用 FUN_41d971c4、__assert_fail、_dl_elf_hash、FUN_41e2c900、FUN_41e08304，使用字符串 "hash == _dl_elf_hash (name)"，并访问全局量 DAT_41e61688，根据条件分支处理。
// 名称：_DT_INIT
// 地址：0x41d88904
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined *local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;

  if (_dl_starting_up == 0) {
    DAT_41e61688 = 1;
  }
  else {
    DAT_41e61688 = 0;
    if (_DAT_41e6504c != __fpu_control) {
      FUN_41d971c4();
    }
  }
  local_2c = 0x50e3a8;
  pbVar2 = &UNK_41e41a7e;
  uVar1 = 0x32;
  uVar3 = 0x5f;
  while (local_24 = uVar1, uVar3 = uVar3 + local_2c * 0x10, local_2c = uVar3 ^ uVar3 >> 0x18 & 0xf0,
        local_24 != 0) {
    pbVar2 = pbVar2 + 1;
    uVar3 = local_24;
    uVar1 = (uint)*pbVar2;
  }
  local_2c = local_2c & 0xfffffff;
  DAT_41e6448c = param_2;
  DAT_41e64490 = param_1;
  environ = param_3;
  if (local_2c != 0x3ae75f6) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("hash == _dl_elf_hash (name)","../sysdeps/unix/sysv/linux/dl-vdso.h",0x1e,
                  "prepare_version_base");
  }
  local_30 = &DAT_41e41a78;
  local_28 = 1;
  uVar1 = FUN_41e2c900("__vdso_gettimeofday",&local_30);
  DAT_41e64494 = uVar1 ^ __pointer_chk_guard;
  uVar1 = FUN_41e2c900("__vdso_clock_gettime",&local_30);
  __vdso_clock_gettime = uVar1 ^ __pointer_chk_guard;
  FUN_41e08304(param_1,param_2,param_3);
  __ctype_init();
  return;
}
