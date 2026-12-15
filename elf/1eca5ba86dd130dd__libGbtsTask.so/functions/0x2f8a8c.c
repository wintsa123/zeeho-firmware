// 功能：功能未能确认；可见查找子串的操作。
// rea decompile_all
// name: HfGetAtToken
// address: 0x2f8a8c
// body: available
// range: 0x2f8a8c-0x2f8cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 HfGetAtToken(byte *param_1,undefined8 *param_2,short *param_3)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte *__haystack;
  byte *local_8;
  
  *param_3 = 0;
  bVar1 = *param_1;
  local_8 = param_1;
  do {
    switch(bVar1) {
    case 9:
    case 10:
    case 0xd:
    case 0x20:
      local_8 = local_8 + 1;
      *param_3 = *param_3 + 1;
      bVar1 = *local_8;
      break;
    default:
      cVar2 = FUN_002f89ec("ERROR",&local_8,param_3,5);
      if (cVar2 == '\0') {
        cVar2 = FUN_002f89ec(&LAB_005bede8,&local_8,param_3,2);
        if (cVar2 != '\0') {
          *param_2 = local_8;
          return 0x32;
        }
        cVar2 = FUN_002f89ec("+CGMI:",&local_8,param_3,6);
        if (cVar2 == '\0') {
          cVar2 = FUN_002f89ec("+CGMM:",&local_8,param_3,6);
          if (cVar2 == '\0') {
            cVar2 = FUN_002f89ec(&DAT_005bee00,&local_8,param_3,9);
            if (cVar2 == '\0') {
              cVar2 = FUN_002f89ec("+XAPL=iPhone,",&local_8,param_3,0xd);
              if (cVar2 == '\0') {
                uVar4 = 0x44;
                cVar2 = FUN_002f89ec("+CCLK:",&local_8,param_3,6);
                __haystack = local_8;
                if (cVar2 == '\0') {
                  uVar4 = 0x40;
                  pcVar3 = strstr((char *)local_8,"vivo");
                  if ((pcVar3 == (char *)0x0) &&
                     (pcVar3 = strstr((char *)__haystack,"OPPO"), pcVar3 == (char *)0x0)) {
                    uVar4 = 0x41;
                    pcVar3 = strstr((char *)__haystack,"PKB100");
                    if ((pcVar3 == (char *)0x0) &&
                       (((pcVar3 = strstr((char *)__haystack,"V2415A"), pcVar3 == (char *)0x0 &&
                         (pcVar3 = strstr((char *)__haystack,"V2405A"), pcVar3 == (char *)0x0)) &&
                        (pcVar3 = strstr((char *)__haystack,"V2426A"), pcVar3 == (char *)0x0)))) {
                      pcVar3 = strstr((char *)__haystack,"PLF110");
                      uVar4 = 0x41;
                      if (pcVar3 == (char *)0x0) {
                        uVar4 = 0xff;
                      }
                    }
                  }
                }
              }
              else {
                uVar4 = 0x42;
                __haystack = local_8;
              }
            }
            else {
              uVar4 = 0x43;
              __haystack = local_8;
            }
          }
          else {
            uVar4 = 0x41;
            __haystack = local_8;
          }
        }
        else {
          uVar4 = 0x40;
          __haystack = local_8;
        }
      }
      else {
        uVar4 = 0x33;
        __haystack = local_8;
      }
      *param_2 = __haystack;
      return uVar4;
    }
  } while( true );
}

