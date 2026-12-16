// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_0015ddc8，根据条件分支处理。
// 名称：FUN_000d7428
// 地址：0xd7428
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d7428(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uStack_988;
  undefined1 local_987;
  int local_984;
  undefined1 local_980 [1024];
  undefined4 local_580;
  undefined4 local_57c;
  undefined4 local_578;
  undefined4 local_574;
  undefined1 auStack_570 [1368];

  FUN_000e9664(&uStack_988);
  local_987 = 1;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_580 = FUN_000dbe7c();
  local_980[0] = 0;
  local_984 = 0;
  FUN_000e2c4c(local_980,"invalid-posix-memalign-alignment",0x400);
  local_984 = local_984 + 10;
  local_57c = param_2;
  local_578 = param_1;
  memcpy(auStack_570,&local_984,0x410);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_574 = 0xc;
  memcpy(&DAT_0015ddc8,&local_574,0x55c);
  FUN_000d7f88(&uStack_988);
  return;
}
