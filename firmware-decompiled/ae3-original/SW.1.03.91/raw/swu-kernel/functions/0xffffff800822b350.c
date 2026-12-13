// 功能：功能未能确认；可见将 0 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff800822b350
// address: 0xffffff800822b350
// body: available
// range: 0xffffff800822b350-0xffffff800822b44b inclusive
// range: 0xffffff800822b450-0xffffff800822b493 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800822b350(int *param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if (0x8000 < param_3) {
    param_3 = 0x8000;
  }
  uVar4 = param_1[0x16];
  if (*param_1 < param_3) {
    puVar7 = (undefined8 *)sp_el0;
    FUN_ffffff80082721b8(0x24000c0);
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    FUN_ffffff8008086b80();
    FUN_ffffff8008683b40(param_2);
    uVar1 = uVar4 & 0x7fff;
    if ((int)uVar4 < 0) {
      uVar1 = 0;
    }
    uVar2 = *(undefined4 *)(puVar7[0xb8] + 0x14);
    uVar3 = *(undefined4 *)(puVar7[0xb8] + 0x18);
    *(undefined4 *)(param_2 + 8) = uVar2;
    *(undefined4 *)(param_2 + 10) = uVar3;
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    *(undefined4 *)(param_2 + 0xe) = uVar3;
    iVar8 = FUN_ffffff8008273088(param_1 + 0xc,param_2,uVar1,0,0x2000000);
    iVar5 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (iVar8 < 0) {
      FUN_ffffff8008683fb8(param_2);
      FUN_ffffff8008086d88();
    }
    else {
      *param_1 = *param_1 + 1;
      if ((int)uVar4 < 0) {
        uVar6 = *(ushort *)(param_1 + 1);
        *(ushort *)(param_1 + 1) = uVar6 + 1;
        uVar9 = (ulong)uVar6;
        *(ulong *)(param_2 + 0x14) = uVar9;
      }
      else {
        *(long *)(param_2 + 0x14) = (long)((int)uVar4 >> 0xf);
        param_1[0x16] = -1;
        uVar9 = *(ulong *)(param_2 + 0x14);
      }
      *(int *)(param_2 + 4) = iVar8 + (int)uVar9 * 0x8000;
    }
  }
  else {
    iVar8 = -0x1c;
  }
  return iVar8;
}

