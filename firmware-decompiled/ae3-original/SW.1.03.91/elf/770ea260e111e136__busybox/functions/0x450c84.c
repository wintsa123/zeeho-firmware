// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_00450c84
// address: 0x450c84
// body: available
// range: 0x450c84-0x450ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00450c84(undefined8 param_1,long *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  long *plVar5;
  size_t sVar6;
  undefined8 *puVar7;
  void *pvVar8;
  ulong __n;
  char *__name;
  
  pcVar4 = (char *)FUN_00458454();
  if (*pcVar4 != '\0') {
    uVar1 = *(uint *)(param_2 + 2);
    if ((uVar1 & 0xf000) == 0xc000) {
      pcVar4 = "%s: socket ignored";
    }
    else {
      *(undefined8 *)(param_3 + 6) = 0;
      if (((uVar1 & 0xf000) != 0x4000) && (1 < *(uint *)((long)param_2 + 0x14))) {
        for (plVar5 = *(long **)(param_3 + 4);
            (plVar5 != (long *)0x0 && ((param_2[1] != plVar5[2] || (*param_2 != plVar5[1]))));
            plVar5 = (long *)*plVar5) {
        }
        *(long **)(param_3 + 6) = plVar5;
        if (plVar5 == (long *)0x0) {
          sVar6 = strlen(pcVar4);
          puVar7 = (undefined8 *)FUN_00408b4c(sVar6 + 0x20);
          *puVar7 = *(undefined8 *)(param_3 + 4);
          puVar7[1] = *param_2;
          puVar7[2] = param_2[1];
          *(undefined8 **)(param_3 + 4) = puVar7;
          strcpy((char *)(puVar7 + 3),pcVar4);
        }
      }
      if ((*(long *)(param_3 + 8) != *param_2) || (*(long *)(param_3 + 10) != param_2[1])) {
        for (plVar5 = *(long **)(param_3 + 2); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
          if (*(char *)plVar5[1] == '/') {
            iVar3 = fnmatch((char *)plVar5[1],pcVar4,9);
            if (iVar3 == 0) {
              return 2;
            }
          }
          else {
            for (__name = pcVar4; *__name != '\0'; __name = __name + 1) {
              if ((((pcVar4 == __name) || (__name[-1] == '/')) && (*__name != '/')) &&
                 (iVar3 = fnmatch((char *)plVar5[1],__name,9), iVar3 == 0)) {
                return 2;
              }
            }
          }
        }
        if ((*(long *)(param_3 + 6) == 0) && ((*(uint *)(param_2 + 2) & 0xf000) == 0x8000)) {
          iVar3 = FUN_00408ce4(param_1,0);
          if (iVar3 < 0) {
            return 0;
          }
        }
        else {
          iVar3 = -1;
        }
        iVar2 = FUN_00450958(param_3,pcVar4,param_1,param_2);
        if (iVar2 == 0) {
          return 0;
        }
        if (iVar3 == -1) {
          return 1;
        }
        FUN_00409910(iVar3,*param_3,param_2[6]);
        close(iVar3);
        __n = (ulong)(uint)-(int)param_2[6] & 0x1ff;
        pvVar8 = memset(&DAT_004be068,0,__n);
        FUN_00408dc0(*param_3,pvVar8,__n);
        return 1;
      }
      pcVar4 = "%s: file is the archive; skipping";
    }
    FUN_00408420(pcVar4,param_1);
  }
  return 1;
}

