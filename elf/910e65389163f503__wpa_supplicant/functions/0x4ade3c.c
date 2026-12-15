// 功能：功能未能确认；可见对 nl_cb_alloc、genl_ctrl_resolve 的调用。
// rea decompile_all
// name: FUN_004ade3c
// address: 0x4ade3c
// body: available
// range: 0x4ade3c-0x4ae127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004ade3c(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *__ptr;
  long lVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  
  puVar2 = (undefined8 *)FUN_0041b438(0x58);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar2 = param_1;
  puVar2[1] = puVar2 + 1;
  puVar2[2] = puVar2 + 1;
  *(undefined4 *)(puVar2 + 3) = 0xffffffff;
  *(undefined4 *)((long)puVar2 + 0x4c) = 0xffffffff;
  __ptr = (undefined8 *)FUN_0041b438(0x18);
  if (__ptr != (undefined8 *)0x0) {
    *__ptr = puVar2;
    __ptr[1] = &LAB_004b7688;
    __ptr[2] = &LAB_004b735c;
    lVar3 = FUN_004bf2d8();
    puVar2[6] = lVar3;
    if (lVar3 == 0) {
      free(__ptr);
    }
    else {
      lVar3 = nl_cb_alloc(0);
      puVar2[7] = lVar3;
      if (lVar3 == 0) {
        FUN_004161dc(5,"nl80211: Failed to allocate netlink callbacks");
      }
      else {
        lVar3 = FUN_004adb58(lVar3,&DAT_00502dd4);
        puVar2[8] = lVar3;
        if (lVar3 != 0) {
          iVar1 = genl_ctrl_resolve(lVar3,"nl80211");
          *(int *)(puVar2 + 9) = iVar1;
          if (iVar1 < 0) {
            FUN_004161dc(5,"nl80211: \'nl80211\' generic netlink not found");
          }
          else {
            lVar3 = FUN_004adb58(puVar2[7],"event");
            puVar2[10] = lVar3;
            if (lVar3 != 0) {
              iVar1 = FUN_004add7c(puVar2,"scan");
              if ((iVar1 < 0) || (iVar1 = nl_socket_add_membership(puVar2[10],iVar1), iVar1 < 0)) {
                pcVar4 = strerror(-iVar1);
                pcVar6 = "nl80211: Could not add multicast membership for scan events: %d (%s)";
              }
              else {
                iVar1 = FUN_004add7c(puVar2,&DAT_00502e49);
                if ((-1 < iVar1) && (iVar1 = nl_socket_add_membership(puVar2[10],iVar1), -1 < iVar1)
                   ) {
                  iVar1 = FUN_004add7c(puVar2,"regulatory");
                  if ((iVar1 < 0) || (iVar1 = nl_socket_add_membership(puVar2[10],iVar1), iVar1 < 0)
                     ) {
                    pcVar4 = strerror(-iVar1);
                    FUN_004161dc(2,
                                 "nl80211: Could not add multicast membership for regulatory events: %d (%s)"
                                 ,iVar1,pcVar4);
                  }
                  iVar1 = FUN_004add7c(puVar2,"vendor");
                  if ((iVar1 < 0) || (iVar1 = nl_socket_add_membership(puVar2[10],iVar1), iVar1 < 0)
                     ) {
                    pcVar4 = strerror(-iVar1);
                    FUN_004161dc(2,
                                 "nl80211: Could not add multicast membership for vendor events: %d (%s)"
                                 ,iVar1,pcVar4);
                  }
                  nl_cb_set(puVar2[7],8,3,&LAB_004aa97c,0);
                  nl_cb_set(puVar2[7],0,3,&LAB_004bb92c,puVar2);
                  FUN_004ac234(puVar2 + 10,FUN_004aacbc,puVar2[7],0);
                  iVar1 = socket(2,2,0);
                  *(int *)((long)puVar2 + 0x4c) = iVar1;
                  if (-1 < iVar1) {
                    return puVar2;
                  }
                  piVar5 = __errno_location();
                  pcVar4 = strerror(*piVar5);
                  FUN_004161dc(5,"nl80211: socket(PF_INET,SOCK_DGRAM) failed: %s",pcVar4);
                  goto LAB_004adeb4;
                }
                pcVar4 = strerror(-iVar1);
                pcVar6 = "nl80211: Could not add multicast membership for mlme events: %d (%s)";
              }
              FUN_004161dc(5,pcVar6,iVar1,pcVar4);
            }
          }
        }
        FUN_004ac200(puVar2 + 10);
        FUN_004ac200(puVar2 + 8);
        nl_cb_put(puVar2[7]);
        puVar2[7] = 0;
      }
    }
  }
LAB_004adeb4:
  FUN_004ad050(puVar2);
  return (undefined8 *)0x0;
}

