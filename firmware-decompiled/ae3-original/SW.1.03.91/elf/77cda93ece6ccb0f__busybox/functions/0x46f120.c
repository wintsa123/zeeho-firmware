// 功能：功能未能确认；可见将 1 写入 DAT_00526728 的操作。
// rea decompile_all
// name: FUN_0046f120
// address: 0x46f120
// body: available
// range: 0x46f120-0x46f70b inclusive
// range: 0x46f710-0x46f743 inclusive
// range: 0x46f748-0x46f7c3 inclusive
// range: 0x46f7c8-0x46f7e3 inclusive
// range: 0x46f7e8-0x46f893 inclusive
// range: 0x46f898-0x46f98f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46f934 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x46f96c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x46f98c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046f120(void)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  char *local_8;
  
  DAT_005265f8 = FUN_00497160();
  DAT_00526560 = DAT_00529de8;
  DAT_00526570 = (undefined2)DAT_00529e10;
  pcVar6 = (char *)FUN_0041a800("LD_WARN");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  DAT_00529e50 = (uint)(*pcVar6 != '\0');
  if ((DAT_00529e00 == 0) ||
     (plVar7 = (long *)FUN_00493780("","",1,0,0,0), lVar13 = DAT_00529e00, plVar7 == (long *)0x0))
  goto LAB_0046f588;
  uVar15 = 0;
  uVar3 = *(ushort *)(DAT_00529e00 + 0x38);
  lVar8 = *(long *)(DAT_00529e00 + 0x20);
  *(ushort *)(plVar7 + 0x56) = uVar3;
  piVar9 = (int *)(lVar13 + lVar8);
  uVar16 = (ulong)uVar3;
  plVar7[0x54] = (long)piVar9;
  if (uVar16 != 0) {
    do {
      while (iVar5 = *piVar9, iVar5 == 2) {
        uVar11 = *(ulong *)(piVar9 + 10);
        uVar15 = uVar15 + 1;
        plVar14 = (long *)(piVar9 + 4);
        piVar9 = piVar9 + 0xe;
        plVar7[2] = *plVar14;
        *(short *)((long)plVar7 + 0x2b2) = (short)(uVar11 >> 4);
        if (uVar16 == uVar15) goto LAB_0046f230;
      }
      if (iVar5 == 1) {
        if (*plVar7 == 0) {
          lVar8 = *(long *)(piVar9 + 4);
          *plVar7 = lVar8;
        }
        else {
          lVar8 = *(long *)(piVar9 + 4);
        }
        uVar11 = lVar8 + *(long *)(piVar9 + 10);
        if ((ulong)plVar7[0x69] <= uVar11) {
          plVar7[0x69] = uVar11;
        }
        if (((piVar9[1] & 1U) != 0) && ((ulong)plVar7[0x6a] <= uVar11)) {
          plVar7[0x6a] = uVar11;
        }
      }
      else if (iVar5 == 7) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("ph->p_type != 7","setup-vdso.h",0x3d,"setup_vdso");
      }
      uVar15 = uVar15 + 1;
      piVar9 = piVar9 + 0xe;
    } while (uVar16 != uVar15);
  }
