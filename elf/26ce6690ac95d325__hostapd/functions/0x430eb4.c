// 功能：功能未能确认；可见对 strcasecmp、strcmp 的调用。
// rea decompile_all
// name: FUN_00430eb4
// address: 0x430eb4
// body: available
// range: 0x430eb4-0x4310fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00430eb4(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00427ff0(2,
               "EAPOL: External configuration operation for %02x:%02x:%02x:%02x:%02x:%02x - param=%s value=%s"
               ,*(undefined1 *)(param_1 + 0xfc),*(undefined1 *)(param_1 + 0xfd),
               *(undefined1 *)(param_1 + 0xfe),*(undefined1 *)(param_1 + 0xff),
               *(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101),param_2,param_3);
  iVar1 = strcasecmp(param_2,"AdminControlledDirections");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,"Both");
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
    else {
      iVar1 = strcmp(param_3,"In");
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0xc4) = 1;
    }
  }
  else {
    iVar1 = strcasecmp(param_2,"AdminControlledPortControl");
    if (iVar1 == 0) {
      iVar1 = strcmp(param_3,"ForceAuthorized");
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = strcmp(param_3,"ForceUnauthorized");
        if (iVar1 == 0) {
          uVar2 = 1;
        }
        else {
          iVar1 = strcmp(param_3,"Auto");
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          uVar2 = 2;
        }
      }
      *(undefined4 *)(param_1 + 0x38) = uVar2;
    }
    else {
      iVar1 = strcasecmp(param_2,"quietPeriod");
      if (iVar1 == 0) {
        iVar1 = atoi(param_3);
        *(int *)(param_1 + 0x58) = iVar1;
        return 0;
      }
      iVar1 = strcasecmp(param_2,"serverTimeout");
      if (iVar1 == 0) {
        iVar1 = atoi(param_3);
        *(int *)(param_1 + 0x90) = iVar1;
        return 0;
      }
      iVar1 = strcasecmp(param_2,"reAuthPeriod");
      if (iVar1 == 0) {
        iVar1 = atoi(param_3);
        *(int *)(param_1 + 0xac) = iVar1;
        return 0;
      }
      iVar1 = strcasecmp(param_2,"reAuthEnabled");
      if (iVar1 == 0) {
        iVar1 = strcmp(param_3,"TRUE");
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0xb0) = 1;
        }
        else {
          iVar1 = strcmp(param_3,"FALSE");
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          *(undefined4 *)(param_1 + 0xb0) = 0;
        }
      }
      else {
        iVar1 = strcasecmp(param_2,"KeyTransmissionEnabled");
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = strcmp(param_3,"TRUE");
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x34) = 1;
        }
        else {
          iVar1 = strcmp(param_3,"FALSE");
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          *(undefined4 *)(param_1 + 0x34) = 0;
        }
      }
    }
  }
  FUN_0042fe8c(param_1);
  return 0;
}

