// 功能：功能未能确认；根据 param_2[10] 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80082f3940
// address: 0xffffff80082f3940
// body: available
// range: 0xffffff80082f3940-0xffffff80082f3a8b inclusive
// range: 0xffffff80082f3a90-0xffffff80082f3afb inclusive
// range: 0xffffff80082f3b00-0xffffff80082f3b3b inclusive
// range: 0xffffff80082f3b40-0xffffff80082f3b5b inclusive
// range: 0xffffff80082f3b60-0xffffff80082f3b7b inclusive
// range: 0xffffff80082f3b80-0xffffff80082f3bbb inclusive
// range: 0xffffff80082f3bc0-0xffffff80082f3bd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f3940(uint param_1,uint *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  uVar6 = (ulong)param_1;
  FUN_ffffff8008014090();
  uVar4 = param_2[0x1a];
  if ((uVar4 >> 2 & 1) != 0) {
    uVar2 = (*param_2 & 0xff00ff00) >> 8;
    uVar4 = uVar2 | (*param_2 & 0xff00ff) << 8;
    uVar3 = uVar4 >> 0x10;
    uVar4 = uVar3 | uVar4 << 0x10;
    *(uint *)(uVar6 * 0x80 + -0x7ff7539f18) = uVar4;
    if ((param_2[10] != 0) && (uVar3 == 0 && (uVar2 & 0xffff) == 0)) {
      *(uint *)(uVar6 * 0x80 + -0x7ff7539f18) = uVar4 | 0x108080;
    }
    FUN_ffffff80082fc3b0(param_1);
    FUN_ffffff80082fc418(param_1,0,*(uint *)(uVar6 * 0x80 + -0x7ff7539f18) | 0xff000000);
    uVar4 = param_2[0x1a];
  }
  if ((uVar4 >> 3 & 1) != 0) {
    uVar4 = param_2[8];
    lVar1 = uVar6 * 0x80;
    *(uint *)(lVar1 + -0x7ff7539efc) = uVar4;
    uVar2 = param_2[9];
    *(uint *)(lVar1 + -0x7ff7539ef8) = uVar2;
    FUN_ffffff80082fc530(param_1,uVar4,uVar2);
    FUN_ffffff80082f5c20
              (param_1,*(undefined4 *)(lVar1 + -0x7ff7539efc),*(undefined4 *)(lVar1 + -0x7ff7539ef8)
              );
    uVar4 = param_2[0x1a];
  }
  if ((uVar4 >> 5 & 1) != 0) {
    switch(param_2[10]) {
    case 0:
      *(undefined4 *)(uVar6 * 0x80 + -0x7ff7539ee4) = 0;
      FUN_ffffff80082fc5d8(param_1,0);
      break;
    case 1:
      *(undefined4 *)(uVar6 * 0x80 + -0x7ff7539ee4) = 1;
      *(undefined4 *)(uVar6 * 0x80 + -0x7ff7539ee0) = 0;
      FUN_ffffff80082fc5d8(param_1,1);
      break;
    case 2:
      *(undefined4 *)(uVar6 * 0x80 + -0x7ff7539ee4) = 1;
      *(undefined4 *)(uVar6 * 0x80 + -0x7ff7539ee0) = 1;
      FUN_ffffff80082fc5d8(param_1,1);
      break;
    case 3:
      *(undefined4 *)(uVar6 * 0x80 + -0x7ff7539ee4) = 1;
      *(undefined4 *)(uVar6 * 0x80 + -0x7ff7539ee0) = 2;
      FUN_ffffff80082fc5d8(param_1,1);
      break;
    default:
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_rtmx_mgr_apply_ffffff80086db2a8,0x1bf);
      FUN_ffffff80080fcfec(&DAT_ffffff80087af328,param_2[10]);
    }
    lVar1 = uVar6 * 0x80;
    *(uint *)(lVar1 + -0x7ff7539ed4) = param_2[0xc];
    uVar5 = FUN_ffffff80082f3818(param_2[0xb]);
    *(undefined4 *)(lVar1 + -0x7ff7539ed8) = uVar5;
    *(uint *)(lVar1 + -0x7ff7539edc) = param_2[0x13];
    *(uint *)(lVar1 + -0x7ff7539ed0) = param_2[0x14];
    FUN_ffffff80082fcd80(param_1);
    uVar4 = param_2[0x1a];
  }
  if ((uVar4 & 1) != 0) {
    lVar1 = uVar6 * 0x80;
    FUN_ffffff80082f5b80(param_1,(char)param_2[0xe]);
    *(char *)(lVar1 + -0x7ff7539eff) = (char)param_2[0x10];
    uVar4 = param_2[0xd];
    *(uint *)(lVar1 + -0x7ff7539ee8) = uVar4;
    FUN_ffffff80082fc650(param_1,uVar4);
    *(ulong *)(lVar1 + -0x7ff7539ef0) = (ulong)param_2[0x15];
    *(uint *)(lVar1 + -0x7ff7539ed4) = param_2[0xc];
    uVar5 = FUN_ffffff80082f3818(param_2[0xb]);
    *(undefined4 *)(lVar1 + -0x7ff7539ed8) = uVar5;
    *(uint *)(lVar1 + -0x7ff7539edc) = param_2[0x13];
    *(uint *)(lVar1 + -0x7ff7539ed0) = param_2[0x14];
    FUN_ffffff80082fcd80(param_1);
    uVar4 = param_2[0x1a];
  }
  if ((uVar4 >> 7 & 1) != 0) {
    FUN_ffffff8008303e50(param_1,param_2 + 0x16);
  }
  *(ulong *)(uVar6 * 0x80 + -0x7ff7539f20) = (ulong)param_2[0x12];
  *(uint *)(uVar6 * 0x80 + -0x7ff7539f14) = (uint)(byte)param_2[0x11];
  return 0;
}

