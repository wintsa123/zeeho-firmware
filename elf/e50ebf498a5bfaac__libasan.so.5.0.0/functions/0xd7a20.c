// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_0015aea8，根据条件分支处理。
// 名称：FUN_000d7a20
// 地址：0xd7a20
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d7a20(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uStack_9d8;
  undefined1 local_9d7;
  int local_9d4;
  undefined1 local_9d0 [1024];
  undefined4 local_5d0;
  undefined4 local_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 local_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 local_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 local_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  undefined1 auStack_580 [1372];

  FUN_000e9664(&uStack_9d8);
  local_9d7 = DAT_0015aea8;
  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_5d0 = FUN_000dbe7c();
  local_9d0[0] = 0;
  local_9d4 = 0;
  FUN_000e2c4c(local_9d0,"odr-violation",0x400);
  local_5cc = *param_1;
  uStack_5c8 = param_1[1];
  uStack_5c4 = param_1[2];
  uStack_5c0 = param_1[3];
  local_9d4 = local_9d4 + 10;
  local_5bc = param_1[4];
  uStack_5b8 = param_1[5];
  uStack_5b4 = param_1[6];
  uStack_5b0 = param_1[7];
  local_5ac = *param_3;
  uStack_5a8 = param_3[1];
  uStack_5a4 = param_3[2];
  uStack_5a0 = param_3[3];
  local_59c = param_3[4];
  uStack_598 = param_3[5];
  uStack_594 = param_3[6];
  uStack_590 = param_3[7];
  local_58c = param_2;
  local_588 = param_4;
  memcpy(auStack_580,&local_9d4,0x450);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_584 = 0x13;
  memcpy(&DAT_0015ddc8,&local_584,0x55c);
  FUN_000d7f88(&uStack_9d8);
  return;
}
