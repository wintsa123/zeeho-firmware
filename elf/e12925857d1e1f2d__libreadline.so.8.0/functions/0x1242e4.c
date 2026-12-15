// 功能：功能未能确认；可见对 strcasecmp、strlen 的调用。
// rea decompile_all
// name: rl_parse_and_bind
// address: 0x1242e4
// body: available
// range: 0x1242e4-0x12493b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 rl_parse_and_bind(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  byte *pbVar7;
  long lVar8;
  undefined8 uVar9;
  ushort **ppuVar10;
  __int32_t **pp_Var11;
  uint uVar12;
  byte *pbVar13;
  byte bVar14;
  long lVar15;
  byte *pbVar16;
  undefined **ppuVar17;
  undefined1 local_8;
  undefined1 local_7;
  
  while( true ) {
    if (param_1 == (byte *)0x0) {
      return 0;
    }
    bVar1 = *param_1;
    if (bVar1 != 0x20 && bVar1 != 9) break;
    param_1 = param_1 + 1;
  }
  if (bVar1 == 0) {
    return 0;
  }
  if (bVar1 == 0x23) {
    return 0;
  }
  if (bVar1 == 0x24) {
    pbVar13 = param_1 + 1;
    do {
      pbVar7 = pbVar13;
      iVar4 = (int)pbVar7 - (int)(param_1 + 1);
      pbVar13 = pbVar7 + 1;
    } while (*pbVar7 == 0x20 || *pbVar7 == 9);
    pbVar13 = param_1 + (long)iVar4 + 1;
    do {
      pbVar16 = pbVar13;
      bVar1 = *pbVar16;
      if (bVar1 == 0) goto LAB_001243b4;
      iVar4 = iVar4 + 1;
      pbVar13 = pbVar16 + 1;
    } while (bVar1 != 0x20 && bVar1 != 9);
    *pbVar16 = 0;
    pbVar13 = param_1 + (long)iVar4 + 1;
    do {
      pbVar16 = pbVar13;
      bVar1 = *pbVar16;
      if (bVar1 == 0) break;
      pbVar13 = pbVar16 + 1;
    } while (bVar1 == 0x20 || bVar1 == 9);
LAB_001243b4:
    lVar15 = 0;
    do {
      iVar4 = (int)lVar15;
      lVar8 = lVar15 * 2;
      if ((&PTR_s_if_0013a4e9_0x1e_0014b590)[lVar8] == (char *)0x0) {
        FUN_00122900("%s: unknown parser directive",pbVar7);
        return 0;
      }
      lVar15 = lVar15 + 1;
      iVar3 = strcasecmp((char *)pbVar7,(&PTR_s_if_0013a4e9_0x1e_0014b590)[lVar8]);
    } while (iVar3 != 0);
    (*(code *)(&PTR_FUN_0014b598)[(long)iVar4 * 2])(pbVar16);
    return 0;
  }
  if (_rl_parsing_conditionalized_out != '\0') {
    return 0;
  }
  if (bVar1 == 0x22) {
    iVar4 = FUN_00122430(param_1,1);
    if (param_1[iVar4] == 0) {
      pcVar5 = "%s: no closing `\"\' in key binding";
      goto LAB_00124460;
    }
    iVar4 = iVar4 + 1;
  }
  else {
    iVar4 = 0;
  }
  lVar15 = (long)iVar4;
  do {
    bVar1 = param_1[lVar15];
    pbVar13 = param_1 + lVar15;
    iVar4 = (int)lVar15;
    if (bVar1 == 0) break;
    if (bVar1 == 0x3a || bVar1 == 0x20) {
      if (iVar4 == 0) goto LAB_001244bc;
      if (bVar1 != 0x3a) goto LAB_001244a4;
      bVar2 = pbVar13[1] == 0x3d;
      goto LAB_001244e0;
    }
    lVar15 = lVar15 + 1;
  } while (bVar1 != 9);
  if (iVar4 == 0) {
LAB_001244bc:
    pcVar5 = "`%s\': invalid key binding: missing key sequence";
LAB_00124460:
    FUN_00122900(pcVar5,param_1);
    return 1;
  }
