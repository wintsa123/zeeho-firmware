// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00138b00
// address: 0x138b00
// body: available
// range: 0x138b00-0x138c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00138b00(long *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_58 = &uStack_40;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_50 = 0x40;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
LAB_00138b48:
  do {
    iVar1 = FUN_001389e0(param_3);
    if (iVar1 < 0) goto LAB_00138b94;
    if (iVar1 == 0x5c) {
      iVar1 = FUN_001389e0(param_3);
      if (iVar1 == 0x66) {
        iVar1 = 0xc;
      }
      else if (iVar1 < 0x67) {
        if (iVar1 < 0x30) {
LAB_00138b90:
          if (iVar1 < 0) goto LAB_00138b94;
        }
        else {
          if (0x37 < iVar1) {
            if (iVar1 == 0x62) {
              iVar1 = 8;
              goto LAB_00138bec;
            }
            goto LAB_00138b90;
          }
          iVar1 = iVar1 + -0x30;
          uVar3 = FUN_001389e0(param_3);
          iVar2 = (int)uVar3;
          if (iVar2 - 0x30U < 8) {
            uVar3 = FUN_001389e0(param_3);
            iVar1 = iVar2 + iVar1 * 8 + -0x30;
            if (7 < (int)uVar3 - 0x30U) goto LAB_00138c44;
            iVar1 = (int)uVar3 + iVar1 * 8 + -0x30;
          }
          else {
LAB_00138c44:
            FUN_00138800(uVar3,param_3);
          }
        }
        if (iVar1 == 10) goto LAB_00138b48;
      }
      else if (iVar1 == 0x72) {
        iVar1 = 0xd;
      }
      else {
        if (iVar1 < 0x73) {
          if (iVar1 != 0x6e) goto LAB_00138b90;
          goto LAB_00138b48;
        }
        if (iVar1 == 0x74) {
          iVar1 = 9;
        }
        else {
          if (iVar1 != 0x76) goto LAB_00138b90;
          iVar1 = 0xb;
        }
      }
    }
    else if (iVar1 == param_2) {
      lVar4 = FUN_00138044(&local_58);
      *param_1 = lVar4;
      iVar1 = 0;
      if (lVar4 != 0) goto LAB_00138b94;
      goto LAB_00138c80;
    }
LAB_00138bec:
    iVar1 = FUN_00138090(&local_58,iVar1);
    if (iVar1 < 0) {
LAB_00138c80:
      iVar1 = -0xc;
LAB_00138b94:
      if (local_58 != &uStack_40) {
        free(local_58);
      }
      return iVar1;
    }
  } while( true );
}

