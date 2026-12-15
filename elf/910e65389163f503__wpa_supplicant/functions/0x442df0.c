// 功能：功能未能确认；函数体调用了 FUN_0043f07c、FUN_0043f430。
// rea decompile_all
// name: FUN_00442df0
// address: 0x442df0
// body: available
// range: 0x442df0-0x443123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442df0(long *param_1,undefined1 *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  ulong uVar8;
  undefined1 local_3a;
  undefined1 local_39;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  local_38 = 0x7d0000007c;
  local_30 = 0x73;
  local_18 = 0x7f0000007e;
  uStack_10 = 0x7500000074;
  local_8 = 0;
  local_28 = 0x8100000080;
  local_20 = 0x82;
  if (((*(int *)((long)param_1 + 0x41c) < 1) ||
      (iVar2 = FUN_0043f07c(*(int *)((long)param_1 + 0x41c),&local_3a,&local_39), iVar2 != 0)) ||
     (iVar2 = FUN_0043f430(param_2,local_3a,local_39), iVar2 == 0)) {
    if ((((int)param_1[0x83] < 1) ||
        (iVar2 = FUN_0043f07c((int)param_1[0x83],&local_3a,&local_39), iVar2 != 0)) ||
       (iVar2 = FUN_0043f430(param_2,local_3a,local_39), iVar2 == 0)) {
      iVar2 = FUN_0043f06c(*(undefined1 *)((long)param_1 + 0xac),
                           *(undefined1 *)((long)param_1 + 0xad));
      if (((iVar2 - 0x960U < 100) && (0 < *(int *)((long)param_1 + 0x414))) &&
         ((iVar3 = FUN_0043f430(param_2,*(undefined1 *)((long)param_1 + 0xac),
                                *(undefined1 *)((long)param_1 + 0xad)), iVar3 == 0 &&
          ((iVar3 = FUN_0043f07c(*(undefined4 *)((long)param_1 + 0x414),&local_3a,&local_39),
           iVar3 == 0 && (iVar3 = FUN_0043f430(param_2,local_3a,local_39), iVar3 != 0)))))) {
        pcVar5 = "Pick best 5 GHz channel (reg_class %u channel %u) from intersection";
      }
      else {
        if ((((1099 < iVar2 - 0x1324U) || ((int)param_1[0x82] < 1)) ||
            (iVar2 = FUN_0043f430(param_2,*(undefined1 *)((long)param_1 + 0xac),
                                  *(undefined1 *)((long)param_1 + 0xad)), iVar2 != 0)) ||
           ((iVar2 = FUN_0043f07c((int)param_1[0x82],&local_3a,&local_39), iVar2 != 0 ||
            (iVar2 = FUN_0043f430(param_2,local_3a,local_39), iVar2 == 0)))) {
          uVar8 = 0;
          while( true ) {
            lVar4 = *(long *)(*param_1 + 1000);
            if ((lVar4 == 0) || (*(uint *)(*param_1 + 0x3e0) <= (uint)uVar8)) break;
            lVar1 = uVar8 * 2;
            iVar2 = FUN_0043f430(param_2,*(undefined1 *)(lVar4 + lVar1),
                                 *(undefined1 *)(lVar4 + lVar1 + 1));
            if (iVar2 != 0) {
              lVar4 = *(long *)(*param_1 + 1000);
              uVar6 = *(undefined1 *)(lVar4 + lVar1);
              *(undefined1 *)((long)param_1 + 0xac) = uVar6;
              uVar7 = *(undefined1 *)(lVar4 + lVar1 + 1);
              pcVar5 = "Pick highest preferred channel (op_class %u channel %u) from intersection";
              *(undefined1 *)((long)param_1 + 0xad) = uVar7;
              goto LAB_0044305c;
            }
            uVar8 = (ulong)((uint)uVar8 + 1);
          }
          lVar4 = (long)param_1 + 0xac;
          lVar1 = (long)param_1 + 0xad;
          iVar2 = FUN_0043f808(param_2,&local_28,lVar4,lVar1);
          if (iVar2 == 0) {
            pcVar5 = "Pick possible VHT channel (op_class %u channel %u) from intersection";
            uVar7 = *(undefined1 *)((long)param_1 + 0xad);
            uVar6 = *(undefined1 *)((long)param_1 + 0xac);
LAB_0044305c:
            FUN_004384a0(param_1,pcVar5,uVar6,uVar7);
            return;
          }
          iVar2 = FUN_0043f808(param_2,&local_18,lVar4,lVar1);
          if (iVar2 == 0) {
            pcVar5 = "Pick possible HT40 channel (op_class %u channel %u) from intersection";
            uVar7 = *(undefined1 *)((long)param_1 + 0xad);
            uVar6 = *(undefined1 *)((long)param_1 + 0xac);
            goto LAB_0044305c;
          }
          iVar2 = FUN_0043f808(param_2,&local_38,lVar4,lVar1);
          if (iVar2 == 0) {
            pcVar5 = "Pick possible 5 GHz channel (op_class %u channel %u) from intersection";
            uVar7 = *(undefined1 *)((long)param_1 + 0xad);
            uVar6 = *(undefined1 *)((long)param_1 + 0xac);
            goto LAB_0044305c;
          }
          iVar2 = FUN_0043f430(param_2,*(undefined1 *)((long)param_1 + 0xac),
                               *(undefined1 *)((long)param_1 + 0xad));
          if (iVar2 != 0) {
            pcVar5 = 
            "Using original operating class and channel (op_class %u channel %u) from intersection";
            uVar7 = *(undefined1 *)((long)param_1 + 0xad);
            uVar6 = *(undefined1 *)((long)param_1 + 0xac);
            goto LAB_0044305c;
          }
          FUN_004384a0(param_1,"Pick another channel (reg_class %u channel %u) from intersection",
                       *param_2,param_2[1]);
          *(undefined1 *)((long)param_1 + 0xac) = *param_2;
          local_39 = param_2[1];
          goto LAB_00442e9c;
        }
        pcVar5 = "Pick best 2.4 GHz channel (reg_class %u channel %u) from intersection";
      }
    }
    else {
      pcVar5 = "Pick best overall channel (reg_class %u channel %u) from intersection";
    }
  }
  else {
    pcVar5 = "Pick own channel preference (reg_class %u channel %u) from intersection";
  }
  FUN_004384a0(param_1,pcVar5,local_3a,local_39);
  *(undefined1 *)((long)param_1 + 0xac) = local_3a;
LAB_00442e9c:
  *(undefined1 *)((long)param_1 + 0xad) = local_39;
  return;
}

