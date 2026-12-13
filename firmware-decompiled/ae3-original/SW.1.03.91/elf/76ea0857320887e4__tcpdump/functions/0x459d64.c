// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_00459d64
// address: 0x459d64
// body: available
// range: 0x459d64-0x45a3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00459d64(long param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ushort uVar6;
  byte *pbVar7;
  uint uVar8;
  char *pcVar9;
  code *pcVar10;
  uint uVar11;
  
  if (param_3 < 2) {
    return 0;
  }
  if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2))
  goto LAB_0045a3b4;
  bVar1 = param_2[1];
  if (param_3 < (int)(uint)bVar1) {
    return 0;
  }
  bVar2 = *param_2;
  pcVar10 = *(code **)(param_1 + 0x98);
  uVar11 = (uint)bVar1;
  uVar8 = (uint)bVar2;
  if (bVar1 < 2) {
    if (bVar2 < 0x1f) {
      (*pcVar10)(param_1,"\n\t  %s Option (0x%02x), length %u (length bogus, should be >= 2)",
                 (&PTR_s_Vend_Ext_0049b998)[(int)uVar8],bVar2,uVar11);
      return 0;
    }
    (*pcVar10)(param_1,"\n\tunknown LCP option 0x%02x",bVar2);
    return 0;
  }
  if (0x1e < uVar8) {
    (*pcVar10)(param_1,"\n\tunknown LCP option 0x%02x",bVar2);
    return bVar1;
  }
  (*pcVar10)(param_1,"\n\t  %s Option (0x%02x), length %u",(&PTR_s_Vend_Ext_0049b998)[(int)uVar8],
             bVar2,bVar1);
  if (0x17 < uVar8) {
switchD_00459e4c_caseD_6:
    if (1 < *(int *)(param_1 + 0x28)) goto switchD_00459e4c_caseD_7;
    pcVar9 = "\n\t    ";
    uVar8 = uVar11 - 2;
    pbVar7 = param_2 + 2;
LAB_0045a020:
    FUN_0046c5d8(param_1,pbVar7,pcVar9,uVar8);
    goto switchD_00459e4c_caseD_7;
  }
  uVar8 = (uint)bVar1;
  switch(bVar2) {
  case 0:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (bVar1 < 6) {
      (*pcVar10)(param_1," (length bogus, should be >= 6)");
      return bVar1;
    }
    if ((2 < *(ulong *)(param_1 + 0x80)) &&
       (param_2 + 2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 3))) {
      uVar4 = FUN_0046c6ac(&DAT_004729d8,"Unknown",
                           (uint)param_2[3] << 8 | (uint)param_2[2] << 0x10 | (uint)param_2[4]);
      (*pcVar10)(param_1,": Vendor: %s (%u)",uVar4,
                 (uint)param_2[3] << 8 | (uint)param_2[2] << 0x10 | (uint)param_2[4]);
      goto switchD_00459e4c_caseD_7;
    }
    break;
  case 1:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (uVar8 != 4) {
      pcVar9 = " (length bogus, should be = 4)";
LAB_00459f48:
      (*pcVar10)(param_1,pcVar9);
      return bVar1;
    }
    goto LAB_0045a228;
  case 2:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (uVar8 != 6) {
      pcVar9 = " (length bogus, should be = 6)";
      goto LAB_00459f48;
    }
    goto LAB_0045a120;
  case 3:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (bVar1 < 4) {
      (*pcVar10)(param_1," (length bogus, should be >= 4)");
      return bVar1;
    }
    if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 2)
       ) break;
    uVar4 = FUN_0046c6ac(&USHORT_0049b308,"Unknown Auth Proto (0x04x)",
                         CONCAT11(param_2[2],param_2[3]));
    (*pcVar10)(param_1,": %s",uVar4);
    uVar3 = CONCAT11(param_2[2],param_2[3]);
    if (uVar3 == 0xc123) goto switchD_00459e4c_caseD_7;
    if (uVar3 < 0xc124) {
      if (uVar3 == 0xc023) goto switchD_00459e4c_caseD_7;
      uVar6 = 0xc027;
    }
    else {
      if (uVar3 == 0xc223) {
        pcVar10 = *(code **)(param_1 + 0x98);
        if ((*(long *)(param_1 + 0x80) != 0) &&
           (param_2 + 4 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
          uVar4 = FUN_0046c6ac(&DAT_0049ba90,"Unknown Auth Alg %u",param_2[4]);
          (*pcVar10)(param_1,", %s",uVar4);
          goto switchD_00459e4c_caseD_7;
        }
        break;
      }
      uVar6 = 0xc227;
    }
    if (uVar3 == uVar6) goto switchD_00459e4c_caseD_7;
    pcVar9 = "\n\t";
    pbVar7 = param_2;
    goto LAB_0045a020;
  case 4:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (bVar1 < 4) {
      pcVar9 = " (length bogus, should be >= 4)";
      goto LAB_0045a0a0;
    }
    if ((1 < *(ulong *)(param_1 + 0x80)) &&
       (param_2 + 2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
      if (CONCAT11(param_2[2],param_2[3]) == -0x3fdb) {
        pcVar9 = ": LQR";
      }
      else {
        pcVar9 = ": unknown";
      }
      (*pcVar10)(param_1,pcVar9);
      goto switchD_00459e4c_caseD_7;
    }
    break;
  case 5:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (uVar8 != 6) {
      pcVar9 = " (length bogus, should be = 6)";
      goto LAB_0045a114;
    }
LAB_0045a120:
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 2)
       ) break;
    pcVar9 = ": 0x%08x";
    uVar8 = (*(uint *)(param_2 + 2) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 2) & 0xff00ff) << 8;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    goto LAB_0045a14c;
  default:
    goto switchD_00459e4c_caseD_6;
  case 7:
  case 8:
    goto switchD_00459e4c_caseD_7;
  case 0xd:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (uVar8 == 2) {
      pcVar9 = " (length bogus, should be >= 3)";
      goto LAB_0045a0a0;
    }
    (*pcVar10)(param_1,": ");
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + 2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      pcVar10 = *(code **)(param_1 + 0x98);
      uVar4 = FUN_0046c6ac(&DAT_0049bad0,"Unknown",param_2[2]);
      (*pcVar10)(param_1,": Callback Operation %s (%u)",uVar4,param_2[2]);
      goto switchD_00459e4c_caseD_7;
    }
    break;
  case 0x11:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (uVar8 != 4) {
LAB_0045a164:
      pcVar9 = " (length bogus, should be = 4)";
LAB_0045a114:
      (*pcVar10)(param_1,pcVar9);
      return 0;
    }
