// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007f8188
// address: 0x7f8188
// body: available
// range: 0x7f8188-0x7f882f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_007f8188(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined1 param_6,long *param_7)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 *extraout_x1;
  ulong uVar10;
  int *piVar11;
  undefined8 extraout_x1_00;
  code *pcVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  undefined8 uVar18;
  long lVar19;
  long local_158;
  long local_128;
  undefined8 local_120;
  undefined8 local_118;
  char local_110;
  uint local_108;
  int local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  char local_e8;
  int *local_e0;
  uint local_d8;
  int aiStack_d0 [8];
  undefined1 *local_b0 [2];
  undefined1 auStack_a0 [64];
  undefined1 *local_60;
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  undefined1 auStack_38 [16];
  int *local_28;
  uint local_20;
  int aiStack_18 [6];
  
  if (*(char *)(param_2 + 2) != '\x11') {
    return 0;
  }
  lVar19 = 0;
  lVar16 = *(long *)(*(long *)(param_1 + 0x208) + 0x20);
  pcVar12 = *(code **)(**(long **)(lVar16 + 0x10) + 0x28);
  if (pcVar12 != (code *)&LAB_005bb2fc) {
    lVar19 = (*pcVar12)();
  }
  local_e8 = '\0';
  iVar5 = FUN_008ca448(*(undefined8 *)(param_1 + 0x2a0),param_2);
  if (iVar5 == 0x7fffffff) {
    if (local_e8 == '\0') {
      lVar15 = *param_7;
      if (lVar15 != 0) {
        uVar3 = *(ushort *)(lVar15 + 0x18);
        lVar14 = lVar15;
        while (uVar6 = (uint)uVar3, uVar6 != 0x30) {
          if (uVar6 < 0x31) {
            if (1 < uVar6 - 3) goto LAB_007f8334;
          }
          else if ((uVar6 != 0x9f) && (uVar6 != 0xac)) goto LAB_007f8334;
          lVar14 = **(long **)(lVar14 + 0x20);
          uVar3 = *(ushort *)(lVar14 + 0x18);
        }
        iVar5 = *(int *)(*(long *)(*(long *)(lVar14 + 0x20) + 0x28) + 0x4c);
        if (iVar5 != 0) {
          if (iVar5 < 0) {
            iVar7 = FUN_00a8114c(*(undefined8 *)(lVar16 + 0x28),iVar5);
            if (iVar7 != 0) {
              iVar5 = iVar7;
            }
            if (local_e8 != '\0') {
              local_100 = 0;
              local_f8 = 0;
              local_f0 = 0;
              local_108 = 0;
              local_104 = iVar5;
              goto LAB_007f8260;
            }
          }
          local_100 = 0;
          local_f8 = 0;
          local_f0 = 0;
          local_e8 = '\x01';
          local_108 = 0;
          local_104 = iVar5;
          goto LAB_007f8260;
        }
LAB_007f8334:
        if ((lVar15 != 0) && (*(short *)(lVar15 + 0x18) == 0xca)) {
          lVar15 = *(long *)(*(long *)(lVar15 + 0x20) + 0x28);
          sVar4 = *(short *)(lVar15 + 0x18);
          if ((sVar4 == 0xe) || (sVar4 == 0x25)) {
            local_108 = CONCAT31(local_108._1_3_,5);
            local_100 = 0;
            local_108 = local_108 & 0xfff000ff;
            local_f8 = CONCAT44(local_f8._4_4_,*(undefined4 *)(lVar15 + 0x4c));
            local_e8 = '\x01';
            goto LAB_007f8258;
          }
        }
      }
      uVar6 = *(uint *)(*(long *)(param_1 + 0x2a0) + 0xc0);
      lVar15 = *(long *)(*(long *)(param_1 + 0x2a0) + 0xb0);
      if (uVar6 == 0) {
        return 0;
      }
      uVar10 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar6 - 1);
      local_158 = uVar10 * 0x10;
      if (param_2 != *(undefined8 **)(lVar15 + local_158)) {
        if (*(undefined8 **)(lVar15 + local_158) == (undefined8 *)&DAT_fffffffffffffff8) {
          return 0;
        }
        iVar5 = 1;
        while( true ) {
          uVar1 = (int)uVar10 + iVar5;
          iVar5 = iVar5 + 1;
          uVar10 = (ulong)(uVar1 & uVar6 - 1);
          local_158 = uVar10 * 0x10;
          if (param_2 == *(undefined8 **)(lVar15 + local_158)) break;
          if (*(undefined8 **)(lVar15 + local_158) == (undefined8 *)&DAT_fffffffffffffff8) {
            return 0;
          }
        }
      }
      local_158 = lVar15 + local_158;
      if (local_158 == lVar15 + (ulong)uVar6 * 0x10) {
        return 0;
      }
      uVar13 = *(undefined8 *)(*(long *)(param_1 + 0x208) + 0x10);
      uVar8 = FUN_00f0e9b0(param_2);
      uVar9 = FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x208) + 0x20));
      uVar18 = *param_2;
      uVar2 = *(undefined4 *)(local_158 + 8);
      FUN_007ee4c4(&local_e0,param_2);
      FUN_007f6208(local_b0,uVar8,uVar13,uVar9,uVar2,uVar18,&local_e0);
      if (local_28 != local_28 + local_20) {
        iVar5 = 0;
        piVar11 = local_28;
        do {
          piVar17 = piVar11 + 1;
          iVar5 = iVar5 + *piVar11;
          piVar11 = piVar17;
        } while (local_28 + local_20 != piVar17);
        if (1 < iVar5) {
          FUN_007f655c(&local_e0,local_b0);
          piVar11 = local_e0 + (ulong)local_d8 * 2;
          if (local_e0 != piVar11) {
            iVar5 = 0;
            piVar17 = local_e0;
            do {
              local_104 = *piVar17;
              iVar7 = piVar17[1];
              local_100 = 0;
              local_f8 = 0;
              if (local_e8 == '\0') {
                local_e8 = '\x01';
              }
              local_f0 = 0;
              local_108 = 0;
              FUN_00eb01cc(&local_118,param_4,iVar5,iVar7);
              if (local_110 != '\0') {
                lVar15 = *(long *)(param_1 + 0x2a0);
                FUN_00eb167c(&local_128,param_5);
                FUN_00a60e0c(lVar16,&local_128,*(long *)(lVar19 + 8) + 0x300,param_6,local_104,
                             param_3,local_118);
                uVar6 = *(uint *)(lVar15 + 0x148);
                local_120 = extraout_x1_00;
                if (*(uint *)(lVar15 + 0x14c) <= uVar6) {
                  FUN_00ffe354(lVar15 + 0x140,lVar15 + 0x150,0,8);
                  uVar6 = *(uint *)(lVar15 + 0x148);
                }
                *(undefined8 *)(*(long *)(lVar15 + 0x140) + (ulong)uVar6 * 8) = local_120;
                *(int *)(lVar15 + 0x148) = *(int *)(lVar15 + 0x148) + 1;
                if (local_128 != 0) {
                  FUN_00ef1b74(&local_128);
                }
                iVar5 = iVar5 + iVar7;
              }
              piVar17 = piVar17 + 2;
            } while (piVar11 != piVar17);
          }
          if (local_e0 != aiStack_d0) {
            free(local_e0);
          }
          FUN_007f7750(local_b0);
          return 1;
        }
      }
      local_104 = *(int *)(local_158 + 8);
      if (local_e8 == '\0') {
        local_e8 = '\x01';
      }
      local_f0 = 0;
      local_f8 = 0;
      local_100 = 0;
      local_108 = 0;
      if (local_28 != aiStack_18) {
        free(local_28);
      }
      if (local_48 != auStack_38) {
        free(local_48);
      }
      if (local_60 != auStack_50) {
        free(local_60);
      }
      if (local_b0[0] != auStack_a0) {
        free(local_b0[0]);
      }
      if (local_e8 == '\0') {
        return 0;
      }
      goto LAB_007f8260;
    }
  }
  else if (local_e8 == '\0') {
    local_108 = CONCAT31(local_108._1_3_,5);
    local_f8 = CONCAT44(local_f8._4_4_,iVar5);
    local_100 = 0;
    local_108 = local_108 & 0xfff000ff;
    local_e8 = '\x01';
  }
  else {
    local_108 = CONCAT31(local_108._1_3_,5);
    local_f8 = CONCAT44(local_f8._4_4_,iVar5);
    local_100 = 0;
    local_108 = local_108 & 0xfff000ff;
  }
LAB_007f8258:
  param_6 = 0;
LAB_007f8260:
  lVar15 = *(long *)(param_1 + 0x2a0);
  if ((char)local_108 != '\0') {
    param_6 = 1;
  }
  FUN_00eb167c(&local_e0,param_5);
  FUN_00a60f74(lVar16,&local_e0,*(long *)(lVar19 + 8) + 0x300,param_6,&local_108,param_3,param_4);
  uVar6 = *(uint *)(lVar15 + 0x148);
  local_b0[0] = extraout_x1;
  if (*(uint *)(lVar15 + 0x14c) <= uVar6) {
    FUN_00ffe354(lVar15 + 0x140,lVar15 + 0x150,0,8);
    uVar6 = *(uint *)(lVar15 + 0x148);
  }
  *(undefined1 **)(*(long *)(lVar15 + 0x140) + (ulong)uVar6 * 8) = local_b0[0];
  *(int *)(lVar15 + 0x148) = *(int *)(lVar15 + 0x148) + 1;
  if (local_e0 != (int *)0x0) {
    FUN_00ef1b74(&local_e0);
  }
  return 1;
}

