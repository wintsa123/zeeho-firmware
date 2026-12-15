// 功能：功能未能确认；函数体调用了 FUN_0014083c、FUN_00140f20。
// rea decompile_all
// name: FUN_0016665c
// address: 0x16665c
// body: available
// range: 0x16665c-0x1669e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016665c(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ushort uVar14;
  int local_40;
  int local_3c;
  long local_38;
  ushort local_30;
  long local_28;
  long local_20 [2];
  ulong local_10;
  ulong local_8;
  
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  local_28 = FUN_0014083c(param_2);
  local_38 = FUN_00140f20(param_2,&local_40);
  if (local_40 != 0) {
    return local_40;
  }
  local_40 = FUN_00142db4(param_2,&DAT_001c6154,&local_38);
  if (local_40 != 0) {
    return local_40;
  }
  if (local_38 == 0x4f54544f) {
    local_40 = 0;
    uVar14 = local_30;
  }
  else {
    lVar5 = local_28 + 0xc;
    local_3c = FUN_0014071c(param_2,lVar5);
    if (local_3c == 0) {
      bVar1 = 0;
      bVar2 = 0;
      bVar3 = false;
      uVar14 = 0;
      for (uVar12 = 0; local_3c = 0, uVar12 < local_30; uVar12 = uVar12 + 1 & 0xffff) {
        local_3c = FUN_00142db4(param_2,&DAT_001c616c,local_20);
        if (local_3c != 0) {
          local_30 = (short)uVar12 - 1;
          break;
        }
        if ((local_10 <= *(ulong *)(param_2 + 8)) &&
           ((local_8 <= *(ulong *)(param_2 + 8) - local_10 ||
            (local_20[0] == 0x686d7478 || local_20[0] == 0x766d7478)))) {
          uVar14 = uVar14 + 1;
          if (local_20[0] == 0x68656164 || local_20[0] == 0x62686564) {
            if (local_8 < 0x36) {
              local_3c = 0x8e;
              goto LAB_001667d8;
            }
            local_3c = FUN_0014071c(param_2,local_10 + 0xc);
            if (((local_3c != 0) || (FUN_00140f20(param_2,&local_3c), local_3c != 0)) ||
               (local_3c = FUN_0014071c(param_2,(ulong)(uVar12 + 1) * 0x10 + lVar5), local_3c != 0))
            goto LAB_001667d8;
            bVar3 = true;
          }
          else if (local_20[0] == 0x53494e47) {
            bVar2 = 1;
          }
          else if (local_20[0] == 0x4d455441) {
            bVar1 = 1;
          }
        }
      }
      if (uVar14 == 0) {
        local_3c = 2;
      }
      else if ((bVar3) || ((bool)(bVar2 & bVar1))) {
        local_3c = 0;
      }
      else {
        local_3c = 0x8e;
      }
    }
    else {
LAB_001667d8:
      uVar14 = 0;
    }
    local_40 = local_3c;
    if (local_3c != 0) {
      return local_3c;
    }
  }
  *(long *)(param_1 + 0x118) = local_38;
  *(ushort *)(param_1 + 0x120) = uVar14;
  uVar4 = FUN_00143050(uVar4,0x20,0,uVar14,0,&local_40);
  *(undefined8 *)(param_1 + 0x128) = uVar4;
  if (((local_40 == 0) && (local_40 = FUN_0014071c(param_2,local_28 + 0xc), local_40 == 0)) &&
     (local_40 = FUN_00142c4c(param_2,(ulong)local_30 << 4), local_40 == 0)) {
    uVar13 = 0;
    for (uVar14 = 0; uVar14 < local_30; uVar14 = uVar14 + 1) {
      lVar5 = FUN_00140a2c(param_2);
      uVar4 = FUN_00140a2c(param_2);
      uVar6 = FUN_00140a2c(param_2);
      uVar7 = FUN_00140a2c(param_2);
      if (uVar6 <= *(ulong *)(param_2 + 8)) {
        uVar8 = *(ulong *)(param_2 + 8) - uVar6;
        if (uVar8 < uVar7) {
          if (lVar5 != 0x686d7478 && lVar5 != 0x766d7478) goto LAB_001669d8;
          uVar7 = uVar8 & 0xfffffffc;
        }
        lVar10 = *(long *)(param_1 + 0x128);
        lVar9 = 0;
        do {
          if ((uint)uVar13 <= ((uint)lVar9 & 0xffff)) {
            lVar9 = lVar10 + uVar13 * 0x20;
            *(long *)(lVar10 + uVar13 * 0x20) = lVar5;
            uVar13 = (ulong)((uint)uVar13 + 1 & 0xffff);
            *(undefined8 *)(lVar9 + 8) = uVar4;
            *(ulong *)(lVar9 + 0x10) = uVar6;
            *(ulong *)(lVar9 + 0x18) = uVar7;
            break;
          }
          lVar11 = lVar9 * 0x20;
          lVar9 = lVar9 + 1;
        } while (lVar5 != *(long *)(lVar10 + lVar11));
      }
LAB_001669d8:
    }
    *(short *)(param_1 + 0x120) = (short)uVar13;
    FUN_00142d7c(param_2);
  }
  return local_40;
}