LAB_0046f230:
  lVar17 = plVar7[2];
  lVar8 = lVar13 - *plVar7;
  puVar12 = (ulong *)(lVar17 + lVar8);
  *plVar7 = lVar8;
  plVar7[2] = (long)puVar12;
  plVar7[0x68] = lVar13;
  plVar7[0x69] = plVar7[0x69] + lVar8;
  plVar7[0x6a] = plVar7[0x6a] + lVar8;
  if (puVar12 != (ulong *)0x0) {
    uVar15 = *(ulong *)(lVar17 + lVar8);
    while (uVar15 != 0) {
      if (uVar15 < 0x22) {
LAB_0046f2b8:
        plVar7[uVar15 + 8] = (long)puVar12;
      }
      else {
        if (0x6fffffff - uVar15 < 0x10) {
          uVar15 = 0x70000021 - uVar15;
          goto LAB_0046f2b8;
        }
        uVar4 = ((int)uVar15 << 1) >> 1;
        if (uVar4 < 0xfffffffd) {
          if (0x6ffffdff - uVar15 < 0xc) {
            plVar7[0x6ffffe3c - uVar15] = (long)puVar12;
          }
          else if (0x6ffffeff - uVar15 < 0xb) {
            plVar7[0x6fffff48 - uVar15] = (long)puVar12;
          }
        }
        else {
          plVar7[(ulong)(0x31 - uVar4) + 8] = (long)puVar12;
        }
      }
      puVar12 = puVar12 + 2;
      uVar15 = *puVar12;
    }
    if (lVar8 != 0) {
      puVar10 = (undefined8 *)plVar7[0xc];
      bVar1 = puVar10 != (undefined8 *)0x0;
      if (bVar1) {
        DAT_00525068 = *puVar10;
        DAT_00525070 = puVar10[1] + lVar8;
        plVar7[0xc] = (long)&DAT_00525068;
      }
      uVar16 = (ulong)bVar1;
      puVar10 = (undefined8 *)plVar7[0xb];
      uVar15 = uVar16;
      if (puVar10 != (undefined8 *)0x0) {
        uVar15 = (ulong)(bVar1 + 1);
        (&DAT_00525068)[uVar16 * 2] = *puVar10;
        (&DAT_00525070)[uVar16 * 2] = puVar10[1] + lVar8;
        plVar7[0xb] = (long)(&DAT_00525068 + uVar16 * 2);
      }
      puVar10 = (undefined8 *)plVar7[0xd];
      uVar16 = uVar15;
      if (puVar10 != (undefined8 *)0x0) {
        uVar16 = (ulong)((int)uVar15 + 1);
        (&DAT_00525068)[uVar15 * 2] = *puVar10;
        (&DAT_00525070)[uVar15 * 2] = puVar10[1] + lVar8;
        plVar7[0xd] = (long)(&DAT_00525068 + uVar15 * 2);
      }
      puVar10 = (undefined8 *)plVar7[0xe];
      uVar15 = uVar16;
      if (puVar10 != (undefined8 *)0x0) {
        uVar15 = (ulong)((int)uVar16 + 1);
        (&DAT_00525068)[uVar16 * 2] = *puVar10;
        (&DAT_00525070)[uVar16 * 2] = puVar10[1] + lVar8;
        plVar7[0xe] = (long)(&DAT_00525068 + uVar16 * 2);
      }
      puVar10 = (undefined8 *)plVar7[0xf];
      uVar16 = uVar15;
      if (puVar10 != (undefined8 *)0x0) {
        uVar16 = (ulong)((int)uVar15 + 1);
        (&DAT_00525068)[uVar15 * 2] = *puVar10;
        (&DAT_00525070)[uVar15 * 2] = puVar10[1] + lVar8;
        plVar7[0xf] = (long)(&DAT_00525068 + uVar15 * 2);
      }
      puVar10 = (undefined8 *)plVar7[0x1f];
      uVar15 = uVar16;
      if (puVar10 != (undefined8 *)0x0) {
        uVar15 = (ulong)((int)uVar16 + 1);
        (&DAT_00525068)[uVar16 * 2] = *puVar10;
        (&DAT_00525070)[uVar16 * 2] = puVar10[1] + lVar8;
        plVar7[0x1f] = (long)(&DAT_00525068 + uVar16 * 2);
      }
      puVar10 = (undefined8 *)plVar7[0x39];
      uVar16 = uVar15;
      if (puVar10 != (undefined8 *)0x0) {
        uVar16 = (ulong)((int)uVar15 + 1);
        (&DAT_00525068)[uVar15 * 2] = *puVar10;
        (&DAT_00525070)[uVar15 * 2] = puVar10[1] + lVar8;
        plVar7[0x39] = (long)(&DAT_00525068 + uVar15 * 2);
      }
      puVar10 = (undefined8 *)plVar7[0x53];
      if (puVar10 != (undefined8 *)0x0) {
        (&DAT_00525068)[uVar16 * 2] = *puVar10;
        (&DAT_00525070)[uVar16 * 2] = puVar10[1] + lVar8;
        plVar7[0x53] = (long)(&DAT_00525068 + uVar16 * 2);
      }
    }
    if ((plVar7[0x1c] != 0) && (*(long *)(plVar7[0x1c] + 8) != 7)) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("info[20]->d_un.d_val == 7","get-dynamic-info.h",0x79,"elf_get_dynamic_info");
    }
    if ((plVar7[0xf] != 0) && (*(long *)(plVar7[0x11] + 8) != 0x18)) goto LAB_0046f950;
    lVar13 = plVar7[0x26];
    if (lVar13 != 0) {
      uVar4 = (uint)*(undefined8 *)(lVar13 + 8);
      *(uint *)(plVar7 + 0x7b) = uVar4;
      if ((uVar4 >> 1 & 1) != 0) {
        plVar7[0x18] = lVar13;
      }
      if ((uVar4 >> 2 & 1) != 0) {
        plVar7[0x1e] = lVar13;
      }
      if ((uVar4 >> 3 & 1) != 0) {
        plVar7[0x20] = lVar13;
      }
    }
    if (plVar7[0x2e] != 0) {
      uVar15 = *(ulong *)(plVar7[0x2e] + 8);
      *(uint *)((long)plVar7 + 0x3d4) = (uint)uVar15;
      if (((DAT_00529e38 >> 6 & 1) == 0) || ((uVar15 & 0xfffff716) == 0)) {
        if ((uVar15 & 1) != 0) goto LAB_0046f888;
      }
      else {
        FUN_00495cd0("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n",
                     (uint)uVar15 & 0xfffff716);
        if ((*(uint *)((long)plVar7 + 0x3d4) & 1) != 0) {
LAB_0046f888:
          plVar7[0x20] = plVar7[0x2e];
        }
      }
    }
    if (plVar7[0x25] != 0) {
      plVar7[0x17] = 0;
    }
  }
  FUN_004935f8(plVar7);
  plVar14 = (long *)plVar7[0x71];
  lVar13 = plVar7[0x16];
  *(byte *)((long)plVar7 + 0x314) = *(byte *)((long)plVar7 + 0x314) | 4;
  *(undefined4 *)((long)plVar7 + 0x3cc) = 1;
  *plVar14 = (long)(plVar7 + 5);
  *(undefined4 *)(plVar14 + 1) = 1;
  if (lVar13 != 0) {
    lVar13 = *(long *)(plVar7[0xd] + 8) + *(long *)(lVar13 + 8);
    lVar8 = FUN_00401240(lVar13);
    lVar17 = FUN_00437870(lVar8 + 1);
    if (lVar17 == 0) {
      FUN_00495de0(2,"out of memory\n");
      FUN_004458b8(0x7f);
LAB_0046f950:
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("info[9]->d_un.d_val == sizeof (Elf64_Rela)","get-dynamic-info.h",0x81,
                   "elf_get_dynamic_info");
    }
    plVar14 = (long *)plVar7[7];
    lVar13 = FUN_00401d00(lVar17,lVar13,lVar8 + 1);
    plVar7[1] = lVar13;
    *plVar14 = lVar13;
  }
  FUN_004936a0(plVar7,0);
  DAT_00526728 = 1;
  DAT_00529de0 = plVar7;
