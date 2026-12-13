// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080dc364
// address: 0xffffff80080dc364
// body: available
// range: 0xffffff80080dc364-0xffffff80080dc4fb inclusive
// range: 0xffffff80080dc500-0xffffff80080dc54b inclusive
// range: 0xffffff80080dc550-0xffffff80080dc5a3 inclusive
// range: 0xffffff80080dc5a8-0xffffff80080dc64b inclusive
// range: 0xffffff80080dc650-0xffffff80080dc823 inclusive
// range: 0xffffff80080dc828-0xffffff80080dc8a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff80080dc364(long *param_1,uint param_2)

{
  long *plVar1;
  short sVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  undefined4 uVar13;
  long lVar14;
  uint uVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  plVar1 = param_1 + 0x213;
  plVar12 = (long *)param_1[3];
  iVar5 = (int)param_1[0x41b];
  puVar16 = (undefined8 *)param_1[0x418];
  if (plVar12 == (long *)0x0) {
    switch(*(undefined2 *)puVar16) {
    case 1:
    case 4:
      goto switchD_ffffff80080dc514_caseD_1;
    default:
      lVar14 = *param_1;
      uVar15 = *(uint *)(lVar14 + 0x68);
      FUN_ffffff80080dbcf0(param_1,plVar1,0,0,param_2);
      uVar15 = uVar15 & 7;
      FUN_ffffff80080dba38((uint *)(lVar14 + 0x68),0,plVar1,param_2 | 0x10000000);
      break;
    case 10:
switchD_ffffff80080dc514_caseD_a:
      if ((param_2 & 0x40) == 0 && plVar12 != (long *)0x0) {
        lVar9 = *plVar12;
        iVar11 = *(int *)(lVar9 + (&DAT_ffffff80089be8c8)[iVar5] + 8);
        if (iVar11 != -1) {
          if (*(int *)(puVar16 + 5) <= iVar11) {
            *(undefined4 *)(lVar9 + (&DAT_ffffff80089be8c8)[iVar5] + 8) = 0xffffffff;
          }
          return 1;
        }
        uVar13 = *(undefined4 *)((long)puVar16 + 4);
        lVar14 = *param_1;
        lVar17 = puVar16[4] - puVar16[3];
LAB_ffffff80080dc688:
        lVar8 = (&DAT_ffffff80089be8c8)[iVar5];
        *(int *)(lVar9 + lVar8 + 4) = *(int *)(puVar16 + 5) + -1;
        iVar11 = *(int *)(puVar16 + 5);
        if (0x31 < iVar11) goto LAB_ffffff80080dc7b4;
        if (iVar11 < 0) {
          if (DAT_ffffff8008a8b597 == '\0') {
            DAT_ffffff8008a8b597 = 1;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080dc7b4);
            (*pcVar3)();
          }
          goto LAB_ffffff80080dc7b4;
        }
        lVar9 = lVar9 + lVar8 + (long)iVar11 * 8;
        lVar8 = puVar16[1];
        lVar10 = *(long *)(lVar9 + 0x10);
        *(undefined8 *)(lVar9 + 0x10) = 0;
        bVar4 = lVar10 == lVar8;
        FUN_ffffff80080dbcf0(param_1,plVar1,0,0,param_2);
        FUN_ffffff80080dba38(lVar14 + 0x68,lVar17,plVar1,param_2);
        if (0 < *(int *)(puVar16 + 5) * 2) goto LAB_ffffff80080dc704;
LAB_ffffff80080dc724:
        if (!bVar4) {
          FUN_ffffff80080d8f48(plVar1,&DAT_ffffff8008790570,puVar16[1]);
          goto LAB_ffffff80080dc73c;
        }
      }
      else {
        uVar13 = *(undefined4 *)((long)puVar16 + 4);
        lVar14 = *param_1;
        lVar17 = puVar16[4] - puVar16[3];
        if (plVar12 != (long *)0x0) {
          lVar9 = *plVar12;
          goto LAB_ffffff80080dc688;
        }
LAB_ffffff80080dc7b4:
        FUN_ffffff80080dbcf0(param_1,plVar1,0,0,param_2);
        FUN_ffffff80080dba38(lVar14 + 0x68,lVar17,plVar1,param_2);
        bVar4 = true;
        if (0 < *(int *)(puVar16 + 5) * 2) {
LAB_ffffff80080dc704:
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 1;
            FUN_ffffff80080d9400(plVar1,0x20);
          } while (iVar11 < *(int *)(puVar16 + 5) * 2);
          goto LAB_ffffff80080dc724;
        }
      }
      FUN_ffffff80080d9128(plVar1,&DAT_ffffff8008790568);
LAB_ffffff80080dc73c:
      if ((param_2 & 1) != 0) {
        FUN_ffffff80080d8f48(plVar1,s__Overruns___lu__ffffff8008790580,puVar16[2]);
      }
      FUN_ffffff80080dbb30(param_1,puVar16[1],10,iVar5,uVar13,param_2);
      if ((int)param_1[0x417] == 0) {
        return (ulong)((ulong)param_1[0x415] <= (ulong)param_1[0x414]);
      }
      return 0;
    case 0xb:
switchD_ffffff80080dc514_caseD_b:
      local_18 = *puVar16;
      uStack_10 = puVar16[1];
      local_8 = *(undefined4 *)(puVar16 + 2);
      uVar6 = FUN_ffffff80080dbf00(&local_18,plVar1,param_1,param_2);
      return uVar6;
    }
  }
  else {
    lVar14 = *plVar12 + (&DAT_ffffff80089be8c8)[iVar5];
    if (*(int *)(lVar14 + 0xc) != 0) {
      *(undefined4 *)(lVar14 + 0xc) = 0;
      return 1;
    }
    if ((int)plVar12[9] != 0) {
      *(undefined4 *)(param_1 + 0x41b) = *(undefined4 *)((long)plVar12 + 0x4c);
      uVar6 = FUN_ffffff80080dbf00(plVar12 + 1,plVar1,param_1,param_2);
      if (((int)uVar6 == 1) && (iVar5 != (int)param_1[0x41b])) {
        *(undefined4 *)((&DAT_ffffff80089be8c8)[(int)param_1[0x41b]] + *plVar12 + 0xc) = 1;
        *(int *)(param_1 + 0x41b) = iVar5;
        return 3;
      }
      *(int *)(param_1 + 0x41b) = iVar5;
      return uVar6;
    }
    switch(*(undefined2 *)puVar16) {
    case 1:
    case 4:
      goto switchD_ffffff80080dc514_caseD_1;
    default:
      lVar14 = *param_1;
      iVar5 = *(int *)((&DAT_ffffff80089be8c8)[iVar5] + *plVar12 + 4);
      uVar15 = *(uint *)(lVar14 + 0x68);
      FUN_ffffff80080dbcf0(param_1,plVar1,0,0,param_2);
      uVar15 = uVar15 & 7;
      FUN_ffffff80080dba38((uint *)(lVar14 + 0x68),0,plVar1,param_2 | 0x10000000);
      if ((0 < iVar5) && (iVar5 = (iVar5 + 1) * 2, 0 < iVar5)) {
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          FUN_ffffff80080d9400(plVar1,0x20);
        } while (iVar11 != iVar5);
      }
      break;
    case 10:
      goto switchD_ffffff80080dc514_caseD_a;
    case 0xb:
      goto switchD_ffffff80080dc514_caseD_b;
    }
  }
  FUN_ffffff80080d9128(plVar1,&DAT_ffffff8008790598);
  sVar2 = *(short *)param_1[0x418];
  if (sVar2 == 6) {
    uVar6 = FUN_ffffff80080d8210(param_1);
    iVar5 = (int)uVar6;
  }
  else if (sVar2 == 0xe) {
    uVar6 = FUN_ffffff80080d81b0(param_1);
    iVar5 = (int)uVar6;
  }
  else if (sVar2 == 5) {
    uVar6 = FUN_ffffff80080d8278(param_1);
    iVar5 = (int)uVar6;
  }
  else {
    lVar14 = FUN_ffffff80080d8df0(*(undefined2 *)puVar16);
    if (lVar14 == 0) {
switchD_ffffff80080dc514_caseD_1:
      return 2;
    }
    uVar6 = (*(code *)**(undefined8 **)(lVar14 + 0x28))(param_1,uVar15,lVar14);
    iVar5 = (int)uVar6;
  }
  if (iVar5 != 1) {
    return uVar6;
  }
  if ((int)param_1[0x417] != 0) {
    return 0;
  }
  uVar6 = param_1[0x414];
  uVar7 = param_1[0x415];
  if (uVar7 <= uVar6) {
    if (*(char *)((long)param_1 + uVar7 + 0x1097) == '\n') {
      *(undefined1 *)((long)param_1 + uVar7 + 0x1097) = 0;
      param_1[0x415] = uVar7 - 1;
    }
    FUN_ffffff80080d9128(plVar1,&LAB_ffffff8008790578);
    if ((int)param_1[0x417] != 0) {
      return 0;
    }
    uVar6 = param_1[0x414];
    uVar7 = param_1[0x415];
  }
  return (ulong)(uVar7 <= uVar6);
}

