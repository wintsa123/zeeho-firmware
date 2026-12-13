// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0044c3b4
// address: 0x44c3b4
// body: available
// range: 0x44c3b4-0x44c797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44c618 to 0x434280 FUN_00434280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x44c72c to 0x435310 FUN_00435310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x44c760 to 0x42a408 FUN_0042a408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c3b4(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  undefined8 uVar10;
  char *pcVar11;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  
  if (((param_3 < 8) || (*(ulong *)(param_1 + 0x80) < 8)) ||
     ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) {
LAB_0044c764:
                    /* WARNING: Could not recover jumptable at 0x0044c794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_00495fb8);
    return;
  }
  bVar1 = *param_2;
  bVar2 = param_2[5];
  bVar3 = param_2[4];
  bVar4 = param_2[1];
  bVar5 = param_2[6];
  bVar6 = param_2[2];
  bVar7 = param_2[3];
  bVar8 = param_2[7];
  (**(code **)(param_1 + 0x98))(param_1,"NSH, ");
  if (1 < *(int *)(param_1 + 0x28)) {
    (**(code **)(param_1 + 0x98))(param_1,"ver %d, ",bVar1 >> 6);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  uVar10 = FUN_0046c6d8(&DAT_00495f88,"none",bVar1);
  (*UNRECOVERED_JUMPTABLE)(param_1,"flags [%s], ",uVar10);
  if (2 < *(int *)(param_1 + 0x28)) {
    (**(code **)(param_1 + 0x98))(param_1,"length %d, ",bVar4);
    (**(code **)(param_1 + 0x98))(param_1,"md type 0x%x, ",bVar6);
  }
  if (1 < *(int *)(param_1 + 0x28)) {
    (**(code **)(param_1 + 0x98))(param_1,"next-protocol 0x%x, ",bVar7);
  }
  uVar12 = (uint)bVar4;
  uVar13 = uVar12 * 4;
  (**(code **)(param_1 + 0x98))
            (param_1,"service-path-id 0x%06x, ",(uint)bVar2 << 8 | (uint)bVar3 << 0x10 | (uint)bVar5
            );
  (**(code **)(param_1 + 0x98))(param_1,"service-index 0x%x",bVar8);
  if (param_3 < uVar13) goto LAB_0044c764;
  if (((*(ulong *)(param_1 + 0x80) < (ulong)uVar13) ||
      (param_2 = param_2 + 8, (byte *)(*(ulong *)(param_1 + 0x80) - (ulong)uVar13) < param_2)) ||
     (uVar13 = (uint)bVar4, uVar12 < 2)) goto LAB_0044c764;
  if (*(int *)(param_1 + 0x28) < 3) {
    param_2 = param_2 + (uVar13 - 2) * 4;
  }
  else if (bVar6 == 1) {
    for (uVar15 = 0; (int)uVar15 < (int)(bVar4 - 2); uVar15 = uVar15 + 1) {
      uVar13 = (*(uint *)(param_2 + uVar15 * 4) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2 + uVar15 * 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1,"\n        Context[%02d]: 0x%08x",uVar15 & 0xffffffff,
                 uVar13 >> 0x10 | uVar13 << 0x10);
    }
    param_2 = param_2 + (long)(int)(bVar4 - 2) * 4;
  }
  else {
    if (bVar6 != 2) goto LAB_0044c6ec;
    iVar14 = 0;
    while (iVar14 < (int)(uVar13 - 2)) {
      bVar1 = param_2[3];
      iVar14 = iVar14 + 1 + (uint)bVar1;
      (**(code **)(param_1 + 0x98))
                (param_1,"\n        TLV Class %d, Type %d, Len %d",CONCAT11(*param_2,param_2[1]),
                 param_2[2],bVar1);
      if ((int)(uVar13 - 1) <= iVar14) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        pcVar11 = " ERROR: invalid-tlv-length";
        goto LAB_0044c6c4;
      }
      for (uVar15 = 0; (int)uVar15 < (int)(uint)bVar1; uVar15 = uVar15 + 1) {
        uVar9 = (*(uint *)(param_2 + uVar15 * 4 + 4) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + uVar15 * 4 + 4) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n            Value[%02d]: 0x%08x",uVar15 & 0xffffffff,
                   uVar9 >> 0x10 | uVar9 << 0x10);
      }
      param_2 = param_2 + (ulong)bVar1 * 4 + 4;
    }
  }
  pcVar11 = ": ";
  if (*(int *)(param_1 + 0x28) != 0) {
    pcVar11 = "\n    ";
  }
  (**(code **)(param_1 + 0x98))(param_1,pcVar11);
  iVar14 = param_3 + uVar12 * -4;
  if (bVar7 == 2) {
    FUN_00435310(param_1,param_2,iVar14);
    return;
  }
  if (bVar7 == 3) {
    FUN_0042a408(param_1,param_2,iVar14,(int)*(undefined8 *)(param_1 + 0x80) - (int)param_2,0,0);
    return;
  }
  if (bVar7 == 1) {
    FUN_00434280(param_1,param_2);
    return;
  }
LAB_0044c6ec:
  pcVar11 = "ERROR: unknown-next-protocol";
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_0044c6c4:
                    /* WARNING: Could not recover jumptable at 0x0044c6e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar11);
  return;
}

