// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800807b088
// address: 0xffffff800807b088
// body: available
// range: 0xffffff800807b088-0xffffff800807b0cb inclusive
// range: 0xffffff800807b0d0-0xffffff800807b10b inclusive
// range: 0xffffff800807b110-0xffffff800807b303 inclusive
// range: 0xffffff800807b308-0xffffff800807b36b inclusive
// range: 0xffffff800807b370-0xffffff800807b41b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800807b088(long param_1)

{
  bool bVar1;
  ushort uVar2;
  long lVar3;
  code *pcVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar12 = _DAT_ffffff8008aa41c0;
  if (_DAT_ffffff8008aa41c0 != 0) {
    if (_DAT_ffffff8008aa41c0 == param_1) {
LAB_ffffff800807b0e0:
      FUN_ffffff80080fcfec
                (s_console___s_d__already_registere_ffffff800878aad0,param_1,
                 (long)*(short *)(param_1 + 0x42));
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800807b0f8);
      (*pcVar4)();
    }
    for (lVar9 = *(long *)(_DAT_ffffff8008aa41c0 + 0x50); lVar9 != 0;
        lVar9 = *(long *)(lVar9 + 0x50)) {
      if (lVar9 == param_1) goto LAB_ffffff800807b0e0;
    }
    if ((*(ushort *)(param_1 + 0x40) >> 3 & 1) != 0) {
      lVar9 = _DAT_ffffff8008aa41c0;
      do {
        if ((*(ushort *)(lVar9 + 0x40) >> 3 & 1) == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff800878aaf8,param_1,(long)*(short *)(param_1 + 0x42));
          return;
        }
        lVar9 = *(long *)(lVar9 + 0x50);
      } while (lVar9 != 0);
    }
    if (((*(ushort *)(_DAT_ffffff8008aa41c0 + 0x40) >> 3 & 1) == 0) &&
       (lVar12 = 0, -1 < DAT_ffffff80089d30f8)) goto LAB_ffffff800807b148;
  }
  DAT_ffffff80089d30f8 = DAT_ffffff80089d30bc;
  if ((DAT_ffffff80089d30bc < 0) && (DAT_ffffff8008aa41d0 == '\0')) {
    if (*(short *)(param_1 + 0x42) < 0) {
      *(undefined2 *)(param_1 + 0x42) = 0;
    }
    if ((*(code **)(param_1 + 0x30) == (code *)0x0) ||
       (iVar8 = (**(code **)(param_1 + 0x30))(param_1,0), iVar8 == 0)) {
      uVar5 = *(ushort *)(param_1 + 0x40);
      *(ushort *)(param_1 + 0x40) = uVar5 | 4;
      if (*(long *)(param_1 + 0x20) != 0) {
        *(ushort *)(param_1 + 0x40) = uVar5 | 6;
        DAT_ffffff80089d30f8 = 0;
      }
    }
  }
LAB_ffffff800807b148:
  iVar8 = 0;
  pcVar11 = &DAT_ffffff8008aa3cb8;
  do {
    if (*pcVar11 == '\0') break;
    if ((*(code **)(param_1 + 0x38) != (code *)0x0) &&
       (iVar6 = (**(code **)(param_1 + 0x38))
                          (param_1,pcVar11,*(undefined4 *)(pcVar11 + 0x10),
                           *(undefined8 *)(pcVar11 + 0x18)), iVar6 == 0)) {
LAB_ffffff800807b340:
      iVar6 = DAT_ffffff80089d30bc;
      uVar2 = *(ushort *)(param_1 + 0x40);
      uVar5 = uVar2 | 4;
      *(ushort *)(param_1 + 0x40) = uVar5;
      if (iVar6 == iVar8) {
        uVar5 = uVar2 | 6;
        DAT_ffffff80089d30f8 = iVar8;
        *(ushort *)(param_1 + 0x40) = uVar5;
      }
      goto LAB_ffffff800807b1b4;
    }
    iVar6 = FUN_ffffff8008270830(pcVar11,param_1);
    if (iVar6 == 0) {
      if (*(short *)(param_1 + 0x42) < 0) {
        *(short *)(param_1 + 0x42) = (short)*(undefined4 *)(pcVar11 + 0x10);
      }
      else if ((int)*(short *)(param_1 + 0x42) != *(int *)(pcVar11 + 0x10))
      goto LAB_ffffff800807b1a0;
      if ((*(code **)(param_1 + 0x30) == (code *)0x0) ||
         (iVar6 = (**(code **)(param_1 + 0x30))(param_1,*(undefined8 *)(pcVar11 + 0x18)), iVar6 == 0
         )) goto LAB_ffffff800807b340;
      break;
    }
LAB_ffffff800807b1a0:
    iVar8 = iVar8 + 1;
    pcVar11 = pcVar11 + 0x20;
  } while (iVar8 != 8);
  uVar5 = *(ushort *)(param_1 + 0x40);
