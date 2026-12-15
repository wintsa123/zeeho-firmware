// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000e3b24、FUN_000e3b00、FUN_000e3780、FUN_000e39e4、FUN_000e3a54，使用字符串 "AddDieCallback(TracerThreadDieCallback)"，并访问全局量 PTR_LAB_000e9f18_1_0012d62c，根据条件分支处理。
// 名称：FUN_000ea7f4
// 地址：0xea7f4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ea7f4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_e0;
  undefined4 local_d8 [2];
  undefined4 local_d0;
  undefined4 *local_cc;
  undefined **local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b8;
  undefined4 local_b4 [33];
  undefined4 local_30;

  FUN_000e3b24(1,9,0,0,0);
  iVar1 = FUN_000e3b00();
  if (iVar1 != param_1[0xf]) {
                    /* WARNING: Subroutine does not return */
    FUN_000e3780(4);
  }
  FUN_000e39e4(param_1 + 2);
  FUN_000e3a54(param_1 + 2);
  iVar1 = FUN_000ed608(0xea109);
  if (iVar1 == 0) {
    FUN_000e0fd4("AddDieCallback(TracerThreadDieCallback)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar2 = FUN_000e3b00();
  local_c0 = 0;
  local_bc = 0;
  local_c8 = &PTR_LAB_000e9f18_1_0012d62c;
  local_c4 = 0;
  local_cc = param_1;
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) == 0) {
    uVar6 = DAT_00187970 + 7 & -DAT_00187970;
    uVar3 = FUN_000e538c(uVar6,"InternalMmapVector");
    FUN_000e29fc(uVar3,local_c4,local_bc << 3);
    FUN_000e5414(local_c4,local_c0);
    local_c4 = uVar3;
    local_c0 = uVar6;
    if (uVar6 < 0x2000) {
      if (0x400 < local_bc) {
                    /* WARNING: Subroutine does not return */
        FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common.h"
                     ,0x1fd,"((size_)) <= ((new_capacity))",0,local_bc,0,0x400,0);
      }
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
      }
      if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000eaa1e;
      uVar6 = DAT_00187970 + 0x1fff & -DAT_00187970;
      uVar3 = FUN_000e538c(uVar6,"InternalMmapVector");
      FUN_000e29fc(uVar3,local_c4,local_bc << 3);
      FUN_000e5414(local_c4,local_c0);
      local_c4 = uVar3;
      local_c0 = uVar6;
    }
    DAT_00589ef8 = &local_cc;
    local_b8 = uVar2;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) == 0) {
      uVar7 = DAT_00187970 + 0x1fff & -DAT_00187970;
      uVar2 = FUN_000e538c(uVar7,"InternalMmapVector",0);
      FUN_000e29fc(uVar2,0,0);
      FUN_000e5414(0,0);
      uVar6 = uVar7;
      local_e0 = uVar2;
      if (uVar7 < 0x2000) {
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000eaa1e;
        uVar6 = DAT_00187970 + 0x1fff & -DAT_00187970;
        local_e0 = FUN_000e538c(uVar6,"InternalMmapVector",0);
        FUN_000e29fc(local_e0,uVar2,0);
        FUN_000e5414(uVar2,uVar7);
      }
      FUN_000e2a6c(local_e0,0,0x2000);
      FUN_000e2a6c(local_d8,0,0xc);
      local_d8[0] = local_e0;
      local_d0 = 0x2000;
      FUN_000e3b30(local_d8,0);
      pcVar4 = "\x06";
      do {
        FUN_000e2a6c(local_b4,0,0x8c);
        pcVar5 = pcVar4 + 4;
        local_b4[0] = 0xea069;
        local_30 = 0x8000004;
        FUN_000e3b48(*(undefined4 *)pcVar4,local_b4,0);
        pcVar4 = pcVar5;
      } while (pcVar5 != "((suppression_types_num_)) <= ((kMaxSuppressionTypes))");
      iVar1 = FUN_000ea67c(&local_cc);
      if (iVar1 == 0) {
        uVar2 = 3;
        if (DAT_00189984 != 0) {
          uVar2 = 3;
          FUN_000e6f10("Failed suspending threads.\n");
        }
      }
      else {
        uVar2 = 0;
        (*(code *)*param_1)(&local_c8,param_1[1]);
        FUN_000e9fa8(&local_cc);
      }
      iVar1 = FUN_000ed640(0xea109);
      if (iVar1 == 0) {
        FUN_000e0fd4("RemoveDieCallback(TracerThreadDieCallback)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      param_1[0xe] = 1;
      DAT_00589ef8 = (undefined4 **)0x0;
      FUN_000e5414(local_e0,uVar6);
      local_c8 = &PTR_LAB_000e9f18_1_0012d62c;
      FUN_000e5414(local_c4,local_c0);
      return uVar2;
    }
  }
LAB_000eaa1e:
  FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
