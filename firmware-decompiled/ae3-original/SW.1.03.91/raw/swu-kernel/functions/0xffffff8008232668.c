// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008232668
// address: 0xffffff8008232668
// body: available
// range: 0xffffff8008232668-0xffffff800823283b inclusive
// range: 0xffffff8008232840-0xffffff800823284b inclusive
// range: 0xffffff8008232850-0xffffff80082328cb inclusive
// range: 0xffffff80082328d0-0xffffff8008232a03 inclusive
// range: 0xffffff8008232a08-0xffffff8008232a0b inclusive
// range: 0xffffff8008232a28-0xffffff8008232a33 inclusive
// range: 0xffffff8008232a40-0xffffff8008232a43 inclusive
// range: 0xffffff8008232a50-0xffffff8008232a7b inclusive
// range: 0xffffff8008232a80-0xffffff8008232a93 inclusive
// range: 0xffffff8008232a98-0xffffff8008232ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008232668(long param_1)

{
  uint *puVar1;
  uint *puVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint local_18;
  uint local_14 [5];
  
  FUN_ffffff8008014090();
  iVar6 = DAT_ffffff80089cd5f0;
  lVar13 = *(long *)(param_1 + 0xb0);
  lVar14 = sp_el0;
  lVar14 = *(long *)(lVar14 + 0x5c0);
  if ((((uint)*(undefined8 *)(lVar14 + 0x48) &
       (*(uint *)(lVar14 + 0x28) & *(uint *)(lVar14 + 0x30) ^ 0xffffffff)) != 0) ||
     (((uint)((ulong)*(undefined8 *)(lVar14 + 0x48) >> 0x20) &
      (*(uint *)(lVar14 + 0x2c) & *(uint *)(lVar14 + 0x34) ^ 0xffffffff)) != 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008232a0c);
    (*pcVar3)();
  }
  *(undefined8 *)(lVar13 + 0x30) = DAT_ffffff8008698d30;
  *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) & 0xfd;
  if ((iVar6 == 0) ||
     (cVar5 = FUN_ffffff8008183a20(*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x10)), cVar5 == '\0'
     )) {
LAB_ffffff80082326ec:
    lVar12 = sp_el0;
    bVar4 = false;
    uVar15 = 0;
    if ((*(uint *)(*(long *)(lVar12 + 0x5c0) + 0x24) & 1) == 0) {
LAB_ffffff80082329b4:
      if (*(int *)(lVar13 + 0x14) == 0) {
        uVar10 = *(uint *)(lVar14 + 0x2c);
        uVar15 = 1;
        uVar9 = *(uint *)(lVar14 + 0x44);
        *(uint *)(lVar13 + 0x30) = *(uint *)(lVar14 + 0x28) | *(uint *)(lVar14 + 0x40);
        *(uint *)(lVar13 + 0x34) = uVar10 | uVar9;
      }
      else if (*(int *)(lVar13 + 4) == 0) {
        uVar10 = *(uint *)(lVar14 + 0x2c);
        uVar9 = *(uint *)(lVar14 + 0x44);
        *(uint *)(lVar13 + 0x30) = *(uint *)(lVar14 + 0x28) | *(uint *)(lVar14 + 0x40);
        *(uint *)(lVar13 + 0x34) = uVar10 | uVar9;
      }
    }
  }
  else {
    iVar6 = FUN_ffffff8008232570(*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x18),&local_18);
    if (iVar6 < 0) {
      if (iVar6 == -0x16) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087a3060,s_get_file_caps_ffffff80086bd830,0xffffffea,
                   *(undefined8 *)(param_1 + 200));
