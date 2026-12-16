// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_0015aea8，根据条件分支处理。
// 名称：FUN_000d7730
// 地址：0xd7730
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d7730(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 uStack_ad8;
  undefined1 local_ad7;
  int local_ad4;
  undefined1 local_ad0 [1024];
  undefined4 local_6d0;
  undefined4 local_6cc;
  undefined4 local_6c8;
  undefined4 local_6c4;
  undefined1 auStack_6c0 [160];
  undefined1 auStack_620 [160];
  undefined4 local_580;
  undefined4 local_57c;
  undefined1 auStack_578 [1368];

  FUN_000e9664(&uStack_ad8);
  local_ad7 = DAT_0015aea8;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_6d0 = FUN_000dbe7c();
  local_6cc = param_6;
  local_6c4 = param_5;
  local_6c8 = param_3;
  FUN_000398dc(auStack_6c0,param_2,param_3,0);
  FUN_000398dc(auStack_620,param_4,local_6c4,0);
  local_580 = param_1;
  FUN_000e6d48(&local_57c,100,"%s-param-overlap",param_1);
  local_ad0[0] = 0;
  local_ad4 = 0;
  FUN_000e2c4c(local_ad0,&local_57c,0x400);
  local_ad4 = local_ad4 + 10;
  memcpy(auStack_578,&local_ad4,0x558);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_57c = 0x10;
  memcpy(&DAT_0015ddc8,&local_57c,0x55c);
  FUN_000d7f88(&uStack_ad8);
  return;
}
