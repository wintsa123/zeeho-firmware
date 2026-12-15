// 功能：关闭文件流。
// 名称：fclose
// 地址：0xb9f14
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int fclose(FILE *__stream)

{
  int iVar1;
  int iVar2;
  undefined4 local_30 [2];
  int local_28;
  FILE *local_24;
  undefined1 local_1b;
  undefined1 local_1a;

  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    iVar2 = FUN_000b9e28(__stream);
    iVar1 = (*DAT_0015b4fc)(__stream);
    if (iVar2 != 0) {
      local_1b = 1;
      local_1a = 1;
      local_30[0] = DAT_0015b4ec;
      local_24 = __stream;
      FUN_000cfaec(DAT_0015b4ec,local_30);
      if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors.inc"
                     ,0x152,"((h.exists())) != (0)",0,0,0);
      }
      FUN_000cfdac(local_30[0],local_30);
      return iVar1;
    }
  }
  else {
    iVar1 = (*DAT_0015b4fc)();
  }
  return iVar1;
}