LAB_001244a4:
  bVar2 = false;
  iVar3 = iVar4;
  if (bVar1 != 0) {
LAB_001244e0:
    iVar3 = iVar4 + 1;
    *pbVar13 = 0;
    lVar15 = (long)iVar3;
    if (bVar2) {
      iVar3 = iVar4 + 2;
      param_1[lVar15] = 0;
    }
  }
  lVar15 = (long)iVar3;
  iVar4 = strcasecmp((char *)param_1,"set");
  if (iVar4 != 0) {
    do {
      bVar14 = param_1[lVar15];
      iVar4 = (int)lVar15;
      pbVar13 = param_1 + lVar15;
      if (bVar14 == 0) break;
      lVar15 = lVar15 + 1;
    } while (bVar14 == 0x20 || bVar14 == 9);
    if (bVar14 == 0x27 || bVar14 == 0x22) {
      iVar4 = FUN_00122430(param_1,iVar4 + 1);
      if (param_1[iVar4] == 0) {
        pcVar5 = "`%s\': missing closing quote for macro";
        param_1 = pbVar13;
        goto LAB_00124460;
      }
      iVar4 = iVar4 + 1;
    }
    pbVar7 = param_1 + iVar4;
    do {
      pbVar16 = pbVar7;
      if ((*pbVar16 & 0xdf) == 0) break;
      pbVar7 = pbVar16 + 1;
    } while (*pbVar16 != 9);
    *pbVar16 = 0;
    if (bVar2) {
      return 0;
    }
    if (bVar1 == 0) {
      pcVar5 = "%s: no key sequence terminator";
    }
    else {
      if (*param_1 == 0x22) {
        sVar6 = strlen((char *)param_1);
        lVar8 = xmalloc(sVar6 + 1);
        bVar2 = false;
        lVar15 = 0;
        while( true ) {
          bVar1 = param_1[lVar15 + 1];
          if (bVar1 == 0) break;
          if ((bVar2) || (bVar1 == 0x5c)) {
            bVar2 = (bool)(bVar2 ^ 1);
            *(byte *)(lVar8 + lVar15) = bVar1;
          }
          else {
            if (bVar1 == 0x22) break;
            *(byte *)(lVar8 + lVar15) = bVar1;
          }
          lVar15 = lVar15 + 1;
        }
        *(undefined1 *)(lVar8 + lVar15) = 0;
        bVar1 = *pbVar13;
        if (bVar1 == 0x27 || bVar1 == 0x22) {
          sVar6 = strlen((char *)pbVar13);
          if (((int)sVar6 != 0) && (lVar15 = (long)(int)sVar6 + -1, pbVar13[lVar15] == bVar1)) {
            pbVar13[lVar15] = 0;
          }
          rl_macro_bind(lVar8,pbVar13 + 1,_rl_keymap);
        }
        else {
          uVar9 = rl_named_function();
          rl_bind_keyseq(lVar8,uVar9);
        }
        xfree(lVar8);
        return 0;
      }
      pcVar5 = strrchr((char *)param_1,0x2d);
      pbVar7 = param_1;
      if (pcVar5 != (char *)0x0) {
        pbVar7 = (byte *)(pcVar5 + 1);
      }
      lVar15 = 0;
      do {
        iVar4 = (int)lVar15;
        lVar8 = lVar15 * 2;
        if ((&PTR_DAT_0014b5e0)[lVar8] == (char *)0x0) {
          uVar12 = (uint)*pbVar7;
          goto LAB_001247d0;
        }
        lVar15 = lVar15 + 1;
        iVar3 = strcasecmp((char *)pbVar7,(&PTR_DAT_0014b5e0)[lVar8]);
      } while (iVar3 != 0);
      uVar12 = *(uint *)(&DAT_0014b5e8 + (long)iVar4 * 0x10);
LAB_001247d0:
      ppuVar17 = &_rl_possible_control_prefixes;
      do {
        if (*ppuVar17 == (undefined *)0x0) {
          bVar1 = 0;
          goto LAB_001247e8;
        }
        lVar15 = _rl_strindex(param_1);
        ppuVar17 = ppuVar17 + 1;
      } while (lVar15 == 0);
      if (((uVar12 & 0xffffff00) == 0) &&
         (ppuVar10 = __ctype_b_loc(), ((*ppuVar10)[(int)uVar12] >> 9 & 1) != 0)) {
        pp_Var11 = __ctype_toupper_loc();
        uVar12 = (*pp_Var11)[(int)uVar12];
      }
      uVar12 = uVar12 & 0x1f;
      bVar1 = 1;
LAB_001247e8:
      ppuVar17 = &_rl_possible_meta_prefixes;
      do {
        if (*ppuVar17 == (undefined *)0x0) goto LAB_001247fc;
        lVar15 = _rl_strindex(param_1);
        ppuVar17 = ppuVar17 + 1;
      } while (lVar15 == 0);
      uVar12 = uVar12 | 0x80;
      bVar1 = 1;
LAB_001247fc:
      bVar2 = (bool)(bVar1 ^ 1);
      if (param_1 == pbVar7) {
        bVar2 = false;
      }
      if (!bVar2) {
        bVar1 = *pbVar13;
        local_8 = (char)uVar12;
        if (bVar1 == 0x27 || bVar1 == 0x22) {
          sVar6 = strlen((char *)pbVar13);
          local_7 = 0;
          if (((int)sVar6 != 0) && (lVar15 = (long)(int)sVar6 + -1, pbVar13[lVar15] == bVar1)) {
            pbVar13[lVar15] = 0;
          }
          rl_macro_bind(&local_8,pbVar13 + 1,_rl_keymap);
          return 0;
        }
        iVar4 = strcasecmp((char *)pbVar13,"prefix-meta");
        if (iVar4 == 0) {
          local_7 = 0;
          rl_generic_bind(1,&local_8,emacs_meta_keymap,_rl_keymap);
          return 0;
        }
        uVar9 = rl_named_function(pbVar13);
        rl_bind_key(uVar12,uVar9);
        return 0;
      }
      pcVar5 = "%s: unknown key modifier";
    }
    goto LAB_00124460;
  }
  param_1 = param_1 + lVar15;
  while( true ) {
    bVar1 = *param_1;
    pbVar13 = param_1;
    if (bVar1 == 0) break;
    if (bVar1 != 0x20 && bVar1 != 9) goto LAB_0012452c;
    param_1 = param_1 + 1;
  }
  bVar14 = 0;
