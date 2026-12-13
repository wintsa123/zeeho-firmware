// 功能：功能未能确认；检查 pbVar6[4] 与掩码 0xfc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00456d88
// address: 0x456d88
// body: available
// range: 0x456d88-0x4570df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00456d88(long param_1,char *param_2,uint param_3)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  code *pcVar8;
  byte *pbVar9;
  
  if (((param_3 < 8) || (*(long *)(param_1 + 0x80) == 0)) ||
     ((char *)(*(long *)(param_1 + 0x80) + -1) < param_2)) goto LAB_004570b4;
  (**(code **)(param_1 + 0x98))(param_1," auto-rp ");
  if (*param_2 == '\x11') {
    pcVar5 = "candidate-advert";
LAB_00456e10:
    (**(code **)(param_1 + 0x98))(param_1,pcVar5);
  }
  else {
    if (*param_2 == '\x12') {
      pcVar5 = "mapping";
      goto LAB_00456e10;
    }
    (**(code **)(param_1 + 0x98))(param_1,"type-0x%02x");
  }
  uVar2 = *(ulong *)(param_1 + 0x80);
  if (((uVar2 != 0) && (param_2 + 1 <= (char *)(uVar2 - 1))) &&
     ((1 < uVar2 && (param_2 + 2 <= (char *)(uVar2 - 2))))) {
    uVar7 = (uint)(byte)param_2[1];
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0049ade6);
    if (CONCAT11(param_2[2],param_2[3]) == 0) {
      (**(code **)(param_1 + 0x98))(param_1,"FOREVER");
    }
    else {
      FUN_0046c564(param_1,CONCAT11(param_2[2],param_2[3]));
    }
    pbVar6 = (byte *)(param_2 + 8);
    param_3 = param_3 - 8;
    while( true ) {
      if (uVar7 == 0) {
        return;
      }
      pcVar8 = *(code **)(param_1 + 0x98);
      if (((param_3 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar6)) break;
      uVar3 = FUN_00410814(param_1,pbVar6);
      (*pcVar8)(param_1," RP %s",uVar3);
      if (param_3 == 4) break;
      if ((*(long *)(param_1 + 0x80) == 0) ||
         ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar6 + 4)) break;
      bVar1 = pbVar6[4] & 3;
      if (bVar1 == 2) {
        pcVar5 = " PIMv2";
      }
      else if (bVar1 == 3) {
        pcVar5 = " PIMv1+2";
      }
      else if (bVar1 == 1) {
        pcVar5 = " PIMv1";
      }
      else {
        pcVar5 = " PIMv?";
      }
      (**(code **)(param_1 + 0x98))(param_1,pcVar5);
      if ((pbVar6[4] & 0xfc) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_0049ae1a,pbVar6[4] & 0xfc);
      }
      if (((param_3 == 5) || (*(long *)(param_1 + 0x80) == 0)) ||
         ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar6 + 5)) break;
      pbVar9 = pbVar6 + 5;
      pbVar6 = pbVar6 + 6;
      uVar3 = 0x20;
      pbVar9 = pbVar6 + (ulong)*pbVar9 * 6;
      for (; param_3 = param_3 - 6, pbVar6 != pbVar9; pbVar6 = pbVar6 + 6) {
        pcVar8 = *(code **)(param_1 + 0x98);
        if (((param_3 < 6) || (*(ulong *)(param_1 + 0x80) < 6)) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - 6) < pbVar6)) goto LAB_004570b4;
        pcVar5 = "";
        if ((*pbVar6 & 1) != 0) {
          pcVar5 = "!";
        }
        uVar4 = FUN_00410814(param_1,pbVar6 + 2);
        (*pcVar8)(param_1,"%c%s%s/%d",uVar3,pcVar5,uVar4,pbVar6[1]);
        if ((*pbVar6 >> 1 & 1) != 0) {
          (**(code **)(param_1 + 0x98))(param_1," bidir");
        }
        if ((*pbVar6 & 0xfc) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,"[rsvd=0x%02x]",*pbVar6 & 0xfc);
        }
        uVar3 = 0x2c;
      }
      uVar7 = uVar7 - 1;
    }
  }
LAB_004570b4:
                    /* WARNING: Could not recover jumptable at 0x004570dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_0049ae3a);
  return;
}

