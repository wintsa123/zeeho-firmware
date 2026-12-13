// 功能：功能未能确认；根据 bVar3 分派处理分支。
// rea decompile_all
// name: FUN_0042d7b4
// address: 0x42d7b4
// body: available
// range: 0x42d7b4-0x42dabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042d7b4(long param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  code *pcVar10;
  long lVar11;
  uint uVar12;
  
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
LAB_0042daa8:
    (**(code **)(param_1 + 0x98))(param_1,"[|mfr]");
    iVar9 = param_3;
  }
  else {
    bVar3 = *param_2;
    pcVar10 = *(code **)(param_1 + 0x98);
    if (((bVar3 & 0xe0) == 0xe0) && (param_2[1] == 0)) {
      uVar6 = FUN_0046c6e4(&DAT_004810b0,"none");
      uVar7 = FUN_0046c6ac(&DAT_004810f0,"Unknown Message (0x%02x)",param_2[2]);
      (*pcVar10)(param_1,"FRF.16 Control, Flags [%s], %s, length %u",uVar6,uVar7,param_3);
      if (*(int *)(param_1 + 0x28) != 0) {
        param_2 = param_2 + 3;
        for (uVar12 = param_3 - 3; 2 < uVar12; uVar12 = (uVar12 - uVar2) - 2) {
          pcVar10 = *(code **)(param_1 + 0x98);
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2)) goto LAB_0042daa8;
          bVar3 = *param_2;
          bVar4 = param_2[1];
          uVar8 = (ulong)bVar4;
          uVar6 = FUN_0046c6ac(&DAT_00481170,"Unknown",bVar3);
          (*pcVar10)(param_1,"\n\tIE %s (%u), length %u: ",uVar6,bVar3,uVar8);
          if (bVar3 == 0 || bVar4 < 3) break;
          if ((*(ulong *)(param_1 + 0x80) < uVar8) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - uVar8) < param_2)) goto LAB_0042daa8;
          pbVar1 = param_2 + 2;
          uVar2 = (uint)(byte)(bVar4 - 2);
          switch(bVar3) {
          case 1:
          case 2:
            lVar11 = 0;
            while ((((uint)lVar11 < uVar2 && (lVar11 != 0x32)) && (param_2[lVar11 + 2] != 0))) {
              FUN_0046c9c0(param_1);
              lVar11 = lVar11 + 1;
            }
            break;
          case 3:
            uVar5 = (*(uint *)(param_2 + 2) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 2) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1,"0x%08x",uVar5 >> 0x10 | uVar5 << 0x10);
            break;
          default:
switchD_0042d948_caseD_4:
            if (*(int *)(param_1 + 0x28) < 2) {
              FUN_0046c5d8(param_1,pbVar1,&DAT_00479423,uVar2);
              break;
            }
            goto LAB_0042d974;
          case 5:
            if (uVar2 != 0x10) goto switchD_0042d948_caseD_4;
            FUN_0046c2e4(param_1,pbVar1);
          }
          if (1 < *(int *)(param_1 + 0x28)) {
LAB_0042d974:
            FUN_0046c5d8(param_1,pbVar1,&DAT_00479423,uVar2);
          }
          param_2 = pbVar1 + (byte)(bVar4 - 2);
        }
      }
      iVar9 = 3;
    }
    else {
      uVar12 = (bVar3 & 0x1e) << 7 | (uint)param_2[1];
      if ((bVar3 & 0xa0) == 0x80) {
        uVar6 = FUN_0046c6e4(&DAT_004810b0,"none");
        (*pcVar10)(param_1,"FRF.16 Frag, seq %u, Flags [%s], ",uVar12,uVar6);
        iVar9 = 2;
        FUN_0042d2fc(param_1,param_2 + 2,param_3 + -2);
      }
      else {
        uVar6 = FUN_0046c6e4(&DAT_004810b0,"none");
        (*pcVar10)(param_1,"FRF.16 Frag, seq %u, Flags [%s]",uVar12,uVar6);
        iVar9 = 0;
        FUN_0046c5d8(param_1,param_2,&LAB_00489964_3,param_3);
      }
    }
  }
  return iVar9;
}

