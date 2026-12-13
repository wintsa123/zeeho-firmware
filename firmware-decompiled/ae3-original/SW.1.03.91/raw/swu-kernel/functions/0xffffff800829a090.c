// 功能：功能未能确认；函数体调用了 FUN_ffffff8008285900、FUN_ffffff800826f530。
// rea decompile_all
// name: FUN_ffffff800829a090
// address: 0xffffff800829a090
// body: available
// range: 0xffffff800829a090-0xffffff800829a1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800829a090(long param_1,uint param_2,byte param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  
  uVar10 = 0;
  uVar2 = *(uint *)(param_1 + 4);
  uVar9 = (ulong)(param_2 >> (ulong)(uVar2 & 0x1f));
  if (*(int *)(param_1 + 8) != 0) {
    do {
      lVar1 = *(long *)(param_1 + 0x10) + uVar9 * 0x80;
      uVar6 = (ulong)((1 << (ulong)(uVar2 & 0x1f)) - 1U & param_2);
      uVar7 = *(ulong *)(lVar1 + 8);
      uVar8 = uVar6;
LAB_ffffff800829a0f0:
      do {
        iVar3 = (int)uVar6;
        uVar5 = FUN_ffffff8008285900(lVar1,uVar7,uVar6);
        uVar7 = *(ulong *)(lVar1 + 8);
        if ((ulong)(long)(int)uVar5 < uVar7) {
          do {
            iVar3 = (int)uVar5;
            uVar6 = (ulong)(iVar3 + 1);
            iVar4 = FUN_ffffff800826f530(uVar5,lVar1);
            if (iVar4 == 0) {
              if (iVar3 != -1) {
                return ((int)uVar9 << (ulong)(*(uint *)(param_1 + 4) & 0x1f)) + iVar3;
              }
              goto LAB_ffffff800829a178;
            }
            uVar7 = *(ulong *)(lVar1 + 8);
            if (uVar6 < uVar7 - 1) goto LAB_ffffff800829a0f0;
            iVar3 = 0;
            uVar5 = FUN_ffffff8008285900(lVar1,uVar7,0);
            uVar7 = *(ulong *)(lVar1 + 8);
          } while ((ulong)(long)(int)uVar5 < uVar7);
        }
        iVar4 = (int)uVar8;
        uVar8 = 0;
        uVar6 = 0;
      } while (param_3 < (iVar4 != 0 && iVar3 != 0));
LAB_ffffff800829a178:
      uVar2 = *(uint *)(param_1 + 4);
      param_2 = (int)uVar9 + 1;
      uVar9 = (ulong)param_2;
      if (param_2 < *(uint *)(param_1 + 8)) {
        param_2 = param_2 << (ulong)(uVar2 & 0x1f);
      }
      else {
        uVar9 = 0;
        param_2 = 0;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 8));
  }
  return -1;
}

