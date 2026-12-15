// 功能：功能未能确认；可见对 curl_multi_setopt、curl_multi_add_handle 的调用。
// rea decompile_all
// name: curl_easy_perform
// address: 0x122320
// body: available
// range: 0x122320-0x12251f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 curl_easy_perform(long param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  char local_ad;
  int local_ac;
  ulong local_a8;
  sigaction sStack_a0;
  byte local_8;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(undefined1 **)(param_1 + 0x678) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x678) = 0;
  }
  if (*(long *)(param_1 + 0xd8) == 0) {
    lVar5 = *(long *)(param_1 + 0xe0);
    if (lVar5 == 0) {
      lVar5 = FUN_0012619c(1,3);
      if (lVar5 != 0) {
        *(long *)(param_1 + 0xe0) = lVar5;
        goto LAB_001223b4;
      }
    }
    else {
LAB_001223b4:
      if (*(char *)(lVar5 + 0x1e0) != '\0') {
        return 0x5d;
      }
      curl_multi_setopt(lVar5,6,*(undefined8 *)(param_1 + 0xeb8));
      iVar2 = curl_multi_add_handle(lVar5,param_1);
      if (iVar2 == 0) {
        local_8 = *(byte *)(param_1 + 0xf24) >> 1 & 1;
        if ((*(byte *)(param_1 + 0xf24) >> 1 & 1) == 0) {
          FUN_00122168(&sStack_a0);
        }
        bVar1 = false;
        uVar3 = 0;
        iVar2 = 0;
        *(long *)(param_1 + 0xd8) = lVar5;
        do {
          while( true ) {
            bVar1 = (bool)(bVar1 ^ 1);
            if (iVar2 != 0) {
              bVar1 = false;
            }
            if (!bVar1) {
              if ((iVar2 != 0) && (uVar3 = 0x1b, iVar2 != 3)) {
                uVar3 = 0x2b;
              }
              curl_multi_remove_handle(lVar5,param_1);
              if (local_8 == 0) {
                sigaction(0xd,&sStack_a0,(sigaction *)0x0);
                return uVar3;
              }
              return uVar3;
            }
            local_ad = '\0';
            local_ac = 0;
            iVar2 = FUN_00126440(lVar5,0,0,1000,0,&local_ad);
            if (iVar2 == 0) break;
LAB_00122508:
            bVar1 = false;
          }
          if ((local_ad == '\0') && (curl_multi_timeout(lVar5,&local_a8), local_a8 != 0)) {
            if (1000 < (long)local_a8) {
              local_a8 = 1000;
            }
            FUN_0012a5d8(local_a8 & 0xffffffff);
          }
          iVar2 = curl_multi_perform(lVar5,&local_ac);
          if (((iVar2 != 0) || (local_ac != 0)) ||
             (lVar4 = curl_multi_info_read(lVar5,&local_a8), lVar4 == 0)) goto LAB_00122508;
          uVar3 = *(undefined4 *)(lVar4 + 0x10);
        } while( true );
      }
      curl_multi_cleanup(lVar5);
      if (iVar2 != 3) goto LAB_00122368;
    }
    uVar3 = 0x1b;
  }
  else {
    FUN_00113d60(param_1,"easy handle already used in multi handle");
LAB_00122368:
    uVar3 = 2;
  }
  return uVar3;
}

