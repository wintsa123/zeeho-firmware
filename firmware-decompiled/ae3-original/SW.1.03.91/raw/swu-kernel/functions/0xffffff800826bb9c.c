// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800826bb9c
// address: 0xffffff800826bb9c
// body: available
// range: 0xffffff800826bb9c-0xffffff800826bd83 inclusive
// range: 0xffffff800826bd88-0xffffff800826bd9b inclusive
// range: 0xffffff800826bda0-0xffffff800826be2b inclusive
// range: 0xffffff800826be30-0xffffff800826bef3 inclusive
// range: 0xffffff800826bef8-0xffffff800826bf8b inclusive
// range: 0xffffff800826bf90-0xffffff800826bfab inclusive
// range: 0xffffff800826bfb0-0xffffff800826bfcb inclusive
// range: 0xffffff800826bfd0-0xffffff800826bfdb inclusive
// range: 0xffffff800826bfe0-0xffffff800826bfe3 inclusive
// range: 0xffffff800826bfe8-0xffffff800826c003 inclusive
// range: 0xffffff800826c008-0xffffff800826c027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800826bb9c(long param_1,long *param_2)

{
  long lVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  long *plVar15;
  
  FUN_ffffff8008014090();
  lVar1 = param_2[0x15];
  plVar15 = *(long **)(*(long *)(param_1 + 0x18) + 8);
  FUN_ffffff800826a118(lVar1,param_2[0x14] + 0x68);
  lVar8 = FUN_ffffff8008099b58();
  uVar12 = (uint)((ulong)param_2[9] >> 3) & 1;
  if ((ulong)param_2[9] >> 0x3d == 0) {
    uVar12 = 1;
  }
  param_2[2] = plVar15[(long)(int)uVar12 + 0x2c] + lVar8;
  puVar10 = *(undefined8 **)(lVar1 + 0x78);
  *(long **)(lVar1 + 0x78) = param_2;
  *param_2 = lVar1 + 0x70;
  param_2[1] = (long)puVar10;
  *puVar10 = param_2;
  FUN_ffffff800826ba80(param_2);
  lVar8 = param_2[0x14];
  *(int *)((long)plVar15 + 0xbc) = *(int *)((long)plVar15 + 0xbc) + 1;
  if (((uint)param_2[9] >> 5 & 1) != 0) {
    *(int *)(lVar1 + 0xb0) = *(int *)(lVar1 + 0xb0) + 1;
  }
  uVar12 = *(uint *)(lVar1 + 4);
  if ((uVar12 >> 8 & 1) != 0) {
    FUN_ffffff80082689a0(lVar8 + 0x48,plVar15[0x30]);
    FUN_ffffff80082689a0(*(long *)(lVar1 + 0xd0) + 0x20,plVar15[0x30]);
    uVar12 = *(uint *)(lVar1 + 4);
  }
  uVar9 = *(ulong *)(lVar1 + 200);
  uVar11 = 0;
  uVar7 = *(uint *)(param_2 + 0xb);
  if (uVar9 != 0) {
    uVar13 = param_2[0xc];
    uVar11 = uVar9 - uVar13;
    if (uVar9 < uVar13) {
      uVar11 = uVar13 - uVar9;
    }
  }
  uVar4 = *(int *)(lVar1 + 0xc4) << 1;
  *(uint *)(lVar1 + 0xc4) = uVar4;
  if (((uint)*(undefined8 *)(*plVar15 + 0x440) >> 0xc & 1) == 0) {
    *(uint *)(lVar1 + 0xc4) = 800 < uVar11 | uVar4;
  }
  else {
    *(uint *)(lVar1 + 0xc4) = uVar7 >> 9 < 0x40 | uVar4;
  }
  if (((uVar12 & 0x100) != 0) && (*(short *)(lVar1 + 0xbc) != 3)) {
    if (3 < *(int *)(lVar1 + 0x60) + *(int *)(lVar1 + 100)) {
      *(uint *)(lVar1 + 4) = uVar12 | 0x800;
    }
    if (((((*(long *)(lVar1 + 0x58) == 0) ||
          (((uint)*(undefined8 *)(*(long *)(lVar1 + 0x58) + 0x48) >> 6 & 1) == 0)) &&
         (*(int *)(*(long *)(lVar8 + 8) + 8) != 0)) && (plVar15[0x30] != 0)) &&
       (((*(uint *)(lVar1 + 4) >> 0xb & 1) != 0 ||
        (uVar7 = FUN_ffffff800828b410(*(undefined4 *)(lVar1 + 0xc4)), uVar7 < 5)))) {
      if (0x50 < *(ulong *)(lVar8 + 0x60)) {
        if ((ulong)plVar15[0x30] < *(ulong *)(lVar8 + 0x58)) goto LAB_ffffff800826bd18;
        if ((uVar12 & 0x20) == 0) {
          *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) | 0x20;
        }
      }
    }
    else {
LAB_ffffff800826bd18:
      if ((uVar12 & 0x20) != 0) {
        *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) & 0xffffffdf;
      }
    }
  }
  *(ulong *)(lVar1 + 200) = (ulong)(*(uint *)(param_2 + 0xb) >> 9) + param_2[0xc];
  lVar8 = plVar15[0x26];
  if (lVar1 == lVar8) {
    if ((*(uint *)(lVar1 + 4) >> 1 & 1) == 0) {
      return;
    }
    if ((*(uint *)(param_2 + 0xb) < 0x1001) && (*(uint *)(plVar15 + 0x15) < 2)) {
      *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) | 4;
      return;
    }
    FUN_ffffff8008093c00(plVar15 + 0x1a);
    *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) & 0xfffffffd;
    FUN_ffffff80082496a0(*plVar15);
    return;
  }
  if (lVar8 == 0) {
    return;
  }
  sVar2 = *(short *)(lVar1 + 0xbc);
  if (sVar2 == 3) {
    return;
  }
  sVar3 = *(short *)(lVar8 + 0xbc);
  if (sVar3 == 3) goto LAB_ffffff800826bdac;
  if (sVar2 != 1 && sVar3 == 1) {
    return;
  }
  if (((ulong)param_2[9] >> 0x3d == 0) || (((uint)param_2[9] >> 3 & 1) != 0)) {
    uVar12 = *(uint *)(lVar8 + 4);
    if ((uVar12 & 0x104) != 0) goto LAB_ffffff800826bf0c;
  }
  else {
    uVar12 = *(uint *)(lVar8 + 4);
LAB_ffffff800826bf0c:
    if ((uVar12 >> 7 & 1) == 0) {
      uVar11 = FUN_ffffff8008099b58();
      if (uVar11 < *(ulong *)(lVar8 + 0xa0)) {
        sVar2 = *(short *)(lVar1 + 0xbc);
        sVar3 = *(short *)(lVar8 + 0xbc);
        goto LAB_ffffff800826bf10;
      }
LAB_ffffff800826bda8:
      lVar8 = plVar15[0x26];
    }
    else {
LAB_ffffff800826bf10:
      if (sVar2 == 1) {
        if (sVar3 != 1) goto LAB_ffffff800826bda8;
      }
      else if ((sVar2 != sVar3) && (DAT_ffffff8008a8b658 == '\0')) {
        DAT_ffffff8008a8b658 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800826c004);
        (*pcVar5)();
      }
      if ((((*(int *)((long)plVar15 + 0x54) != 1) || ((*(uint *)(lVar1 + 4) >> 8 & 1) == 0)) ||
          ((*(uint *)(lVar1 + 4) >> 5 & 1) != 0)) || (*(long *)(lVar8 + 0x50) != 0)) {
        if ((((uint)param_2[9] >> 5 & 1) == 0) || (*(int *)(lVar8 + 0xb0) != 0)) {
          if ((*(long *)(lVar8 + 0x50) == 0) &&
             (cVar6 = FUN_ffffff80082696b0
                                (plVar15,*(undefined4 *)(lVar8 + 4),sVar3,
                                 *(undefined8 *)(lVar8 + 0xd0)), cVar6 == '\0')) {
            lVar8 = plVar15[0x26];
            goto LAB_ffffff800826bdac;
          }
          if ((plVar15[0x27] == 0) || ((*(uint *)(lVar8 + 4) >> 1 & 1) == 0)) {
            return;
          }
          uVar13 = param_2[0xc];
          uVar9 = plVar15[0x28];
          uVar11 = uVar9 - uVar13;
          if (uVar9 <= uVar13) {
            uVar11 = uVar13 - uVar9;
          }
          if (0x2000 < uVar11) {
            return;
          }
        }
        goto LAB_ffffff800826bda8;
      }
      lVar8 = plVar15[0x26];
    }
LAB_ffffff800826bdac:
    uVar12 = *(uint *)(lVar8 + 4);
  }
  iVar14 = 0;
  if ((uVar12 >> 8 & 1) != 0) {
    iVar14 = (uVar12 >> 5 & 1) + 1;
  }
  if (lVar8 != 0) {
    FUN_ffffff8008269b90(plVar15,lVar8,1);
  }
  uVar12 = *(uint *)(lVar1 + 4);
  if ((uVar12 >> 8 & 1) == 0) {
    if (iVar14 == 0) goto LAB_ffffff800826bdec;
  }
  else if (iVar14 == (uVar12 >> 5 & 1) + 1) goto LAB_ffffff800826bdec;
  *(undefined8 *)(*(long *)(lVar1 + 0xe0) + 0x218) = 0;
  uVar12 = *(uint *)(lVar1 + 4);
LAB_ffffff800826bdec:
  if ((uVar12 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800826bfe4);
    (*pcVar5)();
  }
  FUN_ffffff8008269890(plVar15,lVar1,1);
  *(undefined8 *)(lVar1 + 0xa0) = 0;
  *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) | 0x80;
  FUN_ffffff80082496a0(*plVar15);
  return;
}

