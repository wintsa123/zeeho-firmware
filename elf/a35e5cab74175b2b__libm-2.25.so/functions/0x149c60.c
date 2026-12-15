// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: sincosf
// address: 0x149c60
// body: available
// range: 0x149c60-0x149dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sincosf(float __x,float *__sinx,float *__cosx)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  fVar4 = ABS(__x);
  if ((uint)fVar4 < 0x3f490fd9) {
    fVar4 = (float)FUN_001475d0(__x,0,0);
    *__sinx = fVar4;
    fVar4 = (float)FUN_00147470(__x,0);
    *__cosx = fVar4;
    return;
  }
  if ((uint)fVar4 < 0x7f800000) {
    uVar3 = FUN_00146858(&local_8);
    if ((uVar3 & 3) == 1) {
      fVar4 = (float)FUN_00147470(local_8,local_4);
      *__sinx = fVar4;
      fVar4 = (float)FUN_001475d0(local_8,local_4,1);
      *__cosx = -fVar4;
    }
    else if ((uVar3 & 3) == 2) {
      fVar4 = (float)FUN_001475d0(1);
      *__sinx = -fVar4;
      fVar4 = (float)FUN_00147470(local_8,local_4);
      *__cosx = -fVar4;
    }
    else if ((uVar3 & 3) == 0) {
      fVar4 = (float)FUN_001475d0(1);
      *__sinx = fVar4;
      fVar4 = (float)FUN_00147470(local_8,local_4);
      *__cosx = fVar4;
    }
    else {
      fVar4 = (float)FUN_00147470(local_8,local_4);
      *__sinx = -fVar4;
      fVar4 = (float)FUN_001475d0(local_8,local_4,1);
      *__cosx = fVar4;
    }
  }
  else {
    *__cosx = __x - __x;
    *__sinx = __x - __x;
    if (fVar4 == INFINITY) {
      puVar2 = PTR_001aef80;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x21;
    }
  }
  return;
}

