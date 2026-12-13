// 功能：功能未能确认；可见对 putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00431800
// address: 0x431800
// body: available
// range: 0x431800-0x431997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00431800(byte *param_1)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  iVar3 = FUN_00431618();
  if (iVar3 == -1) {
LAB_00431870:
    uVar5 = 0xffffffff;
  }
  else {
    for (; bVar1 = *param_1, bVar1 != 0; param_1 = param_1 + 1) {
      if (iVar3 == 0) {
        if (bVar1 == 0x78) goto LAB_0043185c;
        goto LAB_00431870;
      }
      if (bVar1 == 0x6f) {
        uVar2 = (_DAT_004be090 & 0xff00ff00ff00ff00) >> 8 | (_DAT_004be090 & 0xff00ff00ff00ff) << 8;
        uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
        if (DAT_004be09c == 0) {
          if ((uVar2 >> 0x20 | uVar2 << 0x20) < _DAT_004be080) {
            return 0;
          }
        }
        else if (DAT_004be0a1 != 'd') {
          return 0;
        }
      }
      else if (bVar1 < 0x70) {
        if (bVar1 == 99) {
          if (DAT_004be09c != 0) {
            bVar1 = DAT_004be0a0;
LAB_00431950:
            if (bVar1 != 0) {
              return 0;
            }
          }
        }
        else if (bVar1 < 100) {
          if ((bVar1 == 0x43) && (DAT_004be09c != 0)) goto LAB_0043193c;
        }
        else {
          if (bVar1 == 100) {
            if (DAT_004be09c != 0) {
              return 0;
            }
            bVar1 = DAT_004be0a3;
            goto LAB_00431950;
          }
          if (bVar1 == 0x6b) goto LAB_004318c0;
        }
      }
      else if (bVar1 == 0x74) {
LAB_004318c0:
        if ((DAT_004be09c != 0) || (DAT_004be0a1 != 'd')) {
          uVar2 = (_DAT_004be090 & 0xff00ff00ff00ff00) >> 8 |
                  (_DAT_004be090 & 0xff00ff00ff00ff) << 8;
          uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
          if ((uVar2 >> 0x20 | uVar2 << 0x20) < _DAT_004be080) {
            return 0;
          }
          if (DAT_004be09c == 0) {
            return 0;
          }
          if (DAT_004be0a2 != '\0') {
            return 0;
          }
LAB_0043193c:
          uVar4 = FUN_0043136c();
LAB_00431940:
          if (uVar4 == 0) {
            return 0;
          }
        }
      }
      else if (bVar1 < 0x75) {
        if ((bVar1 == 0x70) && (DAT_004be09c != 0)) {
          uVar4 = (uint)DAT_004be0a0;
          goto LAB_00431940;
        }
      }
      else {
        if (bVar1 == 0x75) {
          if (DAT_004be09c == 0) {
            return 0;
          }
          if (DAT_004be0a3 != 1) {
            return 0;
          }
          goto LAB_0043193c;
        }
        if (bVar1 == 0x78) {
          return 0;
        }
      }
    }
    printf("ok: ");
    FUN_00431450(*DAT_004be070);
    putchar_unlocked(10);
LAB_0043185c:
    uVar5 = 1;
  }
  return uVar5;
}

