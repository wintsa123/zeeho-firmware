// 功能：功能未能确认；可见对 curl_msnprintf、curl_slist_append 的调用。
// rea decompile_all
// name: FUN_0011e768
// address: 0x11e768
// body: available
// range: 0x11e768-0x11e9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011e768(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 local_180;
  undefined1 auStack_17f [127];
  char local_100;
  undefined1 auStack_ff [255];
  
  local_180 = 0;
  memset(auStack_17f,0,0x7f);
  local_100 = '\0';
  memset(auStack_ff,0,0xff);
  lVar6 = *param_1;
  lVar3 = *(long *)(lVar6 + 0x1e8);
  if (*(char *)((long)param_1 + 0x39c) < '\0') {
    curl_msnprintf(&local_100,0x100,"USER,%s",param_1[0x42]);
    lVar2 = curl_slist_append(*(undefined8 *)(lVar3 + 0x1cb0),&local_100);
    if (lVar2 == 0) {
      curl_slist_free_all(*(undefined8 *)(lVar3 + 0x1cb0));
      *(undefined8 *)(lVar3 + 0x1cb0) = 0;
      return 0x1b;
    }
    *(long *)(lVar3 + 0x1cb0) = lVar2;
    *(undefined4 *)(lVar3 + 0x8a4) = 1;
  }
  puVar4 = *(undefined8 **)(lVar6 + 0xa08);
  while( true ) {
    if (puVar4 == (undefined8 *)0x0) {
      return 0;
    }
    iVar1 = __isoc99_sscanf(*puVar4,"%127[^= ]%*[ =]%255s",&local_180,&local_100);
    if (iVar1 != 2) break;
    iVar1 = FUN_00121f5c(&local_180,"TTYPE");
    if (iVar1 == 0) {
      iVar1 = FUN_00121f5c(&local_180,"XDISPLOC");
      if (iVar1 == 0) {
        iVar1 = FUN_00121f5c(&local_180,"NEW_ENV");
        if (iVar1 == 0) {
          iVar1 = FUN_00121f5c(&local_180,&DAT_0014b58c);
          if (iVar1 == 0) {
            iVar1 = FUN_00121f5c(&local_180,"BINARY");
            if (iVar1 == 0) {
              uVar5 = 0x30;
              FUN_00113d60(lVar6,"Unknown telnet option %s",*puVar4);
              goto LAB_0011e99c;
            }
            iVar1 = atoi(&local_100);
            if (iVar1 != 1) {
              *(undefined4 *)(lVar3 + 0x808) = 0;
              *(undefined4 *)(lVar3 + 0x1408) = 0;
            }
          }
          else {
            iVar1 = __isoc99_sscanf(&local_100,"%hu%*[xX]%hu",lVar3 + 0x1ca8,lVar3 + 0x1caa);
            if (iVar1 != 2) break;
            *(undefined4 *)(lVar3 + 0x884) = 1;
          }
        }
        else {
          lVar2 = curl_slist_append(*(undefined8 *)(lVar3 + 0x1cb0),&local_100);
          if (lVar2 == 0) {
            uVar5 = 0x1b;
            goto LAB_0011e99c;
          }
          *(long *)(lVar3 + 0x1cb0) = lVar2;
          *(undefined4 *)(lVar3 + 0x8a4) = 1;
        }
      }
      else {
        strncpy((char *)(lVar3 + 0x1c28),&local_100,0x7f);
        *(undefined1 *)(lVar3 + 0x1ca7) = 0;
        *(undefined4 *)(lVar3 + 0x894) = 1;
      }
    }
    else {
      strncpy((char *)(lVar3 + 0x1c08),&local_100,0x1f);
      *(undefined1 *)(lVar3 + 0x1c27) = 0;
      *(undefined4 *)(lVar3 + 0x868) = 1;
    }
    puVar4 = (undefined8 *)puVar4[1];
  }
  uVar5 = 0x31;
  FUN_00113d60(lVar6,"Syntax error in telnet option: %s",*puVar4);
LAB_0011e99c:
  curl_slist_free_all(*(undefined8 *)(lVar3 + 0x1cb0));
  *(undefined8 *)(lVar3 + 0x1cb0) = 0;
  return uVar5;
}

