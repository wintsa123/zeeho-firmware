// 功能：功能未能确认；可见对 __errno_location、blkid_partition_get_type 的调用。
// rea decompile_all
// name: FUN_00116f94
// address: 0x116f94
// body: available
// range: 0x116f94-0x11711f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00116f94(undefined8 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  FILE *param0;
  int iVar3;
  int iVar4;
  __pid_t param2;
  long lVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  
  lVar5 = FUN_0011015c(param_1,0);
  if (lVar5 == 0) {
    piVar6 = __errno_location();
    if (*piVar6 != 0) {
      return -*piVar6;
    }
  }
  else {
    lVar7 = FUN_00117344(param_1);
    if (((lVar7 != 0) && (lVar8 = FUN_00117760(), lVar8 != 0)) &&
       (iVar3 = blkid_partition_get_type(), iVar3 == 0x81)) {
      iVar3 = FUN_00117774(param_1);
      if (iVar3 == 0) {
        puVar10 = (undefined1 *)(lVar5 + 0x1be);
        lVar5 = FUN_00117540(lVar7,"minix",0x1be);
        iVar3 = 0;
        if (lVar5 == 0) {
          return -0xc;
        }
        do {
          if (puVar10[4] == -0x7f) {
            uVar1 = *(undefined4 *)(puVar10 + 8);
            uVar2 = *(undefined4 *)(puVar10 + 0xc);
            iVar4 = FUN_001181b4(lVar8,uVar1,uVar2);
            param0 = _stderr;
            if (iVar4 == 0) {
              if ((DAT_00150b0c >> 8 & 1) != 0) {
                param2 = getpid();
                fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
                FUN_00116ef4("WARNING: minix partition (%d) overflow detected, ignore",iVar3);
              }
            }
            else {
              lVar9 = FUN_0011763c(lVar7,lVar5,uVar1,uVar2);
              if (lVar9 == 0) {
                return -0xc;
              }
              FUN_00117e68(lVar9,puVar10[4]);
              FUN_00118658(lVar9,*puVar10);
            }
          }
          iVar3 = iVar3 + 1;
          puVar10 = puVar10 + 0x10;
        } while (iVar3 != 4);
      }
      return 0;
    }
  }
  return 1;
}

