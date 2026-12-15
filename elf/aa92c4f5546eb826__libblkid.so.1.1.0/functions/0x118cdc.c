// 功能：功能未能确认；可见对 __errno_location、getpid 的调用。
// rea decompile_all
// name: FUN_00118cdc
// address: 0x118cdc
// body: available
// range: 0x118cdc-0x118e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00118cdc(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  FILE *param0;
  bool bVar4;
  __pid_t param2;
  int iVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  
  lVar6 = FUN_0011015c(param_1,0);
  param0 = _stderr;
  if (lVar6 == 0) {
    piVar7 = __errno_location();
    if (*piVar7 != 0) {
      return -*piVar7;
    }
  }
  else {
    iVar5 = 0;
    lVar8 = 0x7f;
    do {
      uVar1 = *(uint *)(lVar6 + lVar8 * 4);
      bVar4 = lVar8 != 0;
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      iVar5 = iVar5 - (uVar1 >> 0x10 | uVar1 << 0x10);
      lVar8 = lVar8 + -1;
    } while (bVar4);
    if (iVar5 == 0) {
      iVar5 = FUN_00117774(param_1);
      if (iVar5 == 0) {
        lVar8 = FUN_00117344(param_1);
        if (lVar8 == 0) {
          return 1;
        }
        lVar9 = FUN_00117540(lVar8,&DAT_00138549,0);
        if (lVar9 == 0) {
          return -0xc;
        }
        puVar11 = (uint *)(lVar6 + 0x138);
        do {
          uVar1 = (*puVar11 & 0xff00ff00) >> 8 | (*puVar11 & 0xff00ff) << 8;
          uVar2 = (puVar11[1] & 0xff00ff00) >> 8 | (puVar11[1] & 0xff00ff) << 8;
          uVar3 = (puVar11[2] & 0xff00ff00) >> 8 | (puVar11[2] & 0xff00ff) << 8;
          if (uVar1 >> 0x10 == 0 && (uVar1 & 0xffff) == 0) {
            FUN_0011761c(lVar8);
          }
          else {
            lVar10 = FUN_0011763c(lVar8,lVar9,uVar2 >> 0x10 | uVar2 << 0x10);
            if (lVar10 == 0) {
              return -0xc;
            }
            FUN_00117e68(lVar10,uVar3 >> 0x10 | uVar3 << 0x10);
          }
          puVar11 = puVar11 + 3;
        } while (puVar11 != (uint *)(lVar6 + 0x1f8));
      }
      return 0;
    }
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_00118c90("detected corrupted sgi disk label -- ignore");
    }
  }
  return 1;
}

