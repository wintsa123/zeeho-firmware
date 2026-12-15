// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x448 处的操作。
// rea decompile_all
// name: FUN_0049d118
// address: 0x49d118
// body: available
// range: 0x49d118-0x49d41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x49d258 to 0x41654c FUN_0041654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x49d304 to 0x42e524 FUN_0042e524 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x49d36c to 0x4907a4 FUN_004907a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x49d414 to 0x405200 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049d118(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  void *__ptr;
  undefined4 uVar3;
  char *pcVar4;
  code *pcVar5;
  
  *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) & 0xdf;
  FUN_0041711c(*(undefined8 *)(param_1 + 0x448));
  iVar1 = *(int *)(param_3 + 0x40c);
  *(undefined8 *)(param_1 + 0x448) = 0;
  if (iVar1 == -1) {
    iVar1 = *(int *)(*(long *)(param_1 + 0xe0) + 0x33c);
  }
  FUN_0041ac7c(param_1);
  *(byte *)(param_1 + 0x110) = *(byte *)(param_1 + 0x110) & 0xfc;
  if (*(long *)(param_1 + 0x120) == param_3) {
    FUN_0041654c(param_1,2,"Re-association to the same ESS");
    *(byte *)(param_1 + 0x110) = *(byte *)(param_1 + 0x110) | 2;
    if ((*(long *)(param_1 + 0x128) != 0) && (*(long *)(param_1 + 0x128) == param_2)) {
      FUN_0041acc4(param_1);
      *(byte *)(param_1 + 0x110) = *(byte *)(param_1 + 0x110) | 1;
    }
  }
  if (iVar1 < 1) {
    if ((iVar1 != 0) || ((*(byte *)(param_1 + 0x466) >> 3 & 1) == 0)) goto LAB_0049d1f4;
    pcVar5 = *(code **)(*(long *)(param_1 + 0x240) + 0x3a0);
    if ((pcVar5 == (code *)0x0) ||
       (iVar1 = (*pcVar5)(*(undefined8 *)(param_1 + 0x160),0), iVar1 < 0)) {
      pcVar4 = "Could not restore permanent MAC address";
    }
    else {
      *(byte *)(param_1 + 0x466) = *(byte *)(param_1 + 0x466) & 0xf7;
      iVar1 = FUN_00499e48(param_1);
      if (-1 < iVar1) {
        FUN_0041654c(param_1,2,"Using permanent MAC address");
        goto LAB_0049d1f4;
      }
      pcVar4 = "Could not update MAC address information";
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x110) >> 1 & 1) == 0) {
      iVar1 = FUN_00499f58(param_1,iVar1);
      if (iVar1 < 0) {
        return;
      }
      FUN_00422978(*(undefined8 *)(param_1 + 0x250),param_3);
    }
LAB_0049d1f4:
    iVar1 = *(int *)(param_3 + 0x338);
    *(long *)(param_1 + 0x120) = param_3;
    if ((iVar1 == 1) && ((*(uint *)(param_3 + 0xc0) & 0x14) == 0)) {
      pcVar4 = "IBSS RSN not supported in the build";
    }
    else {
      if (2 < iVar1 - 2U) {
        if (iVar1 == 5) {
          pcVar4 = "mesh mode support not included in the build";
          uVar3 = 5;
        }
        else {
          FUN_004a5f44(param_1,param_3);
          if ((((uint)*(undefined8 *)(param_1 + 0x3b0) >> 5 & 1) != 0) &&
             (*(int *)(param_3 + 0x338) == 0)) {
            FUN_004907a4(param_1,param_2,param_3);
            return;
          }
          if (*(long *)(param_1 + 0xed8) == 0) {
            lVar2 = FUN_0049ad90(param_1,"connect");
            if (lVar2 == 0) {
              if ((*(uint *)(param_3 + 0x338) & 0xfffffffb) == 1) {
                *(undefined4 *)(param_1 + 0xadc) = 1;
              }
              FUN_004a97a4(param_1);
              __ptr = (void *)FUN_0041b438(0x18);
              if (__ptr == (void *)0x0) {
                return;
              }
              *(long *)((long)__ptr + 8) = param_2;
              *(long *)((long)__ptr + 0x10) = param_3;
              if (param_2 == 0) {
                uVar3 = 0;
              }
              else {
                uVar3 = *(undefined4 *)(param_2 + 0x68);
              }
              iVar1 = FUN_0049a67c(param_1,uVar3,"connect",1,&LAB_0049e93c,__ptr);
              if (iVar1 < 0) {
                free(__ptr);
                return;
              }
              return;
            }
            pcVar4 = "Reject wpa_supplicant_associate() call since pending work exist";
          }
          else {
            pcVar4 = "Reject wpa_supplicant_associate() call since connect_work exist";
          }
          uVar3 = 2;
        }
        goto LAB_0049d244;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x3b0) >> 6 & 1) != 0) {
        iVar1 = FUN_0045e73c(param_1,param_3);
        if (iVar1 < 0) {
          FUN_0049ca30(param_1,0);
          if (*(int *)(param_3 + 0x338) == 4) {
            FUN_0042e524(param_1);
            return;
          }
        }
        else {
          *(long *)(param_1 + 0x128) = param_2;
        }
        return;
      }
      pcVar4 = "Driver does not support AP mode";
    }
  }
  uVar3 = 3;
LAB_0049d244:
  FUN_0041654c(param_1,uVar3,pcVar4);
  return;
}

