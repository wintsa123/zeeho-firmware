// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_0015ddc8，根据条件分支处理。
// 名称：FUN_000d74e8
// 地址：0xd74e8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d74e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uStack_998;
  undefined1 local_997;
  int local_994;
  undefined1 local_990 [1024];
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  undefined4 local_580;
  undefined4 local_57c;
  undefined1 auStack_578 [1368];

  FUN_000e9664(&uStack_998);
  local_997 = 1;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_590 = FUN_000dbe7c();
  local_990[0] = 0;
  local_994 = 0;
  FUN_000e2c4c(local_990,"allocation-size-too-big",0x400);
  local_994 = local_994 + 10;
  local_58c = param_4;
  local_588 = param_1;
  local_584 = param_2;
  local_580 = param_3;
  memcpy(auStack_578,&local_994,0x418);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_57c = 0xd;
  memcpy(&DAT_0015ddc8,&local_57c,0x55c);
  FUN_000d7f88(&uStack_998);
  return;
}
