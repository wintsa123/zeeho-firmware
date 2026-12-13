// 功能：功能未能确认；函数体调用了 FUN_ffffff8008285088、FUN_ffffff8008107888。
// rea decompile_all
// name: FUN_ffffff8008244270
// address: 0xffffff8008244270
// body: available
// range: 0xffffff8008244270-0xffffff800824438b inclusive
// range: 0xffffff8008244390-0xffffff800824439f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008244270(long param_1)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar6 = 0;
  FUN_ffffff8008014090();
  piVar5 = *(int **)(param_1 + 0x50);
  if ((*(ushort *)(param_1 + 0x1c) >> 5 & 1) == 0) {
    lVar2 = sp_el0;
    if (*(long *)(lVar2 + 0x358) == 0) {
      uVar6 = 0xfffffffc;
    }
    else {
      if (*(uint *)(param_1 + 0x18) >> 0x1d == 0) {
        puVar4 = *(undefined8 **)(param_1 + 0x60);
        local_28 = *(undefined8 *)(piVar5 + 2);
        uStack_20 = *(undefined8 *)(piVar5 + 4);
        local_18 = *(long *)(piVar5 + 6);
        uStack_10 = *(undefined8 *)(piVar5 + 8);
        local_8 = *(undefined8 *)(piVar5 + 10);
        if (*(short *)(param_1 + 0x58) != 0) {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            lVar2 = FUN_ffffff8008285088
                              (*puVar4,*(undefined4 *)((long)puVar4 + 0xc),
                               *(undefined4 *)(puVar4 + 1),&local_28);
            if (local_18 == 0) break;
            puVar1 = (uint *)(puVar4 + 1);
            puVar4 = puVar4 + 2;
            if (lVar2 < (long)(ulong)*puVar1) {
              uVar6 = 0xfffffff2;
              goto LAB_ffffff80082442bc;
            }
          } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x58));
        }
      }
      uVar6 = 0;
    }
LAB_ffffff80082442bc:
    if ((*piVar5 != 0) && (*(short *)(param_1 + 0x58) != 0)) {
      iVar3 = 0;
      puVar4 = *(undefined8 **)(param_1 + 0x60);
      do {
        iVar3 = iVar3 + 1;
        FUN_ffffff8008107888(*puVar4,0);
        puVar4 = puVar4 + 2;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x58));
    }
  }
  FUN_ffffff8008151e68(piVar5);
  FUN_ffffff8008243718(param_1);
  return uVar6;
}

