// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b82e0
// address: 0xffffff80081b82e0
// body: available
// range: 0xffffff80081b82e0-0xffffff80081b846b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081b82e0(undefined8 param_1,int param_2,undefined2 *param_3)

{
  uint *puVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  bool bVar9;
  undefined2 *puVar10;
  undefined8 uVar11;
  
  FUN_ffffff8008014090();
  puVar10 = (undefined2 *)FUN_ffffff80080b3400(0x10);
  lVar8 = sp_el0;
  bVar9 = (undefined2 *)0xfffffffffffffffd < param_3;
  puVar4 = param_3 + 1;
  uVar2 = 0;
  if (!bVar9 || puVar4 == (undefined2 *)0x0) {
    uVar2 = *(ulong *)(lVar8 + 8);
  }
  if (bVar9) {
    puVar4 = (undefined2 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar9) ||
      puVar4 == (undefined2 *)(uVar2 + !bVar9)) {
    puVar4 = param_3;
    if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (undefined2 *)0x0;
    }
    puVar1 = (uint *)(param_3 + 2);
    bVar9 = (uint *)0xfffffffffffffffb < puVar1;
    param_3 = param_3 + 4;
    uVar2 = 0;
    if (!bVar9 || param_3 == (undefined2 *)0x0) {
      uVar2 = *(ulong *)(lVar8 + 8);
    }
    if (bVar9) {
      param_3 = (undefined2 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)param_3,~uVar2) && !CARRY8((long)param_3 + ~uVar2,(ulong)bVar9) ||
        param_3 == (undefined2 *)(uVar2 + !bVar9)) {
      if (((ulong)puVar1 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (uint *)0x0;
      }
      uVar6 = *puVar1;
      bVar9 = (undefined2 *)0xfffffffffffffffd < puVar10;
      puVar5 = puVar10 + 1;
      uVar2 = 0;
      if (!bVar9 || puVar5 == (undefined2 *)0x0) {
        uVar2 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        puVar5 = (undefined2 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar5,~uVar2) && !CARRY8((long)puVar5 + ~uVar2,(ulong)bVar9) ||
          puVar5 == (undefined2 *)(uVar2 + !bVar9)) {
        puVar5 = puVar10;
        if (((ulong)puVar10 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined2 *)0x0;
        }
        *puVar5 = *puVar4;
        puVar3 = (ulong *)(puVar10 + 4);
        bVar9 = (ulong *)0xfffffffffffffff7 < puVar3;
        puVar4 = puVar10 + 8;
        uVar2 = 0;
        if (!bVar9 || puVar4 == (undefined2 *)0x0) {
          uVar2 = *(ulong *)(lVar8 + 8);
        }
        if (bVar9) {
          puVar4 = (undefined2 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar9) ||
            puVar4 == (undefined2 *)(uVar2 + !bVar9)) {
          if (((ulong)puVar3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (ulong *)0x0;
          }
          *puVar3 = (ulong)uVar6;
          uVar7 = 0x40107446;
          if (param_2 == 0x40087447) {
            uVar7 = 0x40107447;
          }
          uVar11 = FUN_ffffff800816f790(param_1,uVar7,puVar10);
          return uVar11;
        }
      }
    }
  }
  return 0xfffffff2;
}

