// 功能：功能未能确认；可见对 strcmp、getenv 的调用。
// rea decompile_all
// name: setlocale
// address: 0x128340
// body: available
// range: 0x128340-0x128a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * setlocale(int __category,char *__locale)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  char *pcVar10;
  undefined **ppuVar11;
  char *pcVar12;
  char *local_e8;
  void *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0 [13];
  char *local_68 [13];
  
  uVar9 = (ulong)__category;
  if (0xc < uVar9) {
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar3) = 0x16;
    return (char *)0x0;
  }
  if (__locale == (char *)0x0) {
    return (&PTR_PTR_002482b8)[uVar9 + 0x10];
  }
  if (DAT_0024c038 == 0) {
    pcVar10 = (&PTR_PTR_002482b8)[uVar9 + 0x10];
    iVar1 = strcmp(__locale,pcVar10);
    if (iVar1 == 0) {
      return pcVar10;
    }
  }
  else {
    (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_00248768);
    pcVar10 = (&PTR_PTR_002482b8)[uVar9 + 0x10];
    iVar1 = strcmp(__locale,pcVar10);
    if (iVar1 == 0) {
      if (DAT_0024c038 == 0) {
        return pcVar10;
      }
      (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
      return (&PTR_PTR_002482b8)[uVar9 + 0x10];
    }
  }
  local_e0 = (void *)0x0;
  uStack_d8 = 0;
  pcVar10 = getenv("LOCPATH");
  if ((pcVar10 != (char *)0x0) && (*pcVar10 != '\0')) {
    iVar1 = argz_create_sep(pcVar10,0x3a,&local_e0,&uStack_d8);
    if ((iVar1 != 0) ||
       (iVar1 = argz_add_sep(&local_e0,&uStack_d8,"/usr/lib/locale",0x3a), iVar1 != 0)) {
      if (DAT_0024c038 == 0) {
        return (char *)0x0;
      }
      (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
      return (char *)0x0;
    }
  }
  if (__category == 6) {
    for (lVar3 = 0; (lVar3 == 6 || (local_d0[lVar3] = __locale, (int)lVar3 != 0xc));
        lVar3 = lVar3 + 1) {
    }
    local_e8 = strchr(__locale,0x3b);
    if (local_e8 != (char *)0x0) {
      local_e8 = strdup(__locale);
      pcVar10 = local_e8;
      if (local_e8 == (char *)0x0) {
        if (DAT_0024c038 == 0) {
          return (char *)0x0;
        }
        (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
        return (char *)0x0;
      }
LAB_00128918:
      pcVar12 = strchr(pcVar10,0x3d);
      if (pcVar12 != (char *)0x0) {
        lVar3 = 0;
        do {
          if (lVar3 != 6) {
            if (((ulong)(byte)(&DAT_00205ad0)[lVar3] == (long)pcVar12 - (long)pcVar10) &&
               (iVar1 = bcmp(pcVar10,"LC_COLLATE" + (byte)(&DAT_00205b70)[lVar3],
                             (long)pcVar12 - (long)pcVar10), iVar1 == 0)) goto code_r0x001289fc;
            if ((int)lVar3 == 0xc) goto LAB_00128990;
          }
          lVar3 = lVar3 + 1;
        } while( true );
      }
LAB_00128960:
      iVar1 = 1;
      lVar3 = 0;
      do {
        if (lVar3 != 6) {
          if (__locale == (char *)local_d0[lVar3]) {
LAB_00128990:
            if (DAT_0024c038 != 0) {
              (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
            }
            free(local_e8);
            puVar4 = PTR_00246e40;
            lVar3 = tpidr_el0;
            *(undefined4 *)(puVar4 + lVar3) = 0x16;
            return (char *)0x0;
          }
          if (iVar1 == 0xd) break;
        }
        lVar3 = lVar3 + 1;
        iVar1 = iVar1 + 1;
      } while( true );
    }
    lVar3 = 0xd;
    while (iVar1 = (int)lVar3 + -1, (int)lVar3 != 0) {
      if (iVar1 == 6) {
        lVar3 = 6;
        iVar1 = 5;
      }
      pcVar10 = (char *)FUN_00128b48(local_e0,uStack_d8,iVar1,local_d0 + iVar1);
      local_68[iVar1] = pcVar10;
      if (pcVar10 == (char *)0x0) {
LAB_00128540:
        if ((int)lVar3 != 0xd) goto LAB_00128558;
        goto LAB_00128594;
      }
      if (*(int *)(pcVar10 + 0x30) != -1) {
        pcVar10[0x30] = -1;
        pcVar10[0x31] = -1;
        pcVar10[0x32] = -1;
        pcVar10[0x33] = -1;
      }
      pcVar10 = (char *)local_d0[iVar1];
      if (pcVar10 != "C") {
        pcVar12 = (&PTR_PTR_002482b8)[(long)iVar1 + 0x10];
        iVar2 = strcmp(pcVar10,pcVar12);
        if (iVar2 == 0) {
          local_d0[iVar1] = pcVar12;
        }
        else {
          pcVar10 = strdup(pcVar10);
          local_d0[iVar1] = pcVar10;
          if (pcVar10 == (char *)0x0) goto LAB_00128540;
        }
      }
      lVar3 = (long)iVar1;
    }
    pcVar10 = (char *)FUN_00128128(6,local_d0);
    if (pcVar10 != (char *)0x0) {
      ppuVar11 = &PTR_LAB_00248338;
      lVar3 = 0;
      do {
        if (lVar3 != 6) {
          pcVar6 = (code *)(&PTR_FUN_002467f8)[lVar3];
          ppuVar11[-0x10] = local_68[lVar3];
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)();
          }
          puVar8 = (undefined1 *)local_d0[lVar3];
          puVar7 = *ppuVar11;
          if (puVar8 != puVar7) {
            if (puVar7 != &LAB_0021aad0) {
              free(puVar7);
            }
            *ppuVar11 = puVar8;
          }
          if ((int)lVar3 == 0xc) goto LAB_001288a4;
        }
        lVar3 = lVar3 + 1;
        ppuVar11 = ppuVar11 + 1;
      } while( true );
    }
LAB_00128558:
    do {
      if ((int)lVar3 != 6) {
        puVar7 = (undefined1 *)local_d0[lVar3];
        if ((puVar7 != &LAB_0021aad0) && (puVar7 != (&PTR_LAB_00248338)[lVar3])) {
          free(puVar7);
        }
        if ((int)lVar3 == 0xc) goto LAB_00128594;
      }
      lVar3 = lVar3 + 1;
    } while( true );
  }
  local_68[0] = __locale;
  puVar4 = (undefined *)FUN_00128b48(local_e0,uStack_d8,__category,local_68);
  if (puVar4 != (undefined *)0x0) {
    if (*(int *)(puVar4 + 0x30) != -1) {
      *(undefined4 *)(puVar4 + 0x30) = 0xffffffff;
    }
    if ((local_68[0] == "C") || (local_68[0] = strdup(local_68[0]), local_68[0] != (char *)0x0)) {
      puVar5 = (undefined *)FUN_00128128(__category,local_68);
      if (puVar5 != (undefined *)0x0) {
        (&PTR_PTR_002482b8)[uVar9] = puVar4;
        if ((code *)(&PTR_FUN_002467f8)[uVar9] != (code *)0x0) {
          (*(code *)(&PTR_FUN_002467f8)[uVar9])();
        }
        pcVar10 = local_68[0];
        pcVar12 = (&PTR_PTR_002482b8)[uVar9 + 0x10];
        if (local_68[0] != pcVar12) {
          if (pcVar12 != "C") {
            free(pcVar12);
          }
          (&PTR_PTR_002482b8)[uVar9 + 0x10] = pcVar10;
        }
        if (puVar5 != PTR_LAB_00248368) {
          if (PTR_LAB_00248368 != &LAB_0021aad0) {
            free(PTR_LAB_00248368);
          }
          PTR_LAB_00248368 = puVar5;
        }
        _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
        goto LAB_00128744;
      }
      if (local_68[0] != "C") {
        free(local_68[0]);
      }
    }
  }
  local_68[0] = (char *)0x0;
LAB_00128744:
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
  }
  free(local_e0);
  return local_68[0];
code_r0x001289fc:
  local_d0[(int)lVar3] = pcVar12 + 1;
  pcVar10 = strchr(pcVar12 + 1,0x3b);
  if (pcVar10 == (char *)0x0) goto LAB_00128960;
  *pcVar10 = '\0';
  pcVar10 = pcVar10 + 1;
  goto LAB_00128918;
LAB_00128594:
  pcVar10 = (char *)0x0;
  goto LAB_00128598;
LAB_001288a4:
  if (pcVar10 != PTR_LAB_00248368) {
    if (PTR_LAB_00248368 != &LAB_0021aad0) {
      free(PTR_LAB_00248368);
    }
    PTR_LAB_00248368 = pcVar10;
  }
  _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
LAB_00128598:
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
  }
  free(local_e0);
  free(local_e8);
  return pcVar10;
}

