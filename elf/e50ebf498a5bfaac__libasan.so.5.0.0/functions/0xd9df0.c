// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000e44b8、__aeabi_uidivmod、FUN_000ed6e4、GetMmapGranularity、FUN_000de3ec，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00189a30，根据条件分支处理。
// 名称：FUN_000d9df0
// 地址：0xd9df0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000d9df0(void *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  size_t __len;

  uVar1 = thunk_FUN_000e44b8();
  __aeabi_uidivmod(param_1,uVar1);
  if (extraout_r1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_shadow_setup.cc"
                 ,0x1c,"(((beg % GetMmapGranularity()))) == ((0))",0,extraout_r1,0,0);
  }
  uVar1 = thunk_FUN_000e44b8();
  __aeabi_uidivmod(param_2 + 1,uVar1);
  if (extraout_r1_00 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_shadow_setup.cc"
                 ,0x1d,"((((end + 1) % GetMmapGranularity()))) == ((0))");
  }
  __len = (param_2 + 1) - (int)param_1;
  FUN_000de3ec(__len);
  uVar2 = FUN_000e62b8(param_1,__len,param_3);
  if (uVar2 == 0) {
    FUN_000e6f10("ReserveShadowMemoryRange failed while trying to map 0x%zx bytes. Perhaps you\'re using ulimit -v\n"
                 ,__len);
                    /* WARNING: Subroutine does not return */
    FUN_000e5f04();
  }
  if (DAT_00189a30 != '\0') {
    uVar2 = FUN_000e5e08(param_1,__len);
  }
  if (DAT_00189a23 == '\0') {
    return uVar2;
  }
  iVar3 = madvise(param_1,__len,0x10);
  return (uint)(iVar3 == 0);
}
