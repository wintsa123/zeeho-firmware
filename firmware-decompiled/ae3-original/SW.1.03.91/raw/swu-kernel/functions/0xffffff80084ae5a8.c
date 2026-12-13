// 功能：功能未能确认；根据 iVar3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80084ae5a8
// address: 0xffffff80084ae5a8
// body: available
// range: 0xffffff80084ae5a8-0xffffff80084ae693 inclusive
// range: 0xffffff80084ae698-0xffffff80084ae76b inclusive
// range: 0xffffff80084ae770-0xffffff80084ae913 inclusive
// range: 0xffffff80084ae918-0xffffff80084ae9ab inclusive
// range: 0xffffff80084ae9b0-0xffffff80084aeadf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084ae5a8(long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  char *pcVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  int *piVar14;
  undefined8 uVar15;
  uint local_4;
  
  lVar1 = param_1 + 0x58;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  plVar13 = *(long **)(param_1 + 0x1d8);
  do {
    if ((long *)(param_1 + 0x1d8) == plVar13) {
      FUN_ffffff80084ac810(param_1,0);
      FUN_ffffff8008681908(lVar1);
      return 0;
    }
    piVar14 = (int *)(plVar13 + -3);
    if ((*(byte *)((long)plVar13 + 0x4c) >> 3 & 1) != 0) goto LAB_ffffff80084ae868;
    uVar2 = *(uint *)(plVar13 + 0xe);
    if (uVar2 == 0) {
      iVar3 = *piVar14;
      iVar4 = 0;
      switch(iVar3) {
      case 2:
      case 3:
        goto switchD_ffffff80084ae9ec_caseD_2;
      case 0x1c:
        goto switchD_ffffff80084ae65c_caseD_1c;
      }
      goto switchD_ffffff80084ae65c_caseD_8;
    }
    lVar5 = FUN_ffffff8008150d68
                      (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3,0x24080c0);
    plVar13[0x10] = lVar5;
    if (lVar5 == 0) {
      FUN_ffffff8008681908(lVar1);
      return 0xfffffff4;
    }
    iVar3 = *piVar14;
    switch(iVar3) {
    case 2:
    case 3:
      iVar4 = *(int *)(plVar13 + 0xe);
switchD_ffffff80084ae9ec_caseD_2:
      if (iVar3 != 3) {
        pcVar8 = &DAT_ffffff80087dff30;
        lVar5 = plVar13[2];
      }
      else {
        pcVar8 = s_demux_ffffff80087dff38;
        lVar5 = plVar13[2];
      }
      uVar11 = (ulong)(iVar3 != 3);
      if (iVar4 == 1) {
        plVar9 = (long *)(piVar14 + (uVar11 + 0xe) * 4);
        if (plVar9 == *(long **)(piVar14 + (uVar11 + 0xe) * 4)) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(lVar5 + 0x10),s_ASoC___s__s_has_no_paths_ffffff80087dff70,
                     pcVar8,plVar13[-2]);
          lVar5 = plVar13[2];
        }
        else {
          iVar4 = FUN_ffffff80084ae300(piVar14,0);
          if (iVar4 < 0) break;
          lVar5 = *plVar9;
          while (plVar7 = (long *)(lVar5 - (uVar11 * 0x10 + 0x28)),
                plVar9 != plVar7 + (uVar11 + 2) * 2 + 1) {
            if (*plVar7 != 0) {
              lVar5 = *(long *)(*(long *)plVar13[0x10] + 0x80);
              plVar10 = *(long **)(lVar5 + 0x18);
              *(long **)(lVar5 + 0x18) = plVar7 + 9;
              plVar7[9] = lVar5 + 0x10;
              plVar7[10] = (long)plVar10;
              *plVar10 = (long)(plVar7 + 9);
            }
            lVar5 = plVar7[(uVar11 + 2) * 2 + 1];
          }
          lVar5 = plVar13[2];
        }
      }
      else {
        FUN_ffffff8008371618
                  (*(undefined8 *)(lVar5 + 0x10),s_ASoC___s__s_has_incorrect_number_ffffff80087dff40
                   ,pcVar8,plVar13[-2]);
        lVar5 = plVar13[2];
      }
      goto LAB_ffffff80084ae7e8;
    case 4:
    case 5:
    case 0xf:
      iVar4 = *(int *)(plVar13 + 0xe);
      lVar5 = (long)(plVar13 + 0x1b);
      uVar11 = 0;
      if (0 < iVar4) {
        do {
          plVar9 = (long *)(plVar13[0x1b] + -0x38);
          if (lVar5 != plVar13[0x1b]) {
            uVar12 = -(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
            do {
              while (*plVar9 != *(long *)(plVar13[0xf] + (long)(int)uVar11 * 0x50 + 0x10)) {
LAB_ffffff80084ae698:
                plVar7 = plVar9 + 7;
                plVar9 = (long *)(*plVar7 + -0x38);
                if (lVar5 == *plVar7) goto LAB_ffffff80084ae720;
              }
              lVar6 = *(long *)(plVar13[0x10] + uVar12);
              if (lVar6 == 0) {
                iVar4 = FUN_ffffff80084ae300(piVar14,uVar11);
                if (iVar4 < 0) goto switchD_ffffff80084ae65c_caseD_8;
                lVar6 = *(long *)(plVar13[0x10] + uVar12);
              }
              lVar6 = *(long *)(lVar6 + 0x80);
              plVar7 = *(long **)(lVar6 + 0x18);
              *(long **)(lVar6 + 0x18) = plVar9 + 9;
              plVar9[9] = lVar6 + 0x10;
              plVar9[10] = (long)plVar7;
              *plVar7 = (long)(plVar9 + 9);
              lVar6 = *(long *)(*(long *)(*(long *)(plVar13[0x10] + uVar12) + 0x80) + 8);
              if (lVar6 == 0) goto LAB_ffffff80084ae698;
              FUN_ffffff80084ac060(*(undefined8 *)(lVar6 + 0x28),lVar6,plVar9[1],0,0);
              plVar7 = plVar9 + 7;
              plVar9 = (long *)(*plVar7 + -0x38);
            } while (lVar5 != *plVar7);
LAB_ffffff80084ae720:
            iVar4 = *(int *)(plVar13 + 0xe);
          }
          uVar2 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar2;
        } while ((int)uVar2 < iVar4);
      }
      break;
    case 6:
    case 7:
      iVar4 = 0;
      if (0 < *(int *)(plVar13 + 0xe)) {
        do {
          iVar3 = FUN_ffffff80084ae300(piVar14,iVar4);
          if (iVar3 < 0) {
            lVar5 = plVar13[2];
            goto LAB_ffffff80084ae7e8;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(plVar13 + 0xe));
      }
      break;
    case 0x1c:
switchD_ffffff80084ae65c_caseD_1c:
      lVar5 = plVar13[2];
      if ((1 < *(uint *)(plVar13 + 6)) && (0 < *(int *)(plVar13 + 0xe))) {
        iVar4 = 0;
        uVar15 = *(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20);
        do {
          lVar6 = FUN_ffffff80084a3e88(plVar13[0xf] + (long)iVar4 * 0x50,piVar14,plVar13[-2],0);
          iVar3 = FUN_ffffff80084881b0(uVar15,lVar6);
          if (iVar3 < 0) {
            FUN_ffffff8008371618
                      (*(undefined8 *)(lVar5 + 0x10),
                       s_ASoC__failed_to_add_widget__s_da_ffffff80087dfef8,plVar13[-2],
                       *(undefined8 *)(plVar13[0xf] + (long)iVar4 * 0x50 + 0x10),iVar3);
            lVar5 = plVar13[2];
            goto LAB_ffffff80084ae7e8;
          }
          *(int **)(lVar6 + 0x80) = piVar14;
          *(long *)(plVar13[0x10] + (long)iVar4 * 8) = lVar6;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(plVar13 + 0xe));
        break;
      }
      goto LAB_ffffff80084ae7e8;
    }
switchD_ffffff80084ae65c_caseD_8:
    lVar5 = plVar13[2];
LAB_ffffff80084ae7e8:
    if (*(int *)(plVar13 + 7) < 0) {
LAB_ffffff80084ae828:
      *(byte *)((long)plVar13 + 0x4c) = *(byte *)((long)plVar13 + 0x4c) | 8;
      if (plVar13 + 0x21 == (long *)plVar13[0x21]) {
LAB_ffffff80084aea1c:
        lVar5 = *(long *)(lVar5 + 0x20);
        plVar9 = *(long **)(lVar5 + 0x210);
        *(long **)(lVar5 + 0x210) = plVar13 + 0x21;
        plVar13[0x21] = lVar5 + 0x208;
        plVar13[0x22] = (long)plVar9;
        *plVar9 = (long)(plVar13 + 0x21);
        lVar5 = plVar13[2];
      }
    }
    else {
      if (*(long *)(lVar5 + 0x18) != 0) {
        FUN_ffffff80084b5a88(*(long *)(lVar5 + 0x18),*(int *)(plVar13 + 7),&local_4);
        lVar5 = plVar13[2];
      }
      local_4 = local_4 >> (ulong)(*(byte *)((long)plVar13 + 0x3c) & 0x1f) & *(uint *)(plVar13 + 8);
      if (local_4 != *(uint *)((long)plVar13 + 0x44)) goto LAB_ffffff80084ae828;
      *(byte *)((long)plVar13 + 0x4c) = *(byte *)((long)plVar13 + 0x4c) | 1;
      *(byte *)((long)plVar13 + 0x4c) = *(byte *)((long)plVar13 + 0x4c) | 8;
      if (plVar13 + 0x21 == (long *)plVar13[0x21]) goto LAB_ffffff80084aea1c;
    }
    if (((*(long *)(lVar5 + 0x60) != 0) && (plVar13[-2] != 0)) &&
       (lVar5 = FUN_ffffff80082240c8
                          (plVar13[-2],0x124,*(long *)(lVar5 + 0x60),piVar14,&DAT_ffffff80086fef70),
       lVar5 == 0)) {
      FUN_ffffff8008371700
                (*(undefined8 *)(plVar13[2] + 0x10),
                 s_ASoC__Failed_to_create__s_debugf_ffffff80087dff90,plVar13[-2]);
    }
LAB_ffffff80084ae868:
    plVar13 = (long *)*plVar13;
  } while( true );
}

