// 功能：功能未能确认；可见对 strncmp、strcmp 的调用。
// rea decompile_all
// name: FUN_0042a4c4
// address: 0x42a4c4
// body: available
// range: 0x42a4c4-0x42a70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042a4c4(long param_1,long param_2,char *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = (char *)(param_2 + 7);
  iVar2 = strncmp(pcVar5,"be_",3);
  if (iVar2 == 0) {
    iVar2 = 0;
LAB_0042a504:
    pcVar5 = (char *)(param_2 + 10);
    iVar3 = strcmp(pcVar5,"aifs");
    lVar1 = param_1 + (long)iVar2 * 0x14;
    if (iVar3 == 0) {
      uVar4 = atoi(param_3);
      if (uVar4 - 1 < 0xff) {
        *(uint *)(lVar1 + 8) = uVar4;
        return 0;
      }
      pcVar5 = "Invalid AIFS value %d";
    }
    else {
      iVar3 = strcmp(pcVar5,"cwmin");
      if (iVar3 == 0) {
        uVar4 = atoi(param_3);
        if (uVar4 < 0x10) {
          *(uint *)(param_1 + (long)iVar2 * 0x14) = uVar4;
          return 0;
        }
        pcVar5 = "Invalid cwMin value %d";
      }
      else {
        iVar2 = strcmp(pcVar5,"cwmax");
        if (iVar2 == 0) {
          uVar4 = atoi(param_3);
          if (uVar4 < 0x10) {
            *(uint *)(lVar1 + 4) = uVar4;
            return 0;
          }
          pcVar5 = "Invalid cwMax value %d";
        }
        else {
          iVar2 = strcmp(pcVar5,"txop_limit");
          if (iVar2 == 0) {
            uVar4 = atoi(param_3);
            if (uVar4 < 0x10000) {
              *(uint *)(lVar1 + 0xc) = uVar4;
              return 0;
            }
            pcVar5 = "Invalid txop value %d";
          }
          else {
            iVar2 = strcmp(pcVar5,"acm");
            if (iVar2 != 0) {
              pcVar6 = "Unknown wmm_ac_ field \'%s\'";
              goto LAB_0042a5d0;
            }
            uVar4 = atoi(param_3);
            if (uVar4 < 2) {
              *(uint *)(lVar1 + 0x10) = uVar4;
              return 0;
            }
            pcVar5 = "Invalid acm value %d";
          }
        }
      }
    }
    FUN_00427ff0(5,pcVar5,uVar4);
  }
  else {
    iVar2 = strncmp(pcVar5,"bk_",3);
    if (iVar2 == 0) {
      iVar2 = 1;
      goto LAB_0042a504;
    }
    iVar2 = strncmp(pcVar5,"vi_",3);
    if (iVar2 == 0) {
      iVar2 = 2;
      goto LAB_0042a504;
    }
    iVar2 = strncmp(pcVar5,"vo_",3);
    if (iVar2 == 0) {
      iVar2 = 3;
      goto LAB_0042a504;
    }
    pcVar6 = "Unknown WMM name \'%s\'";
LAB_0042a5d0:
    FUN_00427ff0(5,pcVar6,pcVar5);
  }
  return 0xffffffff;
}

