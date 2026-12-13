// 功能：功能未能确认；检查 uVar20 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008218070
// address: 0xffffff8008218070
// body: available
// range: 0xffffff8008218070-0xffffff80082181c3 inclusive
// range: 0xffffff80082181c8-0xffffff80082183fb inclusive
// range: 0xffffff8008218400-0xffffff80082184d3 inclusive
// range: 0xffffff80082184d8-0xffffff800821859b inclusive
// range: 0xffffff80082185a0-0xffffff80082187e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_ffffff8008218070(long param_1,undefined4 param_2,uint param_3,long param_4,int param_5)

{
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  undefined4 uVar4;
  char cVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined4 *puVar16;
  int iVar17;
  char *pcVar18;
  uint uVar19;
  uint uVar20;
  
  FUN_ffffff8008014090();
  iVar17 = *(int *)(param_1 + 0x984) - param_3;
  if (param_5 == -1) {
    bVar3 = 0;
  }
  else {
    bVar3 = *(byte *)(*(long *)(param_1 + 0x368) + (long)param_5 * 0xd8 + 0xd0) & 1;
  }
  lVar15 = (long)(int)param_3;
  puVar10 = (undefined4 *)FUN_ffffff8008207288(param_1,param_2,param_3,param_4);
  pcVar18 = (char *)(param_4 + lVar15);
  if ((undefined4 *)0xfffffffffffff000 < puVar10) {
    return puVar10;
  }
  uVar19 = param_3;
  if (iVar17 < 8) {
    lVar6 = sp_el0;
    iVar7 = 0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_recover_leb_ffffff80086b9f60,0x288,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
LAB_ffffff800821841c:
    uVar20 = uVar19 + *(int *)(param_1 + 0x97c) & -*(int *)(param_1 + 0x97c);
    iVar8 = *(int *)(param_1 + 0x984) - uVar20;
    lVar15 = (int)uVar20 - lVar15;
    pcVar11 = pcVar18 + lVar15;
    if (0 < iVar8) {
      if (pcVar18[lVar15] == -1) {
        pcVar2 = pcVar11 + (ulong)(iVar8 - 1) + 1;
        do {
          pcVar11 = pcVar11 + 1;
          if (pcVar11 == pcVar2) goto LAB_ffffff80082181dc;
        } while (*pcVar11 == -1);
      }
      goto LAB_ffffff80082184e0;
    }
LAB_ffffff80082181dc:
    iVar17 = *(int *)(param_1 + 0x974);
    uVar20 = uVar19;
    if ((bVar3 != 0) && (puVar10 + 2 != *(undefined4 **)(puVar10 + 2))) {
      plVar12 = *(long **)(puVar10 + 4);
      cVar5 = *(char *)(plVar12[6] + 0x15);
      while (cVar5 == '\x01') {
        lVar15 = *plVar12;
        plVar13 = (long *)plVar12[1];
        uVar20 = *(uint *)((long)plVar12 + 0x24);
        *(long **)(lVar15 + 8) = plVar13;
        *plVar13 = lVar15;
        *plVar12 = (long)&DAT_dead000000000100;
        plVar12[1] = (long)&DAT_dead000000000200;
        FUN_ffffff8008151e68(plVar12);
        puVar10[1] = puVar10[1] + -1;
        if (puVar10 + 2 == *(undefined4 **)(puVar10 + 2)) break;
        plVar12 = *(long **)(puVar10 + 4);
        cVar5 = *(char *)(plVar12[6] + 0x15);
      }
    }
    if (param_5 == 0) {
      while ((int)(-iVar17 & uVar19) < (int)uVar20) {
        do {
        } while (puVar10 + 2 == *(undefined4 **)(puVar10 + 2));
        plVar13 = *(long **)(puVar10 + 4);
        lVar15 = *plVar13;
        plVar12 = (long *)plVar13[1];
        uVar20 = *(uint *)((long)plVar13 + 0x24);
        *(long **)(lVar15 + 8) = plVar12;
        *plVar12 = lVar15;
        *plVar13 = (long)&DAT_dead000000000100;
        plVar13[1] = (long)&DAT_dead000000000200;
        FUN_ffffff8008151e68(plVar13);
        puVar10[1] = puVar10[1] + -1;
      }
    }
    if ((uVar20 & 7) != 0) {
      lVar15 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_clean_buf_ffffff80086b9f78,0x1c0,
                 *(undefined4 *)(lVar15 + 0x408));
      FUN_ffffff8008271810();
    }
    uVar19 = *(int *)(param_1 + 0x974) + -1 + uVar20 & -*(int *)(param_1 + 0x974);
    FUN_ffffff80082003a8(param_1,param_4 + (int)uVar20,uVar19 - uVar20);
    FUN_ffffff8008270600
              (param_4 + (int)uVar20 + (long)(int)(uVar19 - uVar20),0xff,
               (long)(int)(*(int *)(param_1 + 0x984) - uVar19));
    FUN_ffffff80082073a0(param_1,puVar10,param_2,uVar19);
    uVar4 = *puVar10;
    uVar19 = param_3;
    if (puVar10 + 2 != *(undefined4 **)(puVar10 + 2)) {
      uVar19 = *(int *)(*(long *)(puVar10 + 4) + 0x24) + *(int *)(*(long *)(puVar10 + 4) + 0x28);
    }
    if (((*(byte *)(param_1 + 0x9a0) >> 1 & 1) != 0) && ((*(byte *)(param_1 + 0xdc8) >> 4 & 1) == 0)
       ) {
      plVar12 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2408040,0x18);
      if (plVar12 != (long *)0x0) {
        puVar14 = *(undefined8 **)(param_1 + 0xe08);
        *(undefined4 *)(plVar12 + 2) = uVar4;
        *(uint *)((long)plVar12 + 0x14) = uVar19;
        *plVar12 = param_1 + 0xe00;
        plVar12[1] = (long)puVar14;
        *(long **)(param_1 + 0xe08) = plVar12;
        *puVar14 = plVar12;
        return puVar10;
      }
      puVar16 = (undefined4 *)&DAT_fffffffffffffff4;
      goto LAB_ffffff8008218354;
    }
    if (uVar19 == 0) {
      iVar8 = FUN_ffffff80081fff00(param_1,uVar4);
joined_r0xffffff8008218694:
      if (iVar8 == 0) {
        return puVar10;
      }
    }
    else {
      uVar20 = *(int *)(param_1 + 0x974) + -1 + uVar19 & -*(int *)(param_1 + 0x974);
      if ((param_3 == 0) ||
         (iVar8 = FUN_ffffff80081ffc08(param_1,uVar4,*(undefined8 *)(puVar10 + 8),0,param_3,1),
         iVar8 == 0)) {
        if (((int)uVar19 < (int)uVar20) && (iVar17 = uVar20 - (uVar19 + 7 & 0xfffffff8), 0 < iVar17)
           ) {
          FUN_ffffff80082003a8
                    (param_1,*(long *)(puVar10 + 8) + ((long)(int)uVar20 - (long)iVar17),iVar17);
        }
        iVar8 = FUN_ffffff80081ffde8(param_1,uVar4,*(undefined8 *)(puVar10 + 8),uVar20);
        goto joined_r0xffffff8008218694;
      }
    }