LAB_0046f588:
  FUN_0041a800("LD_LIBRARY_PATH");
  FUN_00491558();
  DAT_00529e08 = DAT_00529e28;
  pcVar6 = (char *)FUN_0041a800("LD_BIND_NOW");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  DAT_00529e40 = (uint)(*pcVar6 == '\0');
  pcVar6 = (char *)FUN_0041a800("LD_BIND_NOT");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  DAT_00529e3c = (uint)(*pcVar6 != '\0');
  pcVar6 = (char *)FUN_0041a800("LD_DYNAMIC_WEAK");
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "";
  }
  DAT_00529e4c = (uint)(*pcVar6 == '\0');
  DAT_00529db0 = (char *)FUN_0041a800("LD_PROFILE_OUTPUT");
  if ((DAT_00529db0 == (char *)0x0) || (*DAT_00529db0 == '\0')) {
    iVar5 = 9;
    if (DAT_00525130 == 0) {
      iVar5 = 0;
    }
    DAT_00529db0 = "/var/tmp" + iVar5;
  }
  if (DAT_00525130 != 0) {
    pcVar6 = "GCONV_PATH";
    do {
      FUN_0041adf8(pcVar6);
      lVar13 = FUN_0043b290(pcVar6,0);
      pcVar6 = (char *)(lVar13 + 1);
    } while (pcVar6 < "");
    iVar5 = FUN_0045ede8("/etc/suid-debug",0);
    if (iVar5 != 0) {
      FUN_0041adf8("MALLOC_CHECK_");
    }
  }
  pcVar6 = (char *)FUN_0041a800("LD_ASSUME_KERNEL");
  if (pcVar6 != (char *)0x0) {
    uVar16 = 0x10;
    uVar15 = 0;
    lVar13 = 0;
    while( true ) {
      uVar11 = FUN_0041baa0(pcVar6,&local_8,0,0);
      if ((0xfe < uVar11) || (local_8 == pcVar6)) goto LAB_0046f6c4;
      if (lVar13 == 2) break;
      cVar2 = *local_8;
      if (cVar2 != '\0' && cVar2 != '.') goto LAB_0046f6c4;
      uVar15 = uVar15 | uVar11 << (uVar16 & 0x3f);
      if (cVar2 == '\0') goto LAB_0046f6b8;
      lVar13 = lVar13 + 1;
      pcVar6 = local_8 + 1;
      uVar16 = (ulong)((int)uVar16 - 8);
    }
    uVar15 = uVar15 | uVar11;
LAB_0046f6b8:
    if (uVar15 != 0) {
      DAT_00529e54 = (undefined4)uVar15;
    }
  }
LAB_0046f6c4:
  if (DAT_00529dd8 != 0) {
    DAT_00529db8 = FUN_00401240();
  }
  if ((DAT_00529de8 == (int *)0x0) || (DAT_00529e10 == 0)) {
    return;
  }
  piVar9 = DAT_00529de8;
  if (*DAT_00529de8 != 0x6474e551) {
    lVar13 = 0;
    do {
      piVar9 = piVar9 + 0xe;
      lVar13 = lVar13 + 1;
      if (lVar13 == DAT_00529e10) {
        return;
      }
    } while (*piVar9 != 0x6474e551);
  }
  DAT_00526730 = piVar9[1];
  return;
}