LAB_ffffff8008232a58:
        *(undefined8 *)(*(long *)(param_1 + 0xb0) + 0x30) = DAT_ffffff8008698d30;
        *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) & 0xfd;
        return iVar6;
      }
      if (iVar6 != -0x3d) goto LAB_ffffff8008232a58;
      goto LAB_ffffff80082326ec;
    }
    lVar12 = *(long *)(param_1 + 0xb0);
    puVar8 = &local_18;
    iVar6 = 0;
    uVar15 = local_18 & 1;
    puVar7 = (uint *)(lVar12 + 0x28);
    do {
      puVar2 = puVar7 + 1;
      puVar1 = puVar8 + 3;
      puVar8 = puVar8 + 1;
      uVar10 = *puVar8;
      uVar9 = *puVar1 & *puVar7 | uVar10 & puVar7[6];
      puVar7[2] = uVar9;
      if ((uVar10 & (uVar9 ^ 0xffffffff)) != 0) {
        iVar6 = -1;
      }
      puVar7 = puVar2;
    } while (puVar2 != (uint *)(lVar12 + 0x30));
    if ((uVar15 != 0) && (iVar6 != 0)) {
      iVar6 = -1;
      goto LAB_ffffff8008232a58;
    }
    lVar12 = sp_el0;
    bVar4 = (local_18 & 0xff000000) != 0;
    if ((*(uint *)(*(long *)(lVar12 + 0x5c0) + 0x24) & 1) == 0) {
      if ((local_18 & 0xff000000) == 0) {
        bVar4 = false;
      }
      else {
        if (*(int *)(lVar13 + 4) != 0) {
          bVar4 = true;
          if ((*(int *)(lVar13 + 0x14) == 0) && (_DAT_ffffff8008abc810 == 0)) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087a3098,*(undefined8 *)(param_1 + 200));
            _DAT_ffffff8008abc810 = 1;
          }
          goto LAB_ffffff8008232704;
        }
        bVar4 = true;
      }
      goto LAB_ffffff80082329b4;
    }
  }
LAB_ffffff8008232704:
  if ((((uint)*(undefined8 *)(lVar13 + 0x30) & ((uint)*(undefined8 *)(lVar14 + 0x30) ^ 0xffffffff))
       == 0) &&
     (((uint)((ulong)*(undefined8 *)(lVar13 + 0x30) >> 0x20) &
      ((uint)((ulong)*(undefined8 *)(lVar14 + 0x30) >> 0x20) ^ 0xffffffff)) == 0)) {
    if (*(int *)(lVar14 + 4) != *(int *)(lVar13 + 0x14)) goto LAB_ffffff8008232734;
LAB_ffffff8008232870:
    if (*(int *)(lVar14 + 8) != *(int *)(lVar13 + 0x18)) goto LAB_ffffff8008232734;
    if (((((uint)*(undefined8 *)(lVar13 + 0x30) &
          ((uint)*(undefined8 *)(lVar14 + 0x30) ^ 0xffffffff)) != 0) ||
        (((uint)((ulong)*(undefined8 *)(lVar13 + 0x30) >> 0x20) &
         ((uint)((ulong)*(undefined8 *)(lVar14 + 0x30) >> 0x20) ^ 0xffffffff)) != 0)) &&
       ((*(uint *)(param_1 + 0xb8) & 0xfffffffb) != 0)) goto LAB_ffffff8008232804;
    uVar10 = *(uint *)(lVar13 + 0x30);
    uVar9 = *(uint *)(lVar13 + 0x34);
LAB_ffffff80082328ac:
    *(undefined4 *)(lVar13 + 0xc) = *(undefined4 *)(lVar13 + 0x14);
    *(undefined4 *)(lVar13 + 0x1c) = *(undefined4 *)(lVar13 + 0x14);
    *(undefined4 *)(lVar13 + 0x10) = *(undefined4 *)(lVar13 + 0x18);
    *(undefined4 *)(lVar13 + 0x20) = *(undefined4 *)(lVar13 + 0x18);
    if (!bVar4) goto LAB_ffffff8008232764;
  }
  else {
    *(uint *)(param_1 + 0xbc) = *(uint *)(param_1 + 0xbc) | 0x740000;
    if (*(int *)(lVar14 + 4) == *(int *)(lVar13 + 0x14)) goto LAB_ffffff8008232870;
LAB_ffffff8008232734:
    if ((*(uint *)(param_1 + 0xb8) & 0xfffffffb) != 0) {
      bVar4 = true;
LAB_ffffff8008232804:
      cVar5 = FUN_ffffff800802b418(7);
      if ((cVar5 == '\0') || ((*(uint *)(param_1 + 0xb8) >> 3 & 1) != 0)) {
        *(undefined4 *)(lVar13 + 0x14) = *(undefined4 *)(lVar13 + 4);
        *(undefined4 *)(lVar13 + 0x18) = *(undefined4 *)(lVar13 + 8);
      }
      uVar10 = *(uint *)(lVar14 + 0x30) & *(uint *)(lVar13 + 0x30);
      uVar9 = *(uint *)(lVar13 + 0x34) & *(uint *)(lVar14 + 0x34);
      *(uint *)(lVar13 + 0x30) = uVar10;
      *(uint *)(lVar13 + 0x34) = uVar9;
      goto LAB_ffffff80082328ac;
    }
    uVar10 = *(uint *)(lVar13 + 0x30);
    uVar9 = *(uint *)(lVar13 + 0x34);
    *(undefined4 *)(lVar13 + 0xc) = *(undefined4 *)(lVar13 + 0x14);
    *(undefined4 *)(lVar13 + 0x10) = *(undefined4 *)(lVar13 + 0x18);
    *(undefined4 *)(lVar13 + 0x1c) = *(undefined4 *)(lVar13 + 0x14);
    *(undefined4 *)(lVar13 + 0x20) = *(undefined4 *)(lVar13 + 0x18);
  }
  *(undefined8 *)(lVar13 + 0x48) = DAT_ffffff8008698d30;
