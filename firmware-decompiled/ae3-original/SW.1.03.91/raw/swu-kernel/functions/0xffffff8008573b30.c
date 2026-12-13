// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008573b30
// address: 0xffffff8008573b30
// body: available
// range: 0xffffff8008573b30-0xffffff8008573c9b inclusive
// range: 0xffffff8008573ca0-0xffffff8008573cc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008573b30(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  byte bVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_1 + 0x38);
  uVar2 = *(uint *)(param_1 + 0x30);
  plVar5 = *(long **)(param_1 + 0x18);
  uVar1 = uVar3 & *(uint *)(param_1 + 0x34);
  lVar8 = *plVar5;
  if ((*(uint *)(param_1 + 0x44) & 1) == 0) {
    FUN_ffffff8008572a40(0x18,2,uVar2,0x20,plVar5,uVar2);
    uVar4 = *(uint *)(lVar8 + 0x230);
    lVar6 = param_1;
  }
  else {
    lVar6 = FUN_ffffff8008568d90(plVar5,uVar1,uVar3);
    if (lVar6 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e8090,s_fib_add_ifaddr_ffffff8008706950);
      return;
    }
    FUN_ffffff8008572a40
              (0x18,2,uVar2,0x20,*(undefined8 *)(lVar6 + 0x18),*(undefined4 *)(lVar6 + 0x30));
    uVar4 = *(uint *)(lVar8 + 0x230);
  }
  if ((uVar4 & 1) != 0) {
    if (*(int *)(param_1 + 0x3c) - 1U < 0xfffffffe) {
      FUN_ffffff8008572a40
                (0x18,3,*(int *)(param_1 + 0x3c),0x20,*(undefined8 *)(lVar6 + 0x18),
                 *(undefined4 *)(lVar6 + 0x30));
    }
    if ((((uVar1 & 0xff) != 0) && ((*(uint *)(param_1 + 0x44) & 1) == 0)) &&
       ((bVar7 = *(byte *)(param_1 + 0x41), uVar2 != uVar1 || (bVar7 < 0x20)))) {
      if ((*(uint *)(param_1 + 0x44) >> 9 & 1) == 0) {
        FUN_ffffff8008572a40
                  (0x18,(*(uint *)(lVar8 + 0x230) >> 3 & 1) + 1,uVar1,bVar7,
                   *(undefined8 *)(lVar6 + 0x18),*(undefined4 *)(lVar6 + 0x30));
        bVar7 = *(byte *)(param_1 + 0x41);
      }
      if (bVar7 < 0x1f) {
        FUN_ffffff8008572a40
                  (0x18,3,uVar1,0x20,*(undefined8 *)(lVar6 + 0x18),*(undefined4 *)(lVar6 + 0x30));
        FUN_ffffff8008572a40
                  (0x18,3,uVar1 | uVar3 ^ 0xffffffff,0x20,*(undefined8 *)(lVar6 + 0x18),
                   *(undefined4 *)(lVar6 + 0x30));
      }
    }
  }
  return;
}

