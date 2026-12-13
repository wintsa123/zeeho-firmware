// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081ef208
// address: 0xffffff80081ef208
// body: available
// range: 0xffffff80081ef208-0xffffff80081ef2d3 inclusive
// range: 0xffffff80081ef2d8-0xffffff80081ef3fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081ef208(long param_1,ulong param_2,long param_3,int param_4)

{
  uint uVar1;
  ushort uVar2;
  code *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ushort *puVar8;
  long lVar9;
  ulong local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x88);
  uVar7 = *(ulong *)(param_3 + 0x20);
  puVar8 = *(ushort **)(lVar9 + 0x458);
  uVar4 = FUN_ffffff80081e6e30(param_1,param_2,&local_8,&local_10,param_4,0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar7 = uVar7 >> ((ulong)uVar1 & 0x3f);
  if (local_8 == 0) {
    if (param_4 != 0) {
      uVar5 = (ulong)*(byte *)(lVar9 + 0x14);
      lVar6 = *(long *)(param_1 + -0x68);
      if (param_2 != lVar6 >> (uVar5 & 0x3f)) {
        FUN_ffffff8008227d60
                  (lVar9,1,s_corrupted_file_size__i_pos__lld__ffffff800879d0a8,
                   *(undefined8 *)(param_1 + -0x50),lVar6);
        return 0xfffffffb;
      }
      uVar2 = *puVar8;
      uVar1 = uVar2 - 1 & (uint)param_2;
      if (*(ulong *)(param_1 + 0x90) >> ((ulong)(*(byte *)(lVar9 + 0x14) - 9) & 0x3f) <= param_2 &&
          uVar1 == 0) {
        uVar4 = FUN_ffffff80081ef198(param_1);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar2 = *puVar8;
        uVar5 = (ulong)*(byte *)(lVar9 + 0x14);
        lVar6 = *(long *)(param_1 + -0x68);
      }
      local_10 = (ulong)(int)(uVar2 - uVar1);
      if (local_10 < uVar7) {
        uVar7 = local_10;
      }
      *(ulong *)(param_1 + -0x68) = (uVar7 << (uVar5 & 0x3f)) + lVar6;
      uVar4 = FUN_ffffff80081e6e30(param_1,param_2,&local_8,&local_10,param_4,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (local_8 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ef3d4);
        (*pcVar3)();
      }
      if (uVar7 != local_10) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ef3d8);
        (*pcVar3)();
      }
      FUN_ffffff800826f480(6,param_3);
      FUN_ffffff800826f480(5,param_3);
      uVar4 = *(undefined8 *)(lVar9 + 200);
      *(long *)(param_3 + 0x18) = local_8;
      *(undefined8 *)(param_3 + 0x30) = uVar4;
      *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(lVar9 + 0x18);
    }
    *(ulong *)(param_3 + 0x20) = uVar7 << ((ulong)*(byte *)(lVar9 + 0x14) & 0x3f);
  }
  else {
    FUN_ffffff800826f480(5,param_3);
    uVar4 = *(undefined8 *)(lVar9 + 200);
    *(long *)(param_3 + 0x18) = local_8;
    *(undefined8 *)(param_3 + 0x30) = uVar4;
    *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(lVar9 + 0x18);
    if (local_10 < uVar7) {
      uVar7 = local_10;
    }
    *(ulong *)(param_3 + 0x20) = uVar7 << ((ulong)*(byte *)(lVar9 + 0x14) & 0x3f);
  }
  return 0;
}

