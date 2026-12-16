// 功能：实现 __asan_unregister_elf_globals：清理、释放相关资源或注销对象；调用 FUN_000ed6e4、__asan_unregister_globals，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，读写参数对象字段。
// 名称：__asan_unregister_elf_globals
// 地址：0x40e74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_unregister_elf_globals(int *param_1,int param_2,int param_3)

{
  uint uVar1;

  if (*param_1 != 0 && param_2 != 0) {
    uVar1 = param_3 - param_2 & 0x1f;
    if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_globals.cc"
                   ,0x14c,"((0)) == ((((uptr)stop - (uptr)start) % sizeof(__asan_global)))",0,0,
                   uVar1,0);
    }
    __asan_unregister_globals(param_2,param_3 - param_2 >> 5);
    *param_1 = 0;
  }
  return;
}
