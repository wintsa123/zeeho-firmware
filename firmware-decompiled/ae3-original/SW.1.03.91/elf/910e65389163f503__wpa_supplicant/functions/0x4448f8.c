// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004448f8
// address: 0x4448f8
// body: available
// range: 0x4448f8-0x444b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004448f8(long *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  char cVar3;
  char *pcVar4;
  undefined1 auStack_2c8 [24];
  char local_2b0;
  char *local_298;
  long local_288;
  long local_280;
  long local_240;
  long local_238;
  
  FUN_004384a0(param_1,"Received GO Negotiation Confirm from %02x:%02x:%02x:%02x:%02x:%02x",*param_2
               ,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  lVar2 = FUN_004374e0(param_1,param_2);
  if (((lVar2 == 0) || (*(int *)(lVar2 + 0x28) == 0)) || (param_1[5] != lVar2)) {
    FUN_004384a0(param_1,"Not ready for GO negotiation with %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  if ((int)param_1[0x55] == 2) {
    FUN_004384a0(param_1,
                 "Stopped waiting for TX status on GO Negotiation Response since we already received Confirmation"
                );
    *(undefined4 *)(param_1 + 0x55) = 0;
  }
  iVar1 = FUN_00440770(param_3,param_4,auStack_2c8);
  if (iVar1 != 0) {
    return;
  }
  if ((*(uint *)(lVar2 + 0x444) >> 0xb & 1) == 0) {
    pcVar4 = "Was not expecting GO Negotiation Confirm - ignore";
  }
  else {
    *(uint *)(lVar2 + 0x444) = *(uint *)(lVar2 + 0x444) & 0xfffff7ff;
    (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
    if (local_2b0 != *(char *)(lVar2 + 0x21c)) {
      FUN_004384a0(param_1,"Unexpected Dialog Token %u (expected %u)");
      goto LAB_00444a34;
    }
    if (local_298 != (char *)0x0) {
      if (*local_298 == '\0') {
        if (*(int *)(lVar2 + 0x218) != 2) {
LAB_00444aac:
          if (local_288 == 0) {
            FUN_004384a0(param_1,
                         "Mandatory Operating Channel attribute missing from GO Negotiation Confirmation"
                        );
          }
          else if (*(int *)(lVar2 + 0x218) == 2) {
            iVar1 = FUN_0043f06c(*(undefined1 *)(local_288 + 3),*(undefined1 *)(local_288 + 4));
            if (*(int *)(lVar2 + 0x410) != iVar1) {
              FUN_004384a0(param_1,
                           "Updated peer (GO) operating channel preference from %d MHz to %d MHz",
                           *(int *)(lVar2 + 0x410),iVar1);
              *(int *)(lVar2 + 0x410) = iVar1;
            }
          }
          if (local_280 == 0) {
            FUN_004384a0(param_1,
                         "Mandatory Operating Channel attribute missing from GO Negotiation Confirmation"
                        );
          }
          FUN_0044063c(auStack_2c8);
          if (*(int *)(lVar2 + 0x218) == 0) {
            FUN_004384a0(param_1,"Unexpected GO Neg state - do not know which end becomes GO");
            return;
          }
          FUN_004384a0(param_1,"20 ms wait on current channel before starting group");
          FUN_0041ae9c(0,20000);
          FUN_0043a7ac(param_1,lVar2);
          return;
        }
        if (local_240 != 0) {
          param_1[0x14] = local_238 - 6U;
          memcpy((void *)((long)param_1 + 0x7a),(void *)(local_240 + 6),local_238 - 6U);
          goto LAB_00444aac;
        }
        FUN_004384a0(param_1,
                     "Mandatory P2P Group ID attribute missing from GO Negotiation Confirmation");
        cVar3 = '\x04';
        param_1[0x14] = 0;
      }
      else {
        FUN_004384a0(param_1,"GO Negotiation rejected: status %d");
        cVar3 = *local_298;
      }
      FUN_00438898(param_1,cVar3);
      goto LAB_00444a34;
    }
    pcVar4 = "No Status attribute received";
  }
  FUN_004384a0(param_1,pcVar4);
LAB_00444a34:
  FUN_0044063c(auStack_2c8);
  return;
}

