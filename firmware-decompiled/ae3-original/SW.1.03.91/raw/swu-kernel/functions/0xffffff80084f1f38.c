// 功能：功能未能确认；可见触发软件断点、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff80084f1f38
// address: 0xffffff80084f1f38
// body: available
// range: 0xffffff80084f1f38-0xffffff80084f20d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084f1f38(long param_1,long param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  code *pcVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff80089b6a80 != *(long *)(param_1 + 0x80)) {
    *(long *)(param_1 + 0x80) = DAT_ffffff80089b6a80;
  }
  if (((*(byte *)(param_1 + 0x8d) & 0xda) == 0) &&
     (iVar4 = FUN_ffffff80084f11c8(param_1,param_2), iVar4 != 0)) {
    return 0;
  }
  lVar7 = *(long *)(param_1 + 0x148);
  if ((*(long *)(*(long *)(lVar7 + 0x228) + 0x10) != 0) && (*(short *)(param_1 + 0xb8) == 0)) {
    uVar1 = *(undefined2 *)(*(long *)(param_1 + 8) + 0xc);
    FUN_ffffff8008683f60(param_1 + 0x28);
    if (*(short *)(param_1 + 0xb8) == 0) {
      (**(code **)(*(long *)(lVar7 + 0x228) + 0x10))(param_1,param_1 + 0xb8,uVar1);
    }
    FUN_ffffff8008684338(param_1 + 0x28);
  }
  do {
    uVar3 = ((int)*(undefined8 *)(param_2 + 0xc0) + (uint)*(ushort *)(param_2 + 0xb4)) -
            (int)*(long *)(param_2 + 200);
    uVar2 = *(int *)(param_2 + 0x78) - uVar3;
    *(uint *)(param_2 + 0x78) = uVar2;
    if (uVar2 < *(uint *)(param_2 + 0x7c)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f20c4);
      (*pcVar6)();
    }
    *(ulong *)(param_2 + 200) = *(long *)(param_2 + 200) + (ulong)uVar3;
    uVar2 = *(uint *)(param_1 + 0x90);
    while ((uVar2 & 1) != 0) {
      Yield();
      uVar2 = *(uint *)(param_1 + 0x90);
    }
    DataMemoryBarrier(2,1);
    if ((*(undefined8 **)(lVar7 + 0x228) == (undefined8 *)0x0) ||
       (pcVar6 = (code *)**(undefined8 **)(lVar7 + 0x228), pcVar6 == (code *)0x0)) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*pcVar6)(param_2,lVar7,
                        (ulong)CONCAT21(*(undefined2 *)(param_2 + 0xb0),
                                        (char)((ushort)*(undefined2 *)(param_2 + 0xb0) >> 8)),
                        param_1 + 0x98,0,*(undefined4 *)(param_2 + 0x78));
    }
    DataMemoryBarrier(2,1);
  } while (uVar2 != *(uint *)(param_1 + 0x90));
  if (iVar4 < 0) {
    FUN_ffffff80084c9b70(param_2);
    uVar5 = 0xffffffea;
  }
  else {
    uVar5 = FUN_ffffff80084e4330(param_2);
  }
  return uVar5;
}

