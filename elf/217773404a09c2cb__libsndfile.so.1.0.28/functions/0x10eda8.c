// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0010eda8
// address: 0x10eda8
// body: available
// range: 0x10eda8-0x10efff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ef64 to 0x1343b4 FUN_001343b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10ef94 to 0x13fc40 FUN_0013fc40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10efa8 to 0x133680 FUN_00133680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10efbc to 0x134cbc FUN_00134cbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10efd0 to 0x135804 FUN_00135804 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10efe4 to 0x137064 FUN_00137064 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010eda8(long param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long lVar6;
  
  pvVar3 = calloc(1,0x30);
  *(void **)(param_1 + 0x3078) = pvVar3;
  if (pvVar3 == (void *)0x0) {
LAB_0010edd0:
    uVar4 = 0x11;
  }
  else {
    if ((*(int *)(param_1 + 0x121c) == 0x10) ||
       ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
      uVar4 = FUN_0010e09c(param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      *(undefined1 **)(param_1 + 0x31a8) = &LAB_0010d8fc;
      *(code **)(param_1 + 0x31b0) = FUN_0010d7c4;
      *(code **)(param_1 + 0x31b8) = FUN_0010d814;
    }
    uVar2 = *(uint *)(param_1 + 0x121c);
    uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
    if ((uVar2 & 0xffffffef) == 0x20) {
      if (*(int *)(param_1 + 0x2fa0) != 0) {
        return 0x1d;
      }
      if ((*(uint *)(param_1 + 0x2fc8) & 0xfff0000) != 0x180000) {
        return 1;
      }
      *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
      if ((uVar2 != 0x30) || (*(long *)(param_1 + 0x3018) < 0x2c)) {
        *(undefined8 *)(param_1 + 0x2fb8) = 0;
        *(undefined8 *)(param_1 + 0x3018) = 0;
        *(undefined8 *)(param_1 + 0x3030) = 0;
        *(undefined8 *)(param_1 + 0x3038) = 0;
      }
      *(undefined4 *)(param_1 + 0x2f78) = 0x300;
      if ((uVar2 == 0x20) && (uVar1 - 6 < 2)) {
        puVar5 = calloc(1,((long)*(int *)(param_1 + 0x2fc4) + 1) * 0x10);
        *(undefined4 **)(param_1 + 0x2fe0) = puVar5;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0010edd0;
        *puVar5 = 0x2a;
      }
      uVar4 = FUN_0010da94(param_1,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      *(code **)(param_1 + 0x3110) = FUN_0010da94;
      *(undefined1 **)(param_1 + 0x31a0) = &LAB_0010d7b8;
    }
    *(undefined1 **)(param_1 + 0x3130) = &LAB_0010df9c;
    *(code **)(param_1 + 0x3118) = FUN_0010d6a4;
    if (uVar1 == 7) {
      uVar4 = FUN_00137064(param_1);
      return uVar4;
    }
    if (uVar1 < 8) {
      if (uVar1 != 0) {
        if (uVar1 < 5) {
          uVar4 = FUN_00133680(param_1);
          return uVar4;
        }
        if (uVar1 == 6) {
          uVar4 = FUN_00135804(param_1);
          return uVar4;
        }
      }
    }
    else {
      if (uVar1 == 0x11) {
        uVar4 = FUN_00134cbc(param_1);
        return uVar4;
      }
      if (uVar1 < 0x12) {
        if (uVar1 == 0x10) {
          uVar4 = FUN_001343b4(param_1);
          return uVar4;
        }
      }
      else if (uVar1 - 0x70 < 4) {
        if (*(int *)(param_1 + 0x121c) == 0x10) {
          lVar6 = (long)pvVar3 + 8;
        }
        else {
          lVar6 = 0;
        }
        uVar4 = FUN_0013fc40(param_1,lVar6);
        return uVar4;
      }
    }
    uVar4 = 4;
  }
  return uVar4;
}

