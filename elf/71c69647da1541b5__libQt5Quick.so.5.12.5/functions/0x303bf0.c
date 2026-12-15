// 功能：QQuickTextInputPrivate：判断是否为 ValidInput。
// rea decompile_all
// name: QQuickTextInputPrivate::isValidInput
// address: 0x303bf0
// body: available
// range: 0x303bf0-0x303e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::isValidInput(QChar, QChar) const */

undefined1 __thiscall
QQuickTextInputPrivate::isValidInput(QQuickTextInputPrivate *this,ushort param_2,ushort param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  ushort local_8 [4];
  
  local_8[0] = param_2;
  if (param_3 == 0x4e) {
    uVar4 = FUN_0030b6e8(local_8);
    return uVar4;
  }
  if (param_3 < 0x4f) {
    if (param_3 == 0x41) {
      uVar4 = FUN_0030b684(local_8);
      return uVar4;
    }
    if (0x41 < param_3) {
      if (param_3 == 0x44) {
        cVar3 = FUN_0030b6bc(local_8);
        if (cVar3 == '\0') {
          return false;
        }
        iVar6 = QChar::digitValue((uint)local_8[0]);
        return 0 < iVar6;
      }
      if (param_3 == 0x48) {
        cVar3 = FUN_0030b6bc(local_8);
        if (cVar3 != '\0') {
          return cVar3;
        }
        if (local_8[0] < 0x61) {
          if (local_8[0] < 0x41) {
            return false;
          }
        }
        else if (local_8[0] < 0x67) {
          return true;
        }
        bVar1 = 0x45 < local_8[0];
        bVar2 = local_8[0] == 0x46;
      }
      else {
        if (param_3 != 0x42) {
          return false;
        }
        bVar1 = param_2 != 0x30;
        bVar2 = param_2 == 0x31;
      }
      return !bVar1 || bVar2;
    }
    if (param_3 != 0x30) {
      if (param_3 == 0x39) {
        uVar4 = FUN_0030b6bc(local_8);
        return uVar4;
      }
      if (param_3 != 0x23) {
        return false;
      }
      cVar3 = FUN_0030b6bc(local_8);
      if (cVar3 != '\0') {
        return cVar3;
      }
      if (local_8[0] == 0x2b) {
        return true;
      }
      uVar5 = local_8[0];
      if (local_8[0] == 0x2d) {
        return true;
      }
LAB_00303c60:
      local_8[0] = *(ushort *)(this + 0x2a4);
      goto LAB_00303d3c;
    }
    cVar3 = FUN_0030b6bc(local_8);
  }
  else {
    if (param_3 == 100) {
      cVar3 = FUN_0030b6bc(local_8);
      uVar7 = (uint)local_8[0];
      if ((cVar3 != '\0') && (iVar6 = QChar::digitValue(uVar7), 0 < iVar6)) {
        return cVar3;
      }
LAB_00303d70:
      return *(ushort *)(this + 0x2a4) == uVar7;
    }
    if (param_3 < 0x65) {
      if (param_3 != 0x61) {
        if (param_3 != 0x62) {
          if (param_3 == 0x58) {
            uVar4 = QChar::isPrint((uint)param_2);
            return uVar4;
          }
          return false;
        }
        if ((ushort)(param_2 - 0x30) < 2) {
          return true;
        }
        return *(ushort *)(this + 0x2a4) == param_2;
      }
      cVar3 = FUN_0030b684(local_8);
    }
    else {
      if (param_3 != 0x6e) {
        if (param_3 == 0x78) {
          uVar7 = (uint)param_2;
          cVar3 = QChar::isPrint((uint)param_2);
          if (cVar3 != '\0') {
            return cVar3;
          }
          goto LAB_00303d70;
        }
        if (param_3 != 0x68) {
          return false;
        }
        cVar3 = FUN_0030b6bc(local_8);
        if (cVar3 != '\0') {
          return cVar3;
        }
        uVar5 = local_8[0];
        if (local_8[0] < 0x61) {
          if ((0x40 < local_8[0]) && (local_8[0] < 0x47)) {
            return true;
          }
        }
        else if (local_8[0] < 0x67) {
          return true;
        }
        goto LAB_00303c60;
      }
      cVar3 = FUN_0030b6e8(local_8);
    }
  }
  if (cVar3 != '\0') {
    return cVar3;
  }
  uVar5 = *(ushort *)(this + 0x2a4);
LAB_00303d3c:
  return local_8[0] == uVar5;
}

