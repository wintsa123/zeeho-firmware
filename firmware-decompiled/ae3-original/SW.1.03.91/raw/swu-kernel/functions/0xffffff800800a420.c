// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff800800a420
// address: 0xffffff800800a420
// body: available
// range: 0xffffff800800a420-0xffffff800800a60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800800a420
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 local_58 [2];
  undefined2 local_48 [32];
  undefined1 local_8;
  
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  lVar7 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = 0xffffffffffffffff;
  FUN_ffffff800826f480(4,lVar4);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  FUN_ffffff80080fcfec
            (s__s_s_0x_016lx_to_0x_016lx__ffffff80087829b8,param_1,param_2,param_3,param_4);
  for (puVar8 = (undefined8 *)((ulong)param_3 & 0xffffffffffffffe0); puVar8 < param_4;
      puVar8 = puVar8 + 4) {
    FUN_ffffff8008270600(local_58,0x20,0x51);
    local_8 = 0;
    if (puVar8 < param_4) {
      iVar6 = 0;
      iVar10 = 0;
      lVar4 = sp_el0;
      puVar9 = puVar8;
      do {
        if (param_3 <= puVar9) {
          bVar5 = (undefined8 *)0xfffffffffffffff7 < puVar9;
          puVar3 = puVar9 + 1;
          uVar2 = 0;
          if (!bVar5 || puVar3 == (undefined8 *)0x0) {
            uVar2 = *(ulong *)(lVar4 + 8);
          }
          if (bVar5) {
            puVar3 = (undefined8 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5)) &&
              puVar3 != (undefined8 *)(uVar2 + !bVar5)) {
            lVar1 = (long)iVar6;
            *(undefined2 *)((long)local_48 + lVar1) = DAT_ffffff8008782a00;
            *(undefined8 *)((long)local_58 + lVar1) = DAT_ffffff80087829f0;
            *(undefined8 *)((long)local_58 + lVar1 + 8) = DAT_ffffff80087829f8;
          }
          else {
            puVar3 = puVar9;
            if (((ulong)puVar9 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar3 = (undefined8 *)0x0;
            }
            FUN_ffffff800827cc18((long)local_58 + (long)iVar6,s__016lx_ffffff80087829e8,*puVar3);
          }
        }
        iVar10 = iVar10 + 1;
        puVar9 = puVar9 + 1;
        iVar6 = iVar6 + 0x11;
      } while (iVar10 < 4 && puVar9 < param_4);
    }
    FUN_ffffff80080fcfec(s__s_04lx__s_ffffff80087829d8,param_1,(ulong)puVar8 & 0xffff,local_58);
  }
  lVar4 = sp_el0;
  *(long *)(lVar4 + 8) = lVar7;
  FUN_ffffff800826f480(4,lVar4);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  if (lVar7 == -1) {
    return;
  }
  return;
}

