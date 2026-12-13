// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00433f20
// address: 0x433f20
// body: available
// range: 0x433f20-0x434123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00433f20(long param_1,byte *param_2,int param_3)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  code *pcVar7;
  
  (**(code **)(param_1 + 0x98))(param_1,"igrp:");
  if ((0xb < *(ulong *)(param_1 + 0x80)) && (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0xc)))
  {
    pbVar5 = param_2 + 0xc;
    pcVar7 = *(code **)(param_1 + 0x98);
    uVar3 = (uint)CONCAT11(param_2[4],param_2[5]);
    uVar4 = (uint)CONCAT11(param_2[6],param_2[7]);
    uVar2 = (uint)CONCAT11(param_2[8],param_2[9]);
    uVar1 = FUN_0046c6ac(&DAT_00483fd0,"op-#%d",*param_2 & 0xf);
    (*pcVar7)(param_1," %s V%d edit=%d AS=%d (%d/%d/%d)",uVar1,*param_2 >> 4,param_2[1],
              CONCAT11(param_2[2],param_2[3]),uVar3,uVar4,uVar2);
    for (uVar6 = param_3 - 0xc; 0xd < uVar6; uVar6 = uVar6 - 0xe) {
      if (uVar3 == 0) {
        if (uVar4 == 0) {
          if (uVar2 == 0) {
            (**(code **)(param_1 + 0x98))(param_1," [extra bytes %d]",uVar6);
            uVar3 = 0;
            uVar4 = 0;
            break;
          }
          if ((*(ulong *)(param_1 + 0x80) < 0xe) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 0xe) < pbVar5)) goto LAB_00433f64;
          uVar2 = uVar2 - 1;
          FUN_00433e28(param_1,pbVar5,0,1);
          uVar3 = 0;
        }
        else {
          if ((*(ulong *)(param_1 + 0x80) < 0xe) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 0xe) < pbVar5)) goto LAB_00433f64;
          uVar4 = uVar4 - 1;
          FUN_00433e28(param_1,pbVar5,0,0);
        }
      }
      else {
        if ((*(ulong *)(param_1 + 0x80) < 0xe) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - 0xe) < pbVar5)) goto LAB_00433f64;
        uVar3 = uVar3 - 1;
        FUN_00433e28(param_1,pbVar5,1,0);
      }
      pbVar5 = pbVar5 + 0xe;
    }
    if ((uVar2 == 0 && uVar4 == 0) && uVar3 == 0) {
      return;
    }
  }
LAB_00433f64:
                    /* WARNING: Could not recover jumptable at 0x00433f8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_00484057);
  return;
}

