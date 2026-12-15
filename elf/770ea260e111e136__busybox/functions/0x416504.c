// 功能：功能未能确认；可见对 strrchr、strcmp 的调用。
// rea decompile_all
// name: FUN_00416504
// address: 0x416504
// body: available
// range: 0x416504-0x4166e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00416504(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long *plVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  char *local_118;
  undefined8 local_110;
  long local_108;
  char acStack_100 [256];
  
  pcVar3 = (char *)FUN_00407f38();
  if (*pcVar3 != '.') {
    if (1 < param_4) {
      return 2;
    }
    if ((param_4 == 0) ||
       ((pcVar3 = strrchr(pcVar3,0x2e), pcVar3 != (char *)0x0 &&
        (iVar2 = strcmp(pcVar3 + 1,"conf"), iVar2 == 0)))) {
      lVar4 = FUN_0048162c(param_1,FUN_004860d0);
      if (lVar4 == 0) {
        return 0;
      }
      while (iVar2 = FUN_00481698(lVar4,&local_118,0x470203,&DAT_0049ad20), pcVar3 = local_118,
            iVar2 != 0) {
        iVar2 = strcmp(local_118,"alias");
        if (iVar2 == 0) {
          if (local_108 != 0) {
            FUN_00416dac(local_110,acStack_100);
            plVar1 = DAT_004be038;
            for (plVar6 = (long *)*DAT_004be038; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
              lVar7 = plVar6[1];
              iVar2 = fnmatch(acStack_100,*(char **)(lVar7 + 0x10),0);
              if (iVar2 == 0) {
                uVar5 = FUN_00416dac(local_108,0);
                FUN_004809a0(lVar7 + 0x20,uVar5);
                if ((*(uint *)(lVar7 + 0x28) >> 1 & 1) != 0) {
                  *(uint *)(lVar7 + 0x28) = *(uint *)(lVar7 + 0x28) & 0xfffffffd;
                  *(int *)(plVar1 + 2) = (int)plVar1[2] + -1;
                }
                lVar7 = FUN_00416468(uVar5);
                if ((*(uint *)(lVar7 + 0x28) >> 1 & 1) == 0) {
                  *(uint *)(lVar7 + 0x28) = *(uint *)(lVar7 + 0x28) | 2;
                  *(int *)(plVar1 + 2) = (int)plVar1[2] + 1;
                }
              }
            }
          }
        }
        else {
          iVar2 = strcmp(pcVar3,"options");
          if (iVar2 == 0) {
            if (local_108 != 0) {
              lVar7 = FUN_00416468(local_110);
              uVar5 = FUN_004162ec(*(undefined8 *)(lVar7 + 0x38),local_108);
              *(undefined8 *)(lVar7 + 0x38) = uVar5;
            }
          }
          else {
            iVar2 = strcmp(pcVar3,"include");
            if (iVar2 == 0) {
              FUN_004162d0(local_110);
            }
          }
        }
      }
      FUN_00481664(lVar4);
    }
  }
  return 1;
}

