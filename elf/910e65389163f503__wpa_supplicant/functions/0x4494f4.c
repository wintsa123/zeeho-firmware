// 功能：功能未能确认；通过 *param_1 + 0x4d0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_004494f4
// address: 0x4494f4
// body: available
// range: 0x4494f4-0x449837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004494f4(long *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  long *plVar13;
  long alStack_4b0 [61];
  undefined1 auStack_2c8 [24];
  char local_2b0;
  char *local_298;
  long local_288;
  long local_280;
  undefined1 local_278;
  undefined8 local_260;
  
  FUN_004384a0(param_1,"Received Invitation Response from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  lVar10 = FUN_004374e0(param_1,param_2);
  if (lVar10 == 0) {
    uVar2 = param_2[5];
    pcVar11 = "Ignore Invitation Response from unknown peer %02x:%02x:%02x:%02x:%02x:%02x";
    uVar3 = param_2[4];
    uVar4 = param_2[3];
    uVar5 = param_2[2];
    uVar6 = param_2[1];
    uVar7 = *param_2;
  }
  else {
    lVar12 = param_1[6];
    if (lVar12 == lVar10) {
      iVar8 = FUN_00440770(param_3,param_4,auStack_2c8);
      if (iVar8 == 0) {
        if (local_298 == (char *)0x0) {
          FUN_004384a0(param_1,
                       "Mandatory Status attribute missing in Invitation Response from %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
          FUN_0044063c(auStack_2c8);
          goto LAB_00449578;
        }
        if (*local_298 == '\a') {
          if (((*(byte *)((long)param_1 + 0x54) >> 1 & 1) != 0) &&
             (local_2b0 != *(char *)(lVar12 + 0x21c))) {
            FUN_004384a0(param_1,"Unexpected Dialog Token %u (expected %u)");
            goto LAB_0044965c;
          }
          if (((*(byte *)((long)param_1 + 0x54) & 1) != 0) &&
             (iVar8 = FUN_0043f8e4(*param_1 + 0x10,(long)param_1 + 0xac,(long)param_1 + 0xad),
             iVar8 == 0)) {
            *(byte *)((long)param_1 + 0x54) = *(byte *)((long)param_1 + 0x54) & 0xfe;
            (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
            (**(code **)(*param_1 + 0x4e0))(*(undefined8 *)(*param_1 + 0x4a8));
            FUN_00438568(param_1,0xb);
            FUN_004384a0(param_1,
                         "Resend Invitation Request setting op_class %u channel %u as operating channel"
                         ,*(undefined1 *)((long)param_1 + 0xac),
                         *(undefined1 *)((long)param_1 + 0xad));
            *(byte *)((long)param_1 + 0x54) = *(byte *)((long)param_1 + 0x54) | 2;
            FUN_00449240(param_1,param_1[6],param_1[8],(int)param_1[10]);
            goto LAB_0044965c;
          }
        }
        plVar1 = param_1 + 0x16;
        (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
        *(byte *)((long)param_1 + 0x54) = *(byte *)((long)param_1 + 0x54) & 0xfe;
        if (local_280 == 0) {
          plVar13 = plVar1;
          if (*local_298 == '\0') {
            FUN_004384a0(param_1,
                         "Mandatory Channel List attribute missing in Invitation Response from %02x:%02x:%02x:%02x:%02x:%02x"
                         ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
          }
        }
        else {
          iVar8 = FUN_004428a8(param_1,plVar1,lVar10,local_280,local_278);
          if (iVar8 < 0) {
            FUN_004384a0(param_1,"No common channels found");
LAB_0044965c:
            FUN_0044063c(auStack_2c8);
            return;
          }
          plVar13 = alStack_4b0;
          FUN_0043f0a8(plVar1,lVar10 + 0x228,alStack_4b0);
        }
        if (*(long *)(*param_1 + 0x550) != 0) {
          iVar8 = FUN_0043f06c(*(undefined1 *)((long)param_1 + 0xac),
                               *(undefined1 *)((long)param_1 + 0xad));
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          iVar9 = 0;
          if ((local_288 != 0) &&
             (iVar9 = FUN_0043f06c(*(undefined1 *)(local_288 + 3),*(undefined1 *)(local_288 + 4)),
             iVar9 < 0)) {
            iVar9 = 0;
          }
          FUN_004432cc(param_1,0,lVar10,auStack_2c8);
          (**(code **)(*param_1 + 0x550))
                    (*(undefined8 *)(*param_1 + 0x4a8),*local_298,local_260,plVar13,param_2,iVar8,
                     iVar9);
        }
        FUN_0044063c(auStack_2c8);
        FUN_00438838(param_1);
        FUN_00438568(param_1,0);
        param_1[6] = 0;
        return;
      }
      goto LAB_00449578;
    }
    pcVar11 = "Ignore unexpected Invitation Response from peer %02x:%02x:%02x:%02x:%02x:%02x";
    uVar2 = param_2[5];
    uVar3 = param_2[4];
    uVar4 = param_2[3];
    uVar5 = param_2[2];
    uVar6 = param_2[1];
    uVar7 = *param_2;
  }
  FUN_004384a0(param_1,pcVar11,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
LAB_00449578:
  (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
  return;
}

