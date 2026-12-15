// 功能：功能未能确认；可见对 __errno_location、strcmp 的调用。
// rea decompile_all
// name: FUN_0010f528
// address: 0x10f528
// body: available
// range: 0x10f528-0x10f8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0010f528(undefined8 param_1,undefined8 param_2,undefined4 *param_3,long *param_4,
            undefined1 *param_5,undefined1 *param_6)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  piVar2 = __errno_location();
  *piVar2 = 0;
  *param_4 = 0;
  *param_3 = 0;
  *param_5 = 0;
  *param_6 = 0;
  pcVar3 = (char *)FUN_001119f8(param_1,param_2,"ACTION");
  if (pcVar3 == (char *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = strcmp(pcVar3,"remove");
    if (iVar1 == 0) {
      *param_3 = 1;
    }
    else {
      iVar1 = strcmp(pcVar3,"add");
      if (iVar1 != 0) {
        FUN_00124b84(0,4,"linux_netlink_parse","unknown device action %s",pcVar3);
        return 0xffffffff;
      }
    }
    pcVar3 = (char *)FUN_001119f8(param_1,param_2,"SUBSYSTEM");
    if ((pcVar3 == (char *)0x0) || (iVar1 = strcmp(pcVar3,"usb"), iVar1 != 0)) {
      uVar4 = 0xffffffff;
    }
    else {
      pcVar3 = (char *)FUN_001119f8(param_1,param_2,"DEVTYPE");
      if ((pcVar3 == (char *)0x0) || (iVar1 = strcmp(pcVar3,"usb_device"), iVar1 != 0)) {
        uVar4 = 0xffffffff;
      }
      else {
        pcVar3 = (char *)FUN_001119f8(param_1,param_2,"BUSNUM");
        if (pcVar3 == (char *)0x0) {
          pcVar3 = (char *)FUN_001119f8(param_1,param_2,"DEVICE");
          if (pcVar3 == (char *)0x0) {
            uVar4 = 0xffffffff;
          }
          else {
            pcVar3 = strrchr(pcVar3,0x2f);
            if (pcVar3 == (char *)0x0) {
              uVar4 = 0xffffffff;
            }
            else {
              uVar5 = strtoul(pcVar3 + -3,(char **)0x0,10);
              *param_5 = (char)uVar5;
              piVar2 = __errno_location();
              if (*piVar2 == 0) {
                uVar5 = strtoul(pcVar3 + 1,(char **)0x0,10);
                *param_6 = (char)uVar5;
                piVar2 = __errno_location();
                if (*piVar2 == 0) {
                  uVar4 = 0;
                }
                else {
                  piVar2 = __errno_location();
                  *piVar2 = 0;
                  uVar4 = 0xffffffff;
                }
              }
              else {
                piVar2 = __errno_location();
                *piVar2 = 0;
                uVar4 = 0xffffffff;
              }
            }
          }
        }
        else {
          uVar5 = strtoul(pcVar3,(char **)0x0,10);
          *param_5 = (char)uVar5;
          piVar2 = __errno_location();
          if (*piVar2 == 0) {
            pcVar3 = (char *)FUN_001119f8(param_1,param_2,"DEVNUM");
            if (pcVar3 == (char *)0x0) {
              uVar4 = 0xffffffff;
            }
            else {
              uVar5 = strtoul(pcVar3,(char **)0x0,10);
              *param_6 = (char)uVar5;
              piVar2 = __errno_location();
              if (*piVar2 == 0) {
                pcVar3 = (char *)FUN_001119f8(param_1,param_2,"DEVPATH");
                if (pcVar3 == (char *)0x0) {
                  uVar4 = 0xffffffff;
                }
                else {
                  pcVar3 = strrchr(pcVar3,0x2f);
                  if (pcVar3 != (char *)0x0) {
                    *param_4 = (long)(pcVar3 + 1);
                  }
                  uVar4 = 0;
                }
              }
              else {
                piVar2 = __errno_location();
                *piVar2 = 0;
                uVar4 = 0xffffffff;
              }
            }
          }
          else {
            piVar2 = __errno_location();
            *piVar2 = 0;
            uVar4 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar4;
}

