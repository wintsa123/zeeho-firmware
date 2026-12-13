// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008250c88
// address: 0xffffff8008250c88
// body: available
// range: 0xffffff8008250c88-0xffffff8008250d83 inclusive
// range: 0xffffff8008250d88-0xffffff8008250e1b inclusive
// range: 0xffffff8008250e20-0xffffff8008250e4b inclusive
// range: 0xffffff8008250e50-0xffffff8008250e53 inclusive
// range: 0xffffff8008250e58-0xffffff8008250e7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008250c88(long *param_1)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  lVar3 = param_1[6];
  uVar7 = param_1[9];
  uVar1 = (uint)(*(uint *)(param_1 + 0xb) >> 9 != 0) << 1;
  uVar4 = (uint)*(ulong *)(lVar3 + 0x440);
  uVar9 = uVar1;
  if ((uVar4 >> 0x17 & 1) != 0) {
    uVar9 = uVar1 | 1;
    if ((uVar7 & 0x200) == 0) {
      uVar9 = uVar1;
    }
    if ((uVar4 >> 0x18 & 1) == 0) {
      uVar1 = uVar9 | 4;
      if ((uVar7 & 0x100) == 0) {
        uVar1 = uVar9;
      }
      lVar5 = *(long *)(lVar3 + 200);
      lVar8 = param_1[7];
      goto joined_r0xffffff8008250ce8;
    }
  }
  lVar5 = *(long *)(lVar3 + 200);
  lVar8 = param_1[7];
  uVar1 = uVar9;
joined_r0xffffff8008250ce8:
  if (lVar5 == 0) {
    lVar8 = *(long *)(lVar3 + 0x628);
  }
  else {
    lVar8 = *(long *)(*(long *)(*(long *)(lVar3 + 0xe8) +
                               (ulong)*(uint *)(*(long *)(lVar3 + 0xd0) +
                                               (long)*(int *)(lVar8 + 0x80) * 4) * 8) + 0xc0);
  }
  if ((*(ulong *)(lVar3 + 0x440) & 0x1000000) == 0) {
    param_1[9] = uVar7 & 0xfffffffffffffcff;
  }
  else {
    param_1[9] = uVar7 & 0xfffffffffffffdff;
  }
  if (uVar1 == 0) {
    if (*(long *)(lVar3 + 200) == 0) {
      FUN_ffffff800824dc70(param_1,0,0,0);
    }
    else {
      FUN_ffffff8008257268(param_1,0);
    }
  }
  else {
    if (param_1[0xd] != param_1[0xe]) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008250e54);
      (*pcVar2)();
    }
    if (uVar1 == 2) {
      if (*(long *)(lVar3 + 200) != 0) {
        FUN_ffffff8008259a98(param_1,0,0,1);
        return;
      }
      plVar6 = *(long **)(lVar3 + 8);
      *(long **)(lVar3 + 8) = param_1;
      *param_1 = lVar3;
      param_1[1] = (long)plVar6;
      *plVar6 = (long)param_1;
    }
    else {
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x15] = (long)(param_1 + 0x15);
      param_1[0x16] = (long)(param_1 + 0x15);
      param_1[9] = param_1[9] | 0x1000000;
      param_1[0x17] = param_1[0x28];
      if (*(long *)(lVar3 + 200) != 0) {
        param_1[0x28] = (long)FUN_ffffff80082509e0;
        FUN_ffffff8008683ba8(lVar8 + 0x50);
        FUN_ffffff80082505e8(param_1,lVar8,~uVar1 & 7,0);
        FUN_ffffff8008684060(lVar8 + 0x50);
        return;
      }
      param_1[0x28] = (long)FUN_ffffff8008250940;
      FUN_ffffff80082505e8(param_1,lVar8,~uVar1 & 7,0);
    }
  }
  return;
}