LAB_00124574:
  iVar4 = FUN_00122664(param_1);
  if (iVar4 < 0) {
    iVar4 = FUN_001226cc(param_1);
    if (iVar4 < 0) goto LAB_001245c0;
    if (bVar14 == 0x22) {
      iVar4 = FUN_00122430(pbVar13,1,0x22);
      pbVar13[iVar4] = 0;
      pbVar13 = pbVar13 + 1;
      goto LAB_001245c0;
    }
  }
  sVar6 = strlen((char *)pbVar13);
  for (pbVar7 = pbVar13 + (sVar6 - 1); (pbVar13 <= pbVar7 && (*pbVar7 == 0x20 || *pbVar7 == 9));
      pbVar7 = pbVar7 + -1) {
  }
  if ((pbVar7[1] != 0) && (pbVar13 <= pbVar7 + 1)) {
    pbVar7[1] = 0;
  }
LAB_001245c0:
  rl_variable_bind(param_1,pbVar13);
  return 0;
LAB_0012452c:
  bVar1 = *pbVar13;
  bVar14 = 0;
  if (bVar1 != 0) {
    pbVar7 = pbVar13 + 1;
    if (bVar1 != 0x20 && bVar1 != 9) goto code_r0x00124544;
    *pbVar13 = 0;
    while( true ) {
      bVar14 = *pbVar7;
      pbVar13 = pbVar7;
      if ((bVar14 == 0) || (!(bVar14 == 0x20 || bVar14 == 9))) break;
      pbVar7 = pbVar7 + 1;
    }
  }
  goto LAB_00124574;
code_r0x00124544:
  pbVar13 = pbVar7;
  goto LAB_0012452c;
}

