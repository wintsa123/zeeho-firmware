// 功能：功能未能确认；可见对 getifaddrs、inet_ntop 的调用。
// rea decompile_all
// name: FUN_0011c8fc
// address: 0x11c8fc
// body: available
// range: 0x11c8fc-0x11ca63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0011c8fc(uint param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  void *__cp;
  uint __af;
  long local_58;
  undefined1 local_50;
  undefined8 local_4f;
  undefined2 local_47;
  undefined1 local_45;
  char acStack_40 [64];
  
  iVar2 = getifaddrs(&local_58);
  if (iVar2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = false;
    for (plVar5 = (long *)local_58; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if ((ushort *)plVar5[3] != (ushort *)0x0) {
        __af = (uint)*(ushort *)plVar5[3];
        if (__af == param_1) {
          iVar2 = FUN_00121f5c(plVar5[1],param_4);
          if (iVar2 != 0) {
            local_50 = 0;
            local_4f = 0;
            local_47 = 0;
            local_45 = 0;
            lVar4 = plVar5[3];
            if (param_1 != 10) {
              __cp = (void *)(lVar4 + 4);
LAB_0011c9d0:
              uVar1 = 2;
              pcVar3 = inet_ntop(__af,__cp,acStack_40,0x40);
              curl_msnprintf(param_5,(long)param_6,"%s%s",pcVar3,&local_50);
              break;
            }
            iVar2 = FUN_0011c814(lVar4);
            if (iVar2 == param_2) {
              __cp = (void *)(lVar4 + 8);
              if (param_3 == 0 || *(int *)(lVar4 + 0x18) == param_3) {
                if (*(int *)(lVar4 + 0x18) != 0) {
                  curl_msnprintf(&local_50,0xc,&DAT_0014b345);
                }
                goto LAB_0011c9d0;
              }
            }
            uVar1 = true;
          }
        }
        else if ((bool)uVar1 == false) {
          iVar2 = FUN_00121f5c(plVar5[1],param_4);
          uVar1 = iVar2 != 0;
        }
      }
    }
    freeifaddrs(local_58);
  }
  return uVar1;
}