LAB_ffffff8008218350:
    puVar16 = (undefined4 *)(long)iVar8;
    goto LAB_ffffff8008218354;
  }
  do {
    while (iVar7 = FUN_ffffff80082070f0(param_1,pcVar18,iVar17,param_2,uVar19,1), iVar7 == -2) {
      iVar8 = FUN_ffffff8008207430(param_1,puVar10,pcVar18,uVar19);
      if (iVar8 != 0) goto LAB_ffffff8008218350;
      uVar20 = *(int *)(pcVar18 + 0x10) + 7U & 0xfffffff8;
      iVar17 = iVar17 - uVar20;
      uVar19 = uVar19 + uVar20;
      pcVar18 = pcVar18 + (int)uVar20;
      if (iVar17 < 8) goto LAB_ffffff800821818c;
    }
    if (iVar7 < 1) {
      uVar20 = iVar7 + 4;
      bVar1 = iVar7 + 1U < 2;
      if ((!bVar1 && uVar20 != 0) && (bVar1 || uVar20 != 1)) {
        puVar16 = (undefined4 *)0xffffffffffffffea;
        FUN_ffffff80082239b8(param_1,s_unexpected_return_value__d_ffffff800879fa60,iVar7);
        goto LAB_ffffff8008218354;
      }
      if ((uVar20 & 0xfffffffb) == 0) goto LAB_ffffff8008218418;
      if (iVar7 != -3) goto LAB_ffffff8008218198;
      iVar8 = (*(int *)(param_1 + 0x97c) + 0x17 + uVar19 & -*(int *)(param_1 + 0x97c)) - uVar19;
      pcVar11 = pcVar18 + iVar8;
      if (iVar17 - iVar8 < 1) goto LAB_ffffff80082181dc;
      if (pcVar18[iVar8] != -1) goto LAB_ffffff80082186fc;
      pcVar2 = pcVar11 + (ulong)((iVar17 - iVar8) - 1) + 1;
      goto LAB_ffffff800821840c;
    }
    iVar17 = iVar17 - iVar7;
    uVar19 = uVar19 + iVar7;
    pcVar18 = pcVar18 + iVar7;
  } while (7 < iVar17);