LAB_ffffff800807b1b4:
  if ((uVar5 >> 2 & 1) != 0) {
    if ((lVar12 != 0) && ((uVar5 & 10) == 2)) {
      *(ushort *)(param_1 + 0x40) = uVar5 & 0xfffe;
    }
    FUN_ffffff8008071728(&DAT_ffffff80089d3098);
    lVar9 = _DAT_ffffff8008aa41c0;
    if (_DAT_ffffff8008aa3894 == 0) {
      _DAT_ffffff8008aa3898 = 1;
    }
    uVar7 = (uint)*(ushort *)(param_1 + 0x40);
    if ((*(ushort *)(param_1 + 0x40) >> 1 & 1) == 0) {
      if (_DAT_ffffff8008aa41c0 == 0) {
        _DAT_ffffff8008aa41c0 = param_1;
        *(undefined8 *)(param_1 + 0x50) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(_DAT_ffffff8008aa41c0 + 0x50);
        *(long *)(lVar9 + 0x50) = param_1;
        uVar7 = (uint)*(ushort *)(param_1 + 0x40);
      }
    }
    else {
      lVar3 = param_1;
      *(long *)(param_1 + 0x50) = _DAT_ffffff8008aa41c0;
      _DAT_ffffff8008aa41c0 = lVar3;
      if (lVar9 != 0) {
        *(ushort *)(lVar9 + 0x40) = *(ushort *)(lVar9 + 0x40) & 0xfffd;
        uVar7 = (uint)*(ushort *)(param_1 + 0x40);
      }
    }
    if (((uVar7 >> 6 & 1) != 0) &&
       (iVar8 = _DAT_ffffff8008aa3cb0 + 1, bVar1 = _DAT_ffffff8008aa3cb0 == 0,
       _DAT_ffffff8008aa3cb0 = iVar8, bVar1)) {
      FUN_ffffff80080fcfec(&DAT_ffffff800878ab28);
      uVar7 = (uint)*(ushort *)(param_1 + 0x40);
    }
    if ((uVar7 & 1) != 0) {
      uVar10 = FUN_ffffff8008683c10(&DAT_ffffff8008aa3888);
      _DAT_ffffff8008aa41f0 = _DAT_ffffff8008aa65f8;
      _DAT_ffffff8008aa41e0 = _DAT_ffffff8008aa6604;
      _DAT_ffffff8008aa41f8 = _DAT_ffffff8008aa6600;
      FUN_ffffff8008684008(&DAT_ffffff8008aa3888,uVar10);
      _DAT_ffffff8008aa41c8 = param_1;
    }
    FUN_ffffff8008079870();
    FUN_ffffff8008334248();
    if ((*(ushort *)(param_1 + 0x40) >> 3 & 1) == 0) {
      pcVar11 = &DAT_ffffff800879ae00;
    }
    else {
      pcVar11 = s_voltage_boot_ffffff80087d7228 + 8;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff800878ab88,pcVar11,param_1,(long)*(short *)(param_1 + 0x42));
    if (((lVar12 != 0) && ((*(ushort *)(param_1 + 0x40) & 10) == 2)) &&
       (lVar12 = _DAT_ffffff8008aa41c0, DAT_ffffff80089bd97c == 0)) {
      for (; lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x50)) {
        if ((*(ushort *)(lVar12 + 0x40) >> 3 & 1) != 0) {
          FUN_ffffff800807af10(lVar12);
        }
      }
    }
  }
  return;
}

