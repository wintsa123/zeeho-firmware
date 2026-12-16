// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 __lsan_is_turned_off、thunk_FUN_000dbec0、FUN_000e44b8、FUN_000e538c、FUN_000e29fc，使用字符串 "InternalMmapVector"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000f13a4
// 地址：0xf13a4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char FUN_000f13a4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  int local_54;
  uint local_50;
  uint local_4c;
  char local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  iVar1 = __lsan_is_turned_off();
  if (iVar1 != 0) {
    return '\0';
  }
  thunk_FUN_000dbec0();
  local_44 = 0;
  local_3c = 0;
  local_38 = 0;
  local_40 = 0;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  uVar5 = DAT_00187970 - 1 & DAT_00187970;
  if (uVar5 != 0) goto LAB_000f15da;
  uVar7 = DAT_00187970 + 0x13 & -DAT_00187970;
  uVar2 = FUN_000e538c(uVar7,"InternalMmapVector",0);
  FUN_000e29fc(uVar2,local_40,local_38 * 0x14);
  FUN_000e5414(local_40,local_3c);
  local_40 = uVar2;
  local_3c = uVar7;
  local_34 = uVar5;
  local_30 = uVar5;
  local_2c = uVar5;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000f15da;
  uVar7 = DAT_00187970 + 0xb & -DAT_00187970;
  uVar5 = FUN_000e538c(uVar7,"InternalMmapVector",0);
  FUN_000e29fc(uVar5,local_34,local_2c * 0xc);
  FUN_000e5414(local_34,local_30);
  local_48[0] = '\0';
  local_34 = uVar5;
  local_30 = uVar7;
  FUN_000dbfd8();
  FUN_00030388();
  FUN_000f1be4(0xf0a75,local_48);
  FUN_000303f8();
  FUN_000dbfe8();
  cVar6 = local_48[0];
  if (local_48[0] == '\0') {
    FUN_000e6f10("LeakSanitizer has encountered a fatal error.\n");
    FUN_000e6f10(
                "HINT: For debugging, try setting environment variable LSAN_OPTIONS=verbosity=1:log_threads=1\n"
                );
    FUN_000e6f10("HINT: LeakSanitizer does not work under ptrace (strace, gdb, etc)\n");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  FUN_000f0420(&local_44);
  iVar1 = FUN_000f05f0(&local_44);
  if (iVar1 == 0) {
    if (DAT_00189a21 != '\0') {
LAB_000f14cc:
      local_50 = 0;
      local_4c = 0;
      local_54 = 0;
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000f15da:
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      uVar5 = DAT_00187970 + 3 & -DAT_00187970;
      iVar3 = FUN_000e538c(uVar5,"InternalMmapVector",0);
      FUN_000e29fc(iVar3,local_54,local_4c << 2);
      FUN_000e5414(local_54,local_50);
      local_54 = iVar3;
      local_50 = uVar5;
      uVar2 = FUN_000eeb84();
      FUN_000eb3f4(uVar2,&local_54);
      if (local_4c != 0) {
        FUN_000e6ef0(&DAT_00111788,"-----------------------------------------------------");
        FUN_000e6ef0("Suppressions used:\n");
        FUN_000e6ef0("  count      bytes template\n");
        if (local_4c != 0) {
          uVar5 = 0;
          while( true ) {
            iVar3 = *(int *)(local_54 + uVar5 * 4);
            uVar5 = uVar5 + 1;
            FUN_000e6ef0("%7zu %10zu %s\n",*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                         *(undefined4 *)(iVar3 + 4));
            if (local_4c <= uVar5) break;
            if (local_4c <= uVar5) {
                    /* WARNING: Subroutine does not return */
              FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                           ,0x1b6,"((i)) < ((size_))",0,uVar5,0,local_4c,0);
            }
          }
        }
        FUN_000e6ef0(&DAT_00115a54,"-----------------------------------------------------");
      }
      FUN_000e5414(local_54,local_50);
      if (iVar1 != 0) goto LAB_000f15d2;
    }
    cVar6 = '\0';
  }
  else {
    iVar3 = FUN_000e8f74();
    FUN_000e6ef0("\n=================================================================\n");
    if (iVar3 == 0) {
      FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
      FUN_000e6f10("ERROR: LeakSanitizer: detected memory leaks\n");
      puVar4 = &DAT_00115a58;
    }
    else {
      FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
      FUN_000e6f10("ERROR: LeakSanitizer: detected memory leaks\n");
      puVar4 = &DAT_00100060;
    }
    FUN_000e6ef0(&DAT_000fff88,puVar4);
    FUN_000f1298(&local_44,DAT_0058a04c);
    if (DAT_00189a21 != '\0') goto LAB_000f14cc;
LAB_000f15d2:
    FUN_000f027c(&local_44);
  }
  FUN_000e5414(local_34,local_30);
  FUN_000e5414(local_40,local_3c);
  return cVar6;
}
