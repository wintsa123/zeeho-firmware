// 功能：功能未能确认；检查 param_1 与掩码 0x8000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002b4d94
// address: 0x2b4d94
// body: available
// range: 0x2b4d94-0x2b5097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002b4d94(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  
  if (0xfffffffd < param_1 - 1) {
    return 0xffffffff;
  }
  uVar3 = ~param_1;
  uVar5 = uVar3;
  if (-1 < (int)param_1) {
    uVar5 = param_1;
  }
  uVar6 = (ulong)uVar5;
  iVar1 = FUN_002b4d30(uVar6);
  uVar4 = 0xffffffffffffffff >> ((ulong)(0x3f - iVar1) & 0x3f);
  if (uVar6 == uVar4) {
    iVar2 = 0;
  }
  else {
    uVar6 = uVar6 ^ uVar4;
    iVar2 = FUN_002b4d30(uVar6);
    if (uVar6 != 0xffffffffffffffffU >> ((ulong)(0x3f - iVar2) & 0x3f)) {
      if ((param_1 & 0xffff) != param_1 >> 0x10) {
        return 0xffffffff;
      }
      uVar5 = uVar3 & 0xffff;
      if ((param_1 & 0x8000) == 0) {
        uVar5 = param_1 & 0xffff;
      }
      uVar4 = (ulong)uVar5;
      iVar1 = FUN_002b4d30(uVar4);
      uVar6 = 0xffffffffffffffff >> ((ulong)(0x3f - iVar1) & 0x3f);
      if (uVar4 == uVar6) {
        iVar2 = 0;
      }
      else {
        uVar4 = uVar4 ^ uVar6;
        iVar2 = FUN_002b4d30(uVar4);
        if (uVar4 != 0xffffffffffffffffU >> ((ulong)(0x3f - iVar2) & 0x3f)) {
          if ((param_1 & 0xff) != param_1 >> 0x18) {
            return 0xffffffff;
          }
          uVar5 = uVar3 & 0xff;
          if ((param_1 & 0x80) == 0) {
            uVar5 = param_1 & 0xff;
          }
          uVar4 = (ulong)uVar5;
          iVar1 = FUN_002b4d30(uVar4);
          uVar6 = 0xffffffffffffffff >> ((ulong)(0x3f - iVar1) & 0x3f);
          if (uVar4 == uVar6) {
            iVar2 = 0;
          }
          else {
            uVar4 = uVar4 ^ uVar6;
            iVar2 = FUN_002b4d30(uVar4);
            if (uVar4 != 0xffffffffffffffffU >> ((ulong)(0x3f - iVar2) & 0x3f)) {
              uVar5 = param_1 & 0xf;
              if (uVar5 != param_1 >> 0x1c) {
                return 0xffffffff;
              }
              uVar3 = ~param_1 & 0xf;
              if ((param_1 & 8) == 0) {
                uVar3 = uVar5;
              }
              uVar4 = (ulong)uVar3;
              iVar1 = FUN_002b4d30(uVar4);
              uVar6 = 0xffffffffffffffff >> ((ulong)(0x3f - iVar1) & 0x3f);
              if (uVar4 == uVar6) {
                iVar2 = 0;
              }
              else {
                uVar4 = uVar4 ^ uVar6;
                iVar2 = FUN_002b4d30(uVar4);
                if (uVar4 != 0xffffffffffffffffU >> ((ulong)(0x3f - iVar2) & 0x3f)) {
                  uVar3 = param_1 & 3;
                  if (uVar3 != uVar5 >> 2) {
                    return 0xffffffff;
                  }
                  if ((param_1 >> 1 & 1) != 0) {
                    uVar3 = ~param_1 & 3;
                  }
                  uVar6 = (ulong)uVar3;
                  iVar1 = FUN_002b4d30(uVar6);
                  uVar4 = 0xffffffffffffffff >> ((ulong)(0x3f - iVar1) & 0x3f);
                  if (uVar6 == uVar4) {
                    uVar5 = 0;
                  }
                  else {
                    uVar6 = uVar6 ^ uVar4;
                    iVar2 = FUN_002b4d30(uVar6);
                    if (uVar6 != 0xffffffffffffffffU >> ((ulong)(0x3f - iVar2) & 0x3f)) {
                      return 0xffffffff;
                    }
                    uVar5 = iVar2 + 1;
                  }
                  if ((param_1 & 2) == 0) {
                    uVar3 = uVar5 & 1;
                    uVar5 = iVar1 - uVar5;
                  }
                  else {
                    uVar3 = 1 - iVar1;
                    uVar5 = uVar5 - iVar1;
                  }
                  return uVar5 | 0x3c | uVar3 << 6;
                }
                iVar2 = iVar2 + 1;
              }
              if ((param_1 & 8) == 0) {
                uVar5 = iVar1 - iVar2;
                uVar3 = -iVar2 & 3;
              }
              else {
                uVar5 = (iVar2 - iVar1) + 2;
                uVar3 = 3 - iVar1;
              }
              uVar5 = uVar5 | 0x38;
              goto LAB_002b4e44;
            }
            iVar2 = iVar2 + 1;
          }
          if ((param_1 & 0x80) == 0) {
            uVar5 = iVar1 - iVar2;
            uVar3 = -iVar2 & 7;
          }
          else {
            uVar5 = (iVar2 - iVar1) + 6;
            uVar3 = 7 - iVar1;
          }
          uVar5 = uVar5 | 0x30;
          goto LAB_002b4e44;
        }
        iVar2 = iVar2 + 1;
      }
      if ((param_1 & 0x8000) == 0) {
        uVar5 = iVar1 - iVar2;
        uVar3 = -iVar2 & 0xf;
      }
      else {
        uVar5 = (iVar2 - iVar1) + 0xe;
        uVar3 = 0xf - iVar1;
      }
      uVar5 = uVar5 | 0x20;
      goto LAB_002b4e44;
    }
    iVar2 = iVar2 + 1;
  }
  if ((int)param_1 < 0) {
    uVar5 = (iVar2 - iVar1) + 0x1e;
    uVar3 = 0x1f - iVar1;
  }
  else {
    uVar5 = iVar1 - iVar2;
    uVar3 = -iVar2 & 0x1f;
  }
LAB_002b4e44:
  return uVar5 | uVar3 << 6;
}

