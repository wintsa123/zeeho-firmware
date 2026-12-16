// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_0015aea8，根据条件分支处理。
// 名称：FUN_000d6814
// 地址：0xd6814
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d6814(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 uStack_adc;
  undefined1 local_adb;
  int local_ad8;
  undefined1 local_ad4 [1024];
  undefined4 local_6d4;
  undefined4 local_6d0;
  undefined4 local_6cc;
  undefined4 local_6c8;
  undefined1 auStack_6c4 [160];
  undefined1 auStack_624 [160];
  undefined4 local_584;
  undefined1 auStack_580 [1372];

  FUN_000e9664(&uStack_adc);
  local_adb = DAT_0015aea8;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_6d4 = FUN_000dbe7c();
  local_ad4[0] = 0;
  local_ad8 = 0;
  FUN_000e2c4c(local_ad4,"invalid-pointer-pair",0x400);
  local_ad8 = local_ad8 + 10;
  local_6d0 = param_1;
  local_6cc = param_2;
  local_6c8 = param_3;
  FUN_000398dc(auStack_6c4,param_4,1,0);
  FUN_000398dc(auStack_624,param_5,1,0);
  memcpy(auStack_580,&local_ad8,0x554);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_584 = 0x14;
  memcpy(&DAT_0015ddc8,&local_584,0x55c);
  FUN_000d7f88(&uStack_adc);
  return;
}
