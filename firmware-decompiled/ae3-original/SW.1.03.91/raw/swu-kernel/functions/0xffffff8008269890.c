// 功能：功能未能确认；可见对 SUB168 的调用。
// rea decompile_all
// name: FUN_ffffff8008269890
// address: 0xffffff8008269890
// body: available
// range: 0xffffff8008269890-0xffffff8008269a7b inclusive
// range: 0xffffff8008269a80-0xffffff8008269a8b inclusive
// range: 0xffffff8008269a90-0xffffff8008269b43 inclusive
// range: 0xffffff8008269b48-0xffffff8008269b6f inclusive
// range: 0xffffff8008269b74-0xffffff8008269b8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008269890(long param_1,long param_2,char param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  undefined1 auVar5 [16];
  code *pcVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  bool bVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff8008099b58();
  sVar4 = *(short *)(param_2 + 0xbc);
  lVar10 = *(long *)(param_2 + 0xe0);
  if (sVar4 == 3) {
    uVar8 = 2;
  }
  else {
    uVar8 = (ulong)(sVar4 == 1);
  }
  uVar2 = *(uint *)(param_2 + 4);
  uVar12 = 0;
  if ((uVar2 >> 8 & 1) != 0) {
    uVar12 = (ulong)((uVar2 >> 5 & 1) + 1);
  }
  if (lVar10 == 0) {
    plVar13 = (long *)0x0;
  }
  else if ((int)uVar8 == 2) {
    plVar13 = (long *)(lVar10 + 0x1d8);
  }
  else {
    plVar13 = (long *)(lVar10 + (uVar12 + uVar8 * 3) * 0x40 + 0x58);
  }
  if (sVar4 == 3) {
    lVar10 = FUN_ffffff8008277c28(plVar13);
    if ((lVar10 == 0) || (lVar10 == param_2 + 0x10)) {
      uVar8 = lVar7 + 200000000;
    }
    else {
      uVar8 = *(long *)(lVar10 + 0x18) + 200000000;
    }
  }
  else if (param_3 == '\0') {
    uVar8 = *(ulong *)(param_1 + 0x178);
    iVar3 = *(int *)(lVar10 + 0x44);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar8;
    uVar12 = *(ulong *)(param_1 + ((ulong)((uVar2 & 0x100) != 0) + 0x2e) * 8);
    if (7 < *(ushort *)(param_2 + 0xb8)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008269b70);
      (*pcVar6)();
    }
    lVar10 = *(long *)(param_2 + 0xa8);
    *(undefined8 *)(param_2 + 0xa8) = 0;
    uVar8 = (lVar7 - lVar10) +
            (((SUB168(auVar5 * ZEXT816(0xcccccccccccccccd),8) & 0xfffffffffffffffc) + uVar8) -
            (uVar12 + (long)(int)(4 - (uint)*(ushort *)(param_2 + 0xb8)) * (uVar12 / 5))) *
            (long)(iVar3 + -1);
  }
  else {
    lVar10 = FUN_ffffff8008268cb8(plVar13);
    if (lVar10 != 0) {
      lVar7 = *(long *)(lVar10 + 0x28);
    }
    uVar8 = lVar7 - 1000000000;
  }
  plVar1 = (long *)(param_2 + 0x10);
  if ((long *)*plVar1 != plVar1) {
    plVar14 = *(long **)(param_2 + 0xd0);
    if (uVar8 == *(ulong *)(param_2 + 0x28)) {
      if (plVar14 == plVar13) {
        return;
      }
      plVar9 = (long *)plVar14[1];
    }
    else {
      plVar9 = (long *)plVar14[1];
    }
    if (plVar1 == plVar9) {
      plVar14[1] = 0;
    }
    param_3 = '\x01';
    FUN_ffffff8008277638(plVar1,plVar14);
    *(long **)(param_2 + 0x10) = plVar1;
    *(int *)(plVar14 + 2) = (int)plVar14[2] + -1;
  }
  *(long **)(param_2 + 0xd0) = plVar13;
  bVar11 = true;
  lVar7 = 0;
  lVar10 = *plVar13;
  plVar14 = plVar13;
  while (lVar10 != 0) {
    plVar14 = (long *)(lVar10 + 8);
    if (uVar8 < *(ulong *)(lVar10 + 0x18)) {
      plVar14 = (long *)(lVar10 + 0x10);
    }
    else {
      bVar11 = false;
    }
    lVar7 = lVar10;
    lVar10 = *plVar14;
  }
  if (bVar11) {
    plVar13[1] = (long)plVar1;
  }
  *(long *)(param_2 + 0x10) = lVar7;
  *(ulong *)(param_2 + 0x28) = uVar8;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *plVar14 = (long)plVar1;
  FUN_ffffff8008277498(plVar1,plVar13);
  *(int *)(plVar13 + 2) = (int)plVar13[2] + 1;
  if (param_3 == '\0') {
    plVar13 = *(long **)(param_2 + 0xe0);
    *(int *)((long)plVar13 + 0x44) = *(int *)((long)plVar13 + 0x44) + 1;
    if (plVar13 == (long *)*plVar13) {
      lVar7 = FUN_ffffff8008277c28(param_1 + 8);
      if (lVar7 == 0) {
        plVar13[3] = *(long *)(param_1 + 0x20);
      }
      else {
        if (*(long *)(param_1 + 0x180) == 0) {
          lVar10 = 200000000;
          if (*(int *)(param_1 + 0xc0) != 0) {
            lVar10 = 0x32;
          }
        }
        else {
          lVar10 = 200000000;
        }
        plVar13[3] = *(long *)(lVar7 + 0x18) + lVar10;
      }
      FUN_ffffff80082697b0(param_1 + 8,plVar13);
    }
  }
  return;
}

