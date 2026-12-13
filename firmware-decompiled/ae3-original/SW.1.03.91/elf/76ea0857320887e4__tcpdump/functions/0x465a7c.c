// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00465a7c
// address: 0x465a7c
// body: available
// range: 0x465a7c-0x465ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00465a7c(long param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  
  if (param_3 == 0) {
    return -1;
  }
  if ((*(long *)(param_1 + 0x80) == 0) ||
     (pcVar5 = (char *)(*(long *)(param_1 + 0x80) + -1), pcVar5 < param_2)) {
LAB_00465e94:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|telnet]");
    return -1;
  }
  if (*param_2 != -1) {
    return -1;
  }
  if (param_3 == 1) {
    return -1;
  }
  if (pcVar5 < param_2 + 1) goto LAB_00465e94;
  bVar2 = param_2[1];
  pcVar8 = param_2 + 2;
  if (bVar2 == 0xff) {
    if (param_4 != 0) {
      (**(code **)(param_1 + 0x98))(param_1,"IAC IAC");
    }
    goto LAB_00465b08;
  }
  uVar10 = bVar2 - 0xec;
  if (0x13 < uVar10) {
    return -1;
  }
  if (4 < bVar2 - 0xfa) {
    if (param_4 != 0) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,(&PTR_DAT_004a81b8)[(int)uVar10]);
    }
    goto LAB_00465b08;
  }
  if (param_3 == 2) {
    return -1;
  }
  if (pcVar5 < pcVar8) goto LAB_00465e94;
  pcVar8 = param_2 + 3;
  uVar11 = (uint)(byte)param_2[2];
  if ((byte)param_2[2] < 0x28) {
    if (param_4 != 0) {
      (**(code **)(param_1 + 0x98))
                (param_1,"%s %s",(&PTR_DAT_004a81b8)[(int)uVar10],
                 (&PTR_s_BINARY_004a8070)[(int)uVar11]);
    }
  }
  else if (param_4 != 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a83c3,(&PTR_DAT_004a81b8)[(int)uVar10],uVar11);
  }
  if (bVar2 != 0xfa) goto LAB_00465b08;
  uVar3 = *(ulong *)(param_1 + 0x80);
  pcVar5 = pcVar8;
  while (pcVar4 = pcVar5 + 1, (uint)((int)pcVar4 - (int)pcVar8) < param_3 - 3U) {
    if ((uVar3 < 2) || ((char *)(uVar3 - 2) < pcVar5)) goto LAB_00465e94;
    if ((*pcVar5 == -1) && (*pcVar4 == -0x10)) break;
    pcVar5 = pcVar4;
  }
  if ((uVar3 == 0) || (pcVar4 = (char *)(uVar3 - 1), pcVar4 < pcVar5)) goto LAB_00465e94;
  if (*pcVar5 != -1) {
    return -1;
  }
  if (uVar11 == 0x25) {
    if (pcVar8 < pcVar5) {
      if (param_3 == 3) {
        return -1;
      }
      if (pcVar4 < pcVar8) goto LAB_00465e94;
      pcVar8 = param_2 + 4;
      if (param_4 != 0) {
        pcVar12 = *(code **)(param_1 + 0x98);
        if ((3 < (byte)param_2[3]) ||
           (puVar7 = (&PTR_DAT_004a8260)[(byte)param_2[3]], puVar7 == (undefined *)0x0)) {
          puVar7 = (undefined *)FUN_00465a40();
        }
        (*pcVar12)(param_1,&DAT_00475c00,puVar7);
      }
      if (pcVar8 < pcVar5) {
        if (param_3 == 4) {
          return -1;
        }
        if ((*(long *)(param_1 + 0x80) == 0) || ((char *)(*(long *)(param_1 + 0x80) + -1) < pcVar8))
        goto LAB_00465e94;
        pcVar4 = param_2 + 5;
        uVar10 = param_3 - 5;
        if (param_4 != 0) {
          uVar3 = (ulong)(byte)param_2[4];
          pcVar12 = *(code **)(param_1 + 0x98);
          if ((byte)param_2[4] < 0x10) {
            ppuVar6 = &PTR_s_NULL_0048c490_4_004a8280;
            goto LAB_00465d2c;
          }
          goto LAB_00465d34;
        }
        goto LAB_00465d4c;
      }
    }
  }
  else if (uVar11 == 0x26) {
    if (pcVar8 < pcVar5) {
      if (param_3 == 3) {
        return -1;
      }
      if (pcVar4 < pcVar8) goto LAB_00465e94;
      pcVar8 = param_2 + 4;
      if (param_4 != 0) {
        pcVar12 = *(code **)(param_1 + 0x98);
        if ((8 < (byte)param_2[3]) ||
           (puVar7 = (&PTR_DAT_004a8300)[(byte)param_2[3]], puVar7 == (undefined *)0x0)) {
          puVar7 = (undefined *)FUN_00465a40();
        }
        (*pcVar12)(param_1,&DAT_00475c00,puVar7);
      }
      if (pcVar8 < pcVar5) {
        if (param_3 == 4) {
          return -1;
        }
        if ((*(long *)(param_1 + 0x80) == 0) || ((char *)(*(long *)(param_1 + 0x80) + -1) < pcVar8))
        goto LAB_00465e94;
        pcVar4 = param_2 + 5;
        uVar10 = param_3 - 5;
        if (param_4 != 0) {
          uVar3 = (ulong)(byte)param_2[4];
          pcVar12 = *(code **)(param_1 + 0x98);
          if ((byte)param_2[4] < 10) {
            ppuVar6 = &PTR_s_NULL_0048c490_4_004a8348;
            goto LAB_00465d2c;
          }
          goto LAB_00465d34;
        }
        goto LAB_00465d4c;
      }
    }
  }
  else if (pcVar8 < pcVar5) {
    if (param_3 == 3) {
      return -1;
    }
    if (pcVar4 < pcVar8) goto LAB_00465e94;
    pcVar4 = param_2 + 4;
    uVar10 = param_3 - 4;
    if (param_4 != 0) {
      uVar3 = (ulong)(byte)param_2[3];
      pcVar12 = *(code **)(param_1 + 0x98);
      if ((byte)param_2[3] < 3) {
        ppuVar6 = &PTR_DAT_004a8398;
LAB_00465d2c:
        puVar7 = ppuVar6[uVar3];
        if (puVar7 == (undefined *)0x0) goto LAB_00465d34;
      }
      else {
LAB_00465d34:
        puVar7 = (undefined *)FUN_00465a40();
      }
      (*pcVar12)(param_1,&DAT_00475c00,puVar7);
    }
LAB_00465d4c:
    pcVar8 = pcVar4;
    while (pcVar8 < pcVar5) {
      if (pcVar8 == pcVar4 + uVar10) {
        return -1;
      }
      if ((*(long *)(param_1 + 0x80) == 0) || ((char *)(*(long *)(param_1 + 0x80) + -1) < pcVar8))
      goto LAB_00465e94;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
      if (param_4 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a83c5,cVar1);
      }
    }
  }
  if (param_4 != 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a83ca);
  }
  pcVar8 = pcVar8 + 2;
LAB_00465b08:
  return (int)pcVar8 - (int)param_2;
}

