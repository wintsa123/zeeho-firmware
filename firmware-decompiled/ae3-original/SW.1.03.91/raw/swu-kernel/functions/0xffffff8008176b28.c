// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008176b28
// address: 0xffffff8008176b28
// body: available
// range: 0xffffff8008176b28-0xffffff8008176bfb inclusive
// range: 0xffffff8008176c00-0xffffff8008176d43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff8008176b28(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if (param_1 == (uint *)0x0) {
    return (uint *)0xffffffffffffff8c;
  }
  if ((uint *)0xfffffffffffff000 < param_1) {
    return param_1;
  }
  puVar6 = (uint *)FUN_ffffff8008174d40(param_1);
  if (puVar6 == (uint *)0x0) {
    puVar7 = (uint *)FUN_ffffff8008176790(*(undefined8 *)(param_1 + 10),0);
    if (puVar7 != (uint *)0x0) {
      puVar1 = param_1 + 0x20;
      FUN_ffffff8008683b40(puVar1);
      if (*(long *)(param_1 + 0x4a) != 0) {
        puVar6 = (uint *)(*(long *)(param_1 + 0x4a) + -0xb0);
        FUN_ffffff800827d1b8(*(long *)(param_1 + 0x4a) + -0x58);
        if (puVar6 != (uint *)0x0) {
          FUN_ffffff8008683fb8(puVar1);
          FUN_ffffff8008173cd8(puVar7);
          goto LAB_ffffff8008176b6c;
        }
      }
      uVar4 = FUN_ffffff80081729d0(param_1);
      uVar2 = uVar4 | 0x20;
      if (param_2 == 0) {
        uVar2 = uVar4;
      }
      FUN_ffffff8008683b40(puVar7 + 0x16);
      *(uint **)(puVar7 + 0xc) = param_1;
      *puVar7 = uVar2 | *puVar7 & 0xfe8fffff;
      lVar8 = *(long *)(param_1 + 0x4a);
      *(long *)(puVar7 + 0x2c) = lVar8;
      if (lVar8 != 0) {
        *(uint **)(lVar8 + 8) = puVar7 + 0x2c;
      }
      *(uint **)(param_1 + 0x4a) = puVar7 + 0x2c;
      *(uint **)(puVar7 + 0x2e) = param_1 + 0x4a;
      puVar3 = (undefined8 *)sp_el0;
      lVar8 = *(long *)(puVar7 + 0x1a);
      *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
      while (iVar5 = FUN_ffffff800826f530(0,lVar8 + 0xb0), iVar5 != 0) {
        iVar5 = *(int *)(puVar3 + 2);
        *(int *)(puVar3 + 2) = iVar5 + -1;
        if ((iVar5 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        do {
          Yield();
        } while ((*(ulong *)(lVar8 + 0xb0) & 1) != 0);
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
      }
      lVar8 = *(long *)(puVar7 + 0x1a);
      uVar9 = *(ulong *)(lVar8 + 0xb0) & 0xfffffffffffffffe;
      *(ulong *)(puVar7 + 2) = uVar9;
      if (uVar9 != 0) {
        *(uint **)(uVar9 + 8) = puVar7 + 2;
      }
      *(long *)(puVar7 + 4) = lVar8 + 0xb0;
      *(ulong *)(lVar8 + 0xb0) = (ulong)(puVar7 + 2) | 1;
      DataMemoryBarrier(2,3);
      FUN_ffffff800826f450(0,*(long *)(puVar7 + 0x1a) + 0xb0);
      puVar3 = (undefined8 *)sp_el0;
      iVar5 = *(int *)(puVar3 + 2);
      *(int *)(puVar3 + 2) = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff8008683fb8(puVar7 + 0x16);
      FUN_ffffff8008683fb8(puVar1);
      return puVar7;
    }
    puVar6 = (uint *)&DAT_fffffffffffffff4;
  }
LAB_ffffff8008176b6c:
  FUN_ffffff8008179be0(param_1);
  return puVar6;
}

