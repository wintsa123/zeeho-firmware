// 功能：功能未能确认；检查条件 param_3 < 2。
// rea decompile_all
// name: FUN_00459974
// address: 0x459974
// body: available
// range: 0x459974-0x459d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00459974(long param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  
  if (param_3 < 2) {
    return 0;
  }
  if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2))
  goto LAB_00459d4c;
  bVar1 = param_2[1];
  if (param_3 < (int)(uint)bVar1) {
    return 0;
  }
  bVar2 = *param_2;
  pcVar9 = *(code **)(param_1 + 0x98);
  uVar7 = (uint)bVar1;
  if (bVar1 < 2) {
    uVar5 = FUN_0046c6ac(&DAT_0049b8a8,"unknown",bVar2);
    (*pcVar9)(param_1,"\n\t  %s Option (0x%02x), length %u (length bogus, should be >= 2)",uVar5,
              bVar2,uVar7);
    return 0;
  }
  uVar5 = FUN_0046c6ac(&DAT_0049b8a8,"unknown",bVar2);
  (*pcVar9)(param_1,"\n\t  %s Option (0x%02x), length %u",uVar5,bVar2,bVar1);
  uVar8 = (uint)bVar2;
  if (bVar2 < 5) {
    if (uVar8 < 3) {
      if (uVar8 == 1) {
        pcVar9 = *(code **)(param_1 + 0x98);
        if (bVar1 != 10) {
          (*pcVar9)(param_1," (length bogus, should be = 10)");
          return bVar1;
        }
        if ((*(ulong *)(param_1 + 0x80) < 4) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 6)) goto LAB_00459d4c;
        uVar5 = FUN_00410814(param_1,param_2 + 2);
        uVar6 = FUN_00410814(param_1,param_2 + 6);
        (*pcVar9)(param_1,": src %s, dst %s",uVar5,uVar6);
      }
      else {
        if (uVar8 != 2) goto LAB_00459a54;
        pcVar9 = *(code **)(param_1 + 0x98);
        if (bVar1 < 4) {
          (*pcVar9)(param_1," (length bogus, should be >= 4)");
          return 0;
        }
        if ((*(ulong *)(param_1 + 0x80) < 2) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 2)) goto LAB_00459d4c;
        sVar4 = CONCAT11(param_2[2],param_2[3]);
        uVar5 = FUN_0046c6ac(&DAT_0049b938,"Unknown",sVar4);
        (*pcVar9)(param_1,": %s (0x%02x):",uVar5,sVar4);
        if (sVar4 == 0x61) {
          if (bVar1 < 0xe) {
            (**(code **)(param_1 + 0x98))(param_1," (length bogus, should be >= %u)",0xe);
            return 0;
          }
          if ((*(ulong *)(param_1 + 0x80) < 0xe) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 0xe) < param_2 + 2)) goto LAB_00459d4c;
          (**(code **)(param_1 + 0x98))
                    (param_1,
                     "\n\t    TCP Space %u, non-TCP Space %u, maxPeriod %u, maxTime %u, maxHdr %u",
                     CONCAT11(param_2[4],param_2[5]),CONCAT11(param_2[6],param_2[7]),
                     CONCAT11(param_2[8],param_2[9]),CONCAT11(param_2[10],param_2[0xb]),
                     CONCAT11(param_2[0xc],param_2[0xd]));
          if (uVar7 != 0xe) {
            uVar8 = uVar7 - 0xe;
            param_2 = param_2 + 0xe;
            (**(code **)(param_1 + 0x98))(param_1,"\n\t      Suboptions, length %u",uVar8);
            for (; 1 < uVar8; uVar8 = uVar8 - uVar10) {
              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2)) goto LAB_00459d4c;
              bVar2 = *param_2;
              bVar3 = param_2[1];
              uVar10 = (uint)bVar3;
              if (bVar2 == 0 || uVar10 == 0) break;
              pcVar9 = *(code **)(param_1 + 0x98);
              uVar5 = FUN_0046c6ac(&DAT_0049b968,"Unknown",bVar2);
              param_2 = param_2 + bVar3;
              (*pcVar9)(param_1,"\n\t\t%s Suboption #%u, length %u",uVar5,bVar2,uVar10);
            }
          }
        }
      }
    }
    else {
LAB_00459a88:
      pcVar9 = *(code **)(param_1 + 0x98);
      if (uVar7 != 6) {
        (*pcVar9)(param_1," (length bogus, should be = 6)");
        return 0;
      }
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 2)) {
LAB_00459d4c:
        (**(code **)(param_1 + 0x98))(param_1,"[|ipcp]");
        return 0;
      }
      uVar5 = FUN_00410814(param_1);
      (*pcVar9)(param_1,": %s",uVar5);
    }
  }
  else {
    if (uVar8 - 0x81 < 4) goto LAB_00459a88;
LAB_00459a54:
    if (1 < *(int *)(param_1 + 0x28)) goto LAB_00459b40;
    FUN_0046c5d8(param_1,param_2 + 2,"\n\t    ",uVar7 - 2);
  }
  if (*(int *)(param_1 + 0x28) < 2) {
    return bVar1;
  }
LAB_00459b40:
  FUN_0046c5d8(param_1,param_2 + 2,"\n\t    ",uVar7 - 2);
  return bVar1;
}