LAB_ffffff8008232764:
  uVar10 = uVar10 | *(uint *)(lVar13 + 0x48);
  uVar9 = uVar9 | *(uint *)(lVar13 + 0x4c);
  *(uint *)(lVar13 + 0x30) = uVar10;
  *(uint *)(lVar13 + 0x34) = uVar9;
  if (uVar15 == 0) {
    uVar11 = *(undefined8 *)(lVar13 + 0x48);
    *(undefined8 *)(lVar13 + 0x38) = uVar11;
  }
  else {
    uVar11 = *(undefined8 *)(lVar13 + 0x48);
    *(undefined8 *)(lVar13 + 0x38) = *(undefined8 *)(lVar13 + 0x30);
  }
  if ((((uint)uVar11 & (uVar10 & *(uint *)(lVar13 + 0x28) ^ 0xffffffff)) != 0) ||
     (((uint)((ulong)uVar11 >> 0x20) & (uVar9 & *(uint *)(lVar13 + 0x2c) ^ 0xffffffff)) != 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008232a34);
    (*pcVar3)();
  }
  *(byte *)(param_1 + 0xa0) =
       *(byte *)(param_1 + 0xa0) & 0xfc | *(byte *)(param_1 + 0xa0) & 1 | (byte)(uVar15 << 1);
  *(uint *)(lVar13 + 0x24) = *(uint *)(lVar13 + 0x24) & 0xffffffef;
  if ((((uint)*(undefined8 *)(lVar13 + 0x48) &
       (*(uint *)(lVar13 + 0x30) & *(uint *)(lVar13 + 0x28) ^ 0xffffffff)) != 0) ||
     (((uint)((ulong)*(undefined8 *)(lVar13 + 0x48) >> 0x20) &
      (*(uint *)(lVar13 + 0x2c) & *(uint *)(lVar13 + 0x34) ^ 0xffffffff)) != 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008232a44);
    (*pcVar3)();
  }
  return 0;
}