LAB_0045a228:
    if ((1 < *(ulong *)(param_1 + 0x80)) &&
       (param_2 + 2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
      pcVar9 = ": %u";
      uVar8 = (uint)CONCAT11(param_2[2],param_2[3]);
LAB_0045a14c:
      (*pcVar10)(param_1,pcVar9,uVar8);
switchD_00459e4c_caseD_7:
      if (1 < *(int *)(param_1 + 0x28)) {
        FUN_0046c5d8(param_1,param_2 + 2,"\n\t    ",uVar11 - 2);
      }
      return bVar1;
    }
    break;
  case 0x13:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (uVar11 == 2) {
      pcVar9 = " (length bogus, should be >= 3)";
      goto LAB_0045a270;
    }
    uVar5 = *(ulong *)(param_1 + 0x80);
    if ((uVar5 == 0) || ((byte *)(uVar5 - 1) < param_2 + 2)) break;
    switch(param_2[2]) {
    case 0:
      pcVar9 = ": Null";
      break;
    case 1:
      pcVar9 = ": Local";
      break;
    case 2:
      if (uVar8 != 7) {
        pcVar9 = " (length bogus, should be = 7)";
LAB_0045a270:
        (*pcVar10)(param_1,pcVar9);
        return 0;
      }
      if ((3 < uVar5) && (param_2 + 3 <= (byte *)(uVar5 - 4))) {
        uVar4 = FUN_00410814(param_1);
        pcVar9 = ": IPv4 %s";
LAB_0045a318:
        (*pcVar10)(param_1,pcVar9,uVar4);
        goto switchD_00459e4c_caseD_7;
      }
      goto LAB_0045a3b4;
    case 3:
      if (uVar11 != 9) {
        pcVar9 = " (length bogus, should be = 9)";
        goto LAB_0045a270;
      }
      if ((5 < uVar5) && (param_2 + 3 <= (byte *)(uVar5 - 6))) {
        uVar4 = FUN_004101c0(param_1);
        pcVar9 = ": MAC %s";
        goto LAB_0045a318;
      }
      goto LAB_0045a3b4;
    case 4:
      pcVar9 = ": Magic-Num-Block";
      break;
    case 5:
      pcVar9 = ": PSNDN";
      break;
    default:
      (*pcVar10)(param_1,": Unknown class %u");
      goto switchD_00459e4c_caseD_7;
    }
    (*pcVar10)(param_1,pcVar9);
    goto switchD_00459e4c_caseD_7;
  case 0x17:
    pcVar10 = *(code **)(param_1 + 0x98);
    if (bVar1 != 4) goto LAB_0045a164;
    if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 2)
       ) break;
    pcVar9 = ": 0x%04x";
    uVar8 = (uint)CONCAT11(param_2[2],param_2[3]);
    goto LAB_0045a14c;
  }
LAB_0045a3b4:
  pcVar9 = "[|lcp]";
  pcVar10 = *(code **)(param_1 + 0x98);
LAB_0045a0a0:
  (*pcVar10)(param_1,pcVar9);
  return 0;
}

