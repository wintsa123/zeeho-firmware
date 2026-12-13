// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008517ff0
// address: 0xffffff8008517ff0
// body: available
// range: 0xffffff8008517ff0-0xffffff80085180a3 inclusive
// range: 0xffffff80085180a8-0xffffff80085180c3 inclusive
// range: 0xffffff80085180c8-0xffffff8008518353 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008517ff0(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x24);
  lVar1 = sp_el0;
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 0x200;
  do {
    while (uVar3 = DAT_ffffff80089c0be0, (DAT_ffffff80089c0be0 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    uVar5 = FUN_ffffff8008517a28(param_1 + 8,lVar9);
    uVar8 = (ulong)DAT_ffffff80089c0be4;
    uVar6 = FUN_ffffff8008517a28(param_1 + 0x16,lVar9);
    uVar8 = (uVar5 & 0xffffffff) * uVar8 >> 0x20;
    uVar5 = (uVar6 & 0xffffffff) * (ulong)DAT_ffffff80089c0be4 >> 0x20;
    cVar4 = FUN_ffffff8008517f18(uVar8,uVar5,uVar3);
  } while (cVar4 != '\0');
  puVar7 = *(ulong **)(DAT_ffffff80089c0bc0 + uVar8 * 8);
  if (((ulong)puVar7 & 1) == 0) {
    do {
      if ((((((((int)puVar7[2] == param_1[8]) && (param_1[9] == *(int *)((long)puVar7 + 0x14))) &&
             (param_1[10] == (int)puVar7[3])) &&
            ((param_1[0xb] == *(int *)((long)puVar7 + 0x1c) && (param_1[0xc] == (int)puVar7[4]))))
           && ((param_1[0xd] == *(int *)((long)puVar7 + 0x24) &&
               ((param_1[0xe] == (int)puVar7[5] && (param_1[0xf] == *(int *)((long)puVar7 + 0x2c))))
               ))) && (param_1[0x10] == (int)puVar7[6])) &&
         ((param_1[0x11] & 0xffffff) == (*(uint *)((long)puVar7 + 0x34) & 0xffffff))) {
        lVar1 = (ulong)*(byte *)((long)puVar7 + 0x37) * 0x38 + 0x10;
        if ((((uint)*(undefined8 *)((long)puVar7 + (0x80 - lVar1)) >> 3 & 1) != 0) &&
           (lVar9 == *(long *)((long)puVar7 + (0x90 - lVar1)))) goto LAB_ffffff800851819c;
      }
      puVar7 = (ulong *)*puVar7;
    } while (((ulong)puVar7 & 1) == 0);
  }
  puVar7 = *(ulong **)(DAT_ffffff80089c0bc0 + uVar5 * 8);
  if (((ulong)puVar7 & 1) == 0) {
LAB_ffffff8008518210:
    do {
      if ((((((int)puVar7[2] == param_1[0x16]) && (param_1[0x17] == *(int *)((long)puVar7 + 0x14)))
           && (param_1[0x18] == (int)puVar7[3])) &&
          (((param_1[0x19] == *(int *)((long)puVar7 + 0x1c) && (param_1[0x1a] == (int)puVar7[4])) &&
           ((param_1[0x1b] == *(int *)((long)puVar7 + 0x24) &&
            ((param_1[0x1c] == (int)puVar7[5] && (param_1[0x1d] == *(int *)((long)puVar7 + 0x2c)))))
           )))) && ((param_1[0x1e] == (int)puVar7[6] &&
                    ((param_1[0x1f] & 0xffffff) == (*(uint *)((long)puVar7 + 0x34) & 0xffffff))))) {
        lVar1 = (ulong)*(byte *)((long)puVar7 + 0x37) * 0x38 + 0x10;
        if (((uint)*(undefined8 *)((long)puVar7 + (0x80 - lVar1)) >> 3 & 1) != 0) {
          if (lVar9 == *(long *)((long)puVar7 + (0x90 - lVar1))) {
LAB_ffffff800851819c:
            FUN_ffffff8008517708(uVar8,uVar5);
            lVar2 = tpidr_el1;
            lVar1 = *(long *)(lVar9 + 0x1070) + 0x10;
            *(int *)(lVar1 + lVar2) = *(int *)(lVar1 + lVar2) + 1;
            FUN_ffffff8008026538(0xffffff800851819c,0x200);
            return 0xffffffef;
          }
          puVar7 = (ulong *)*puVar7;
          if (((ulong)puVar7 & 1) != 0) break;
          goto LAB_ffffff8008518210;
        }
      }
      puVar7 = (ulong *)*puVar7;
    } while (((ulong)puVar7 & 1) == 0);
  }
  DataMemoryBarrier(2,2);
  *param_1 = 2;
  FUN_ffffff80085177e8(param_1,uVar8,uVar5);
  FUN_ffffff8008517708(uVar8,uVar5);
  lVar2 = tpidr_el1;
  lVar1 = *(long *)(lVar9 + 0x1070) + 0xc;
  *(int *)(lVar1 + lVar2) = *(int *)(lVar1 + lVar2) + 1;
  FUN_ffffff8008026538(0xffffff80085182e4,0x200);
  return 0;
}