LAB_ffffff800821818c:
  if ((iVar7 + 4U & 0xfffffffb) == 0) {
LAB_ffffff8008218418:
    lVar15 = (long)(int)uVar19;
    goto LAB_ffffff800821841c;
  }
LAB_ffffff8008218198:
  if (iVar17 < 1) goto LAB_ffffff80082181dc;
  if (*pcVar18 == -1) {
    pcVar11 = pcVar18 + 1;
    do {
      if (pcVar11 == pcVar18 + (ulong)(iVar17 - 1) + 1) goto LAB_ffffff80082181dc;
      cVar5 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar5 == -1);
  }
  uVar20 = uVar19 + *(int *)(param_1 + 0x97c) & -*(int *)(param_1 + 0x97c);
  iVar7 = *(int *)(param_1 + 0x984) - uVar20;
  lVar15 = (long)(int)uVar20 - (long)(int)uVar19;
  pcVar11 = pcVar18 + lVar15;
  if (iVar7 < 1) goto LAB_ffffff80082181dc;
  if (pcVar18[lVar15] == -1) {
    pcVar2 = pcVar11 + (ulong)(iVar7 - 1) + 1;
    do {
      pcVar11 = pcVar11 + 1;
      if (pcVar11 == pcVar2) goto LAB_ffffff80082181dc;
    } while (*pcVar11 == -1);
  }
  iVar7 = 0;
  pcVar11 = pcVar18 + 1;
  if (*pcVar18 == -1) {
    do {
      iVar7 = iVar7 + 1;
      if (iVar7 == iVar17) {
        lVar15 = -1;
        iVar7 = -1;
        goto LAB_ffffff80082186d0;
      }
      cVar5 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar5 == -1);
    lVar15 = (long)iVar7;
  }
  else {
    lVar15 = 0;
    iVar7 = 0;
  }
LAB_ffffff80082186d0:
  pcVar18 = pcVar18 + lVar15;
  uVar20 = uVar19 + iVar7;
  FUN_ffffff80082239b8(param_1,s_corrupt_empty_space_LEB__d__d__c_ffffff800879fa80,param_2,uVar19);
  goto LAB_ffffff8008218510;
  while (*pcVar11 == -1) {
LAB_ffffff800821840c:
    pcVar11 = pcVar11 + 1;
    if (pcVar2 == pcVar11) goto LAB_ffffff80082181dc;
  }
LAB_ffffff80082186fc:
  iVar8 = *(int *)(pcVar18 + 0x10);
  iVar9 = FUN_ffffff8008200168(param_1,pcVar18,param_2,uVar19,1,0);
  if (iVar9 == -0x75) {
    iVar8 = (iVar8 + uVar19 + *(int *)(param_1 + 0x97c) + -1 & -*(int *)(param_1 + 0x97c)) - uVar19;
    pcVar11 = pcVar18 + iVar8;
    if (iVar17 - iVar8 < 1) goto LAB_ffffff80082181dc;
    if (pcVar18[iVar8] == -1) {
      pcVar2 = pcVar11 + (ulong)((iVar17 - iVar8) - 1) + 1;
      do {
        pcVar11 = pcVar11 + 1;
        if (pcVar2 == pcVar11) goto LAB_ffffff80082181dc;
      } while (*pcVar11 == -1);
    }
  }
LAB_ffffff80082184e0:
  FUN_ffffff80082239b8(param_1,s_corruption__d_ffffff800879fab8,iVar7);
  FUN_ffffff80082070f0(param_1,pcVar18,iVar17,param_2,uVar19,0);
  uVar20 = uVar19;
LAB_ffffff8008218510:
  puVar16 = (undefined4 *)0xffffffffffffff8b;
  FUN_ffffff80082074f8(param_1,param_2,uVar20,pcVar18);
LAB_ffffff8008218354:
  FUN_ffffff80082239b8(param_1,s_LEB__d_scanning_failed_ffffff800879eaf0,param_2);
  FUN_ffffff80082075b0(puVar10);
  return puVar16;
}

