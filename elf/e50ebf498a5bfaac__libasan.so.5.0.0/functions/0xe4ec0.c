// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dlsym、FUN_000e29fc、FUN_000ed6e4、FUN_000e0fd4、IsPowerOfTwo，使用字符串 "_dl_get_tls_static_info"，并访问全局量 DAT_00189ac0，根据条件分支处理。
// 名称：FUN_000e4ec0
// 地址：0xe4ec0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e4ec0(void)

{
  int local_18;
  uint local_14;
  undefined4 local_10;
  code *local_c [2];

  local_10 = dlsym(0xffffffff,"_dl_get_tls_static_info");
  local_18 = 0;
  local_14 = 0;
  FUN_000e29fc(local_c,&local_10,4);
  if (local_c[0] == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux_libcdep.cc"
                 ,0xd4,"((get_tls)) != ((0))",0,0,0);
  }
  (*local_c[0])(&local_18,&local_14);
  if (local_14 < 0x10) {
    local_14 = 0x10;
  }
  else if ((local_14 - 1 & local_14) != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  DAT_00189ac0 = (local_18 + local_14) - 1 & -local_14;
  return;
}
