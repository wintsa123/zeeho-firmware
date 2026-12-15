// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090bd84
// address: 0x90bd84
// body: available
// range: 0x90bd84-0x90c367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090bd84(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  code *pcVar11;
  uint uVar12;
  long *plVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  undefined1 uStack0000000000000000;
  ushort local_270;
  ulong local_258;
  undefined1 (*local_238) [12];
  uint local_1d8 [2];
  long local_1d0;
  undefined4 local_1c8;
  undefined1 local_1c0;
  undefined7 uStack_1bf;
  undefined8 local_1b8;
  undefined1 local_1b0 [16];
  long local_1a0;
  uint local_198 [2];
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined1 *local_160;
  uint local_158;
  uint local_154;
  undefined1 auStack_150 [64];
  undefined1 *local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  local_1d0 = *(long *)(param_2 + 0x40);
  local_1a0 = 0;
  local_198[0] = 0;
  local_190 = 0;
  local_188 = 0;
  local_180 = 0;
  local_178 = 0;
  local_170 = 0;
  local_168 = 0;
  FUN_00620e6c(&local_1d0);
  local_1c8 = *(undefined4 *)(param_2 + 0x3c);
  FUN_008f88a8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               &local_1a0,&local_190);
  bVar5 = false;
  FUN_008f88a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_180,&local_170);
  local_1c0 = *(undefined1 *)(*(long *)(local_1a0 + 0x28) + (ulong)local_198[0] * 0x10);
  local_1b8 = *(undefined8 *)(*(long *)(local_1a0 + 0x28) + (ulong)local_198[0] * 0x10 + 8);
  uVar7 = FUN_0062f3e0(&local_1c0);
  local_160 = auStack_150;
  local_154 = 0x10;
  local_238 = param_3;
  uVar18 = uVar7;
  do {
    local_158 = 0;
    local_1d8[0] = 0xffffffff;
    uVar14 = uVar18 - uVar7;
    local_1d8[1] = 0xffffffff;
    if (uVar7 == 0) {
LAB_0090c290:
      auVar21 = FUN_007d7930(param_1[1],CONCAT71(uStack_1bf,local_1c0),local_1b8);
      *local_238 = auVar21;
    }
    else {
      uVar15 = 0xffffffff;
      uVar16 = uVar14;
      do {
        uVar2 = *(uint *)(*(long *)(param_2 + 0x50) + (ulong)uVar16 * 4);
        uVar4 = 0;
        if (uVar7 != 0) {
          uVar4 = uVar2 / uVar7;
        }
        if (uVar4 < 4) {
          if (uVar4 == (uint)uVar15) {
            uVar12 = 0;
          }
          else {
            if ((uint)uVar15 == 0xffffffff) {
              uVar12 = 0;
              lVar17 = 0;
            }
            else {
              uVar12 = uVar7;
              if (local_1d8[1] == uVar4) goto LAB_0090c2e4;
              if (local_1d8[1] != 0xffffffff) {
                auVar20 = FUN_0062f34c(&local_1c0);
                local_108 = 0;
                local_104 = 0x10;
                uVar16 = *(uint *)(*(long *)(param_2 + 0x50) + (ulong)uVar14 * 4);
                uVar2 = 0;
                if (uVar7 != 0) {
                  uVar2 = uVar16 / uVar7;
                }
                local_110 = auStack_100;
                if (3 < uVar2) goto LAB_0090c148;
                goto LAB_0090bfa0;
              }
              lVar17 = 1;
            }
            local_1d8[lVar17] = uVar4;
          }
LAB_0090c2e4:
          local_110 = (undefined1 *)CONCAT44(local_110._4_4_,(uVar2 - uVar4 * uVar7) + uVar12);
          if (local_154 <= local_158) {
            FUN_00ffe354(&local_160,auStack_150,0,4);
          }
          uVar15 = (ulong)local_1d8[0];
          *(undefined4 *)(local_160 + (ulong)local_158 * 4) = local_110._0_4_;
          local_158 = local_158 + 1;
        }
        else {
          local_110 = (undefined1 *)CONCAT44(local_110._4_4_,0xffffffff);
          if (local_154 <= local_158) {
            FUN_00ffe354(&local_160,auStack_150,0,4);
          }
          *(undefined4 *)(local_160 + (ulong)local_158 * 4) = local_110._0_4_;
          local_158 = local_158 + 1;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar18);
      if ((int)uVar15 == -1) goto LAB_0090c290;
      uVar9 = *(undefined8 *)(local_198 + uVar15 * 4 + -2);
      uVar1 = *(undefined8 *)(local_198 + uVar15 * 4);
      if (local_1d8[1] == 0xffffffff) {
        auVar20 = FUN_007d7930(param_1[1],CONCAT71(uStack_1bf,local_1c0),local_1b8);
      }
      else {
        auVar20._8_8_ = *(undefined8 *)(local_198 + (ulong)local_1d8[1] * 4);
        auVar20._0_8_ = *(undefined8 *)(local_198 + (ulong)local_1d8[1] * 4 + -2);
      }
      auVar21 = FUN_007e6df8(param_1[1],CONCAT71(uStack_1bf,local_1c0),local_1b8,&local_1d0,uVar9,
                             uVar1,auVar20._0_8_,auVar20._8_8_,local_160,local_158);
      *local_238 = auVar21;
    }
joined_r0x0090c238:
    if (bVar5) {
      local_158 = 0;
      if (local_160 != auStack_150) {
        free(local_160);
      }
      if (local_1d0 != 0) {
        FUN_00ef1b74(&local_1d0);
      }
      return;
    }
    uVar18 = uVar18 + uVar7;
    bVar5 = true;
    local_238 = param_4;
  } while( true );
LAB_0090bfa0:
  uVar15 = (ulong)uVar2;
  plVar13 = (long *)*param_1;
  lVar17 = param_1[1];
  pcVar11 = *(code **)(*plVar13 + 0x30);
  uVar9 = FUN_00a4f330(*(undefined8 *)(lVar17 + 0x20));
  if (pcVar11 == FUN_0062c514) {
    iVar8 = FUN_00e9f3a8(uVar9,0);
    uVar4 = iVar8 * 8;
    if (uVar4 == 0x10) {
      uVar10 = 4;
    }
    else if (uVar4 < 0x11) {
      uVar10 = 2;
      if ((uVar4 != 1) && (uVar10 = 3, uVar4 != 8)) {
LAB_0090c018:
        uVar10 = 0;
      }
    }
    else if (uVar4 == 0x40) {
      uVar10 = 6;
    }
    else {
      uVar10 = 7;
      if ((uVar4 != 0x80) && (uVar10 = 5, uVar4 != 0x20)) goto LAB_0090c018;
    }
  }
  else {
    bVar6 = (*pcVar11)(plVar13,uVar9);
    uVar10 = (ulong)bVar6;
  }
  local_258 = local_258 & 0xffffffffffffff00 | uVar10;
  auVar19 = FUN_007e2ee4(lVar17,(long)(int)(uVar16 - uVar2 * uVar7),&local_1d0,local_258,0,0,0);
  uVar3 = local_270 & 0xf000;
  local_270 = local_270 & 0xf000;
  auVar19 = FUN_007e3d8c(lVar17,0x76,&local_1d0,auVar20._0_8_,auVar20._8_8_,
                         *(undefined8 *)(local_198 + uVar15 * 4 + -2),
                         *(undefined8 *)(local_198 + uVar15 * 4),
                         &uStack0000000000000000 + uVar15 * 0x10,auVar19,uVar3);
  local_1b0 = auVar19;
  FUN_00623230(&local_110,local_1b0);
  while( true ) {
    uVar14 = uVar14 + 1;
    if (uVar14 == uVar18) {
      auVar21 = FUN_007e204c(param_1[1],CONCAT71(uStack_1bf,local_1c0),local_1b8,&local_1d0,
                             local_110,local_108);
      *local_238 = auVar21;
      if (local_110 != auStack_100) {
        free(local_110);
      }
      goto joined_r0x0090c238;
    }
    uVar16 = *(uint *)(*(long *)(param_2 + 0x50) + (ulong)uVar14 * 4);
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar16 / uVar7;
    }
    if (uVar2 < 4) break;
LAB_0090c148:
    local_1b0._0_8_ = 0;
    local_1b0._8_8_ = local_1b0._8_8_ & 0xffffffff00000000;
    auVar21 = FUN_007d7788(param_1[1],0x31,local_1b0,auVar20._0_8_,auVar20._8_8_);
    if (local_1b0._0_8_ != 0) {
      FUN_00ef1b74(local_1b0);
    }
    local_1b0._8_4_ = auVar21._8_4_;
    local_1b0._0_8_ = auVar21._0_8_;
    FUN_00623230(&local_110,local_1b0);
  }
  goto LAB_0090bfa0;
}

