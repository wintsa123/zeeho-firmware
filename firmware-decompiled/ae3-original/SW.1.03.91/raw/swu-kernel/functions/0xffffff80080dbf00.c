// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080dbf00
// address: 0xffffff80080dbf00
// body: available
// range: 0xffffff80080dbf00-0xffffff80080dbfdb inclusive
// range: 0xffffff80080dbfe0-0xffffff80080dc193 inclusive
// range: 0xffffff80080dc198-0xffffff80080dc1cb inclusive
// range: 0xffffff80080dc1d0-0xffffff80080dc29b inclusive
// range: 0xffffff80080dc2a0-0xffffff80080dc2cb inclusive
// range: 0xffffff80080dc2d0-0xffffff80080dc333 inclusive
// range: 0xffffff80080dc338-0xffffff80080dc353 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff80080dbf00(undefined8 *param_1,long param_2,long *param_3,uint param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  short *psVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  code *pcVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  
  plVar13 = (long *)param_3[3];
  lVar3 = param_3[0x41b];
  pcVar11 = (code *)param_1[1];
  if ((param_4 & 0x40) == 0 && plVar13 != (long *)0x0) {
    if (-1 < *(int *)(*plVar13 + (&DAT_ffffff80089be8c8)[(int)lVar3] + 8)) {
      return 1;
    }
    if ((FUN_ffffff8008000ea8 <= pcVar11) && (pcVar11 < FUN_ffffff8008001150)) {
      *(undefined4 *)(*plVar13 + (&DAT_ffffff80089be8c8)[(int)lVar3] + 8) =
           *(undefined4 *)(param_1 + 2);
      return 1;
    }
  }
  FUN_ffffff80080dbcf0(param_3,param_2,0xb,pcVar11,param_4);
  lVar12 = param_3[3];
  if ((lVar12 == 0) || (*(int *)(lVar12 + 0x48) == 0)) {
    if ((param_3[10] == 0) ||
       (lVar14 = *(long *)(param_3[10] + (long)(int)param_3[0x41b] * 8), lVar14 == 0)) {
      lVar14 = 0;
      FUN_ffffff80080ca678(*(undefined8 *)(param_3[2] + 8),(int)param_3[0x41b],0,0);
      lVar5 = FUN_ffffff80080ca510(*(undefined8 *)(param_3[2] + 8),(int)param_3[0x41b],0,0);
    }
    else {
      lVar5 = FUN_ffffff80080caf08(lVar14,0);
    }
    if (lVar5 != 0) {
      psVar6 = (short *)FUN_ffffff80080cb058();
      puVar7 = param_1;
      if (lVar12 != 0) {
        uVar2 = param_1[1];
        *(undefined8 *)(lVar12 + 8) = *param_1;
        *(undefined8 *)(lVar12 + 0x10) = uVar2;
        *(undefined4 *)(lVar12 + 0x18) = *(undefined4 *)(param_1 + 2);
        if (*psVar6 == 10) {
          uVar2 = *(undefined8 *)(psVar6 + 4);
          *(undefined8 *)(lVar12 + 0x1c) = *(undefined8 *)psVar6;
          *(undefined8 *)(lVar12 + 0x24) = uVar2;
          uVar2 = *(undefined8 *)(psVar6 + 0xc);
          *(undefined8 *)(lVar12 + 0x2c) = *(undefined8 *)(psVar6 + 8);
          *(undefined8 *)(lVar12 + 0x34) = uVar2;
          *(undefined8 *)(lVar12 + 0x3c) = *(undefined8 *)(psVar6 + 0x10);
          *(undefined4 *)(lVar12 + 0x44) = *(undefined4 *)(psVar6 + 0x14);
        }
        else {
          *(short *)(lVar12 + 0x1c) = *psVar6;
        }
      }
      goto LAB_ffffff80080dc038;
    }
  }
  else {
    psVar6 = (short *)(lVar12 + 0x1c);
    lVar14 = 0;
    puVar7 = (undefined8 *)(lVar12 + 8);
LAB_ffffff80080dc038:
    if (((*psVar6 == 10) && (*(int *)((long)puVar7 + 4) == *(int *)(psVar6 + 2))) &&
       (puVar7[1] == *(long *)(psVar6 + 4))) {
      if (lVar14 != 0) {
        FUN_ffffff80080caf88(lVar14,0);
      }
      if (psVar6 != (short *)0x0) {
        lVar12 = *(long *)(psVar6 + 0xc);
        lVar14 = *(long *)(psVar6 + 0x10);
        lVar5 = param_3[0x41b];
        lVar8 = *param_3;
        if ((long *)param_3[3] != (long *)0x0) {
          lVar1 = *(long *)param_3[3] + (&DAT_ffffff80089be8c8)[(int)lVar5];
          iVar10 = *(int *)(param_1 + 2);
          if (iVar10 < -1) {
            iVar10 = iVar10 + 0x10000;
            *(int *)(param_1 + 2) = iVar10;
          }
          *(int *)(lVar1 + 4) = iVar10 + -1;
          iVar10 = *(int *)(param_1 + 2);
          if (iVar10 < 0x32) {
            if (iVar10 < 0) {
              if (DAT_ffffff8008a8b595 == '\0') {
                DAT_ffffff8008a8b595 = 1;
                    /* WARNING: Does not return */
                pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80080dc334);
                (*pcVar11)();
              }
            }
            else {
              *(undefined8 *)(lVar1 + (long)iVar10 * 8 + 0x10) = 0;
            }
          }
        }
        iVar10 = 0;
        FUN_ffffff80080dba38(lVar8 + 0x68,lVar14 - lVar12,param_2,param_4);
        if (0 < *(int *)(param_1 + 2) * 2) {
          do {
            iVar10 = iVar10 + 1;
            FUN_ffffff80080d9400(param_2,0x20);
          } while (iVar10 < *(int *)(param_1 + 2) * 2);
        }
        FUN_ffffff80080d8f48(param_2,s__ps____ffffff8008790550,param_1[1]);
        FUN_ffffff80080dbb30
                  (param_3,*(undefined8 *)(psVar6 + 4),10,(int)lVar5,
                   *(undefined4 *)(param_3[0x418] + 4),param_4);
        iVar10 = *(int *)(param_2 + 0x1020);
        uVar4 = 0;
        if (iVar10 == 0) {
          uVar4 = (uint)(*(ulong *)(param_2 + 0x1010) <= *(ulong *)(param_2 + 0x1008));
        }
        goto LAB_ffffff80080dc160;
      }
    }
  }
  plVar9 = (long *)param_3[3];
  lVar12 = *param_3;
  if (plVar9 != (long *)0x0) {
    iVar10 = *(int *)(param_1 + 2);
    lVar14 = param_3[0x41b];
    if (iVar10 < -1) {
      iVar10 = iVar10 + 0x10000;
      *(int *)(param_1 + 2) = iVar10;
    }
    lVar14 = *plVar9 + (&DAT_ffffff80089be8c8)[(int)lVar14];
    *(int *)(lVar14 + 4) = iVar10;
    iVar10 = *(int *)(param_1 + 2);
    if (iVar10 < 0x32) {
      if (iVar10 < 0) {
        if (DAT_ffffff8008a8b596 == '\0') {
          DAT_ffffff8008a8b596 = 1;
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80080dc354);
          (*pcVar11)();
        }
      }
      else {
        *(undefined8 *)(lVar14 + (long)iVar10 * 8 + 0x10) = param_1[1];
      }
    }
  }
  iVar10 = 0;
  FUN_ffffff80080dba38(lVar12 + 0x68,0,param_2,param_4 | 0x10000000);
  if (0 < *(int *)(param_1 + 2) * 2) {
    do {
      iVar10 = iVar10 + 1;
      FUN_ffffff80080d9400(param_2,0x20);
    } while (iVar10 < *(int *)(param_1 + 2) * 2);
  }
  FUN_ffffff80080d8f48(param_2,s__ps_____ffffff8008790558,param_1[1]);
  iVar10 = *(int *)(param_2 + 0x1020);
  uVar4 = 0;
  if ((iVar10 == 0) && (uVar4 = 3, *(ulong *)(param_2 + 0x1008) < *(ulong *)(param_2 + 0x1010))) {
    uVar4 = 0;
  }
LAB_ffffff80080dc160:
  if (plVar13 == (long *)0x0) {
    _DAT_ffffff8008ab0a84 = uVar4;
    return uVar4;
  }
  _DAT_ffffff8008ab0a84 = uVar4;
  if (iVar10 == 0) {
    *(undefined4 *)(plVar13 + 9) = 0;
    return uVar4;
  }
  *(undefined4 *)(plVar13 + 9) = 1;
  *(int *)((long)plVar13 + 0x4c) = (int)lVar3;
  return uVar4;
}

