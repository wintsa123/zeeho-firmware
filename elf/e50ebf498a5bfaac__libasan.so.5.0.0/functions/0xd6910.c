// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e9664、FUN_000da9e0、FUN_000e39e4、FUN_000e6ef0、FUN_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000d6910
// 地址：0xd6910
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d6910(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 uStack_9a0;
  undefined1 local_99f;
  int local_99c;
  char local_998 [1024];
  undefined4 local_598;
  undefined4 local_594;
  undefined4 uStack_590;
  uint local_58c;
  uint local_588;
  undefined4 local_584;
  undefined4 uStack_580;
  undefined4 local_57c;
  int local_578;
  undefined4 local_574;
  undefined1 auStack_570 [1368];

  FUN_000e9664(&uStack_9a0);
  local_99f = 1;
  iVar2 = FUN_000da9e0();
  FUN_000e39e4(iVar2 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  local_598 = FUN_000dbe7c();
  local_594 = *param_1;
  uStack_590 = param_1[1];
  local_58c = param_1[2];
  local_588 = param_1[3];
  local_998[0] = '\0';
  local_99c = 0;
  local_584 = param_1[4];
  uStack_580 = param_1[5];
  local_57c = param_1[6];
  local_578 = param_1[7];
  iVar2 = FUN_000e6088(&local_594);
  uVar1 = local_58c;
  if (iVar2 == 0) {
    if ((char)local_57c == '\0') {
      if (local_998[0] != '\0') {
        FUN_000e2c4c(local_998,"-",0x400);
      }
      FUN_000e2c4c(local_998,"signal",0x400);
      local_99c = local_99c + 10;
    }
    else {
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if (uVar1 < DAT_00187970) {
        if (local_998[0] != '\0') {
          FUN_000e2c4c(local_998,"-",0x400);
        }
        FUN_000e2c4c(local_998,"null-deref",0x400);
        local_99c = local_99c + 10;
      }
      else if (local_58c == local_588) {
        if (local_998[0] != '\0') {
          FUN_000e2c4c(local_998,"-",0x400);
        }
        FUN_000e2c4c(local_998,"wild-jump",0x400);
        local_99c = local_99c + 0x3c;
      }
      else if (local_578 == 2) {
        if (local_998[0] != '\0') {
          FUN_000e2c4c(local_998,"-",0x400);
        }
        FUN_000e2c4c(local_998,"wild-addr-write",0x400);
        local_99c = local_99c + 0x1e;
      }
      else if (local_578 == 1) {
        if (local_998[0] != '\0') {
          FUN_000e2c4c(local_998,"-",0x400);
        }
        FUN_000e2c4c(local_998,"wild-addr-read",0x400);
        local_99c = local_99c + 0x14;
      }
      else {
        if (local_998[0] != '\0') {
          FUN_000e2c4c(local_998,"-",0x400);
        }
        FUN_000e2c4c(local_998,"wild-addr",0x400);
        local_99c = local_99c + 0x19;
      }
    }
  }
  else {
    if (local_998[0] != '\0') {
      FUN_000e2c4c(local_998,"-",0x400);
    }
    FUN_000e2c4c(local_998,"stack-overflow",0x400);
    local_99c = local_99c + 10;
  }
  memcpy(auStack_570,&local_99c,0x428);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_574 = 1;
  memcpy(&DAT_0015ddc8,&local_574,0x55c);
  FUN_000d7f88(&uStack_9a0);
  return;
}
