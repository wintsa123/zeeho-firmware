// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80084bbac0
// address: 0xffffff80084bbac0
// body: available
// range: 0xffffff80084bbac0-0xffffff80084bbb23 inclusive
// range: 0xffffff80084bbb28-0xffffff80084bbbb3 inclusive
// range: 0xffffff80084bbbb8-0xffffff80084bbc63 inclusive
// range: 0xffffff80084bbc68-0xffffff80084bbc93 inclusive
// range: 0xffffff80084bbc98-0xffffff80084bbe93 inclusive
// range: 0xffffff80084bbe98-0xffffff80084bbee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084bbac0(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_2 + 0x24);
  lVar6 = *(long *)(*(long *)(*(long *)(param_3 + 0x60) + 0x68) + 0xa0);
  if (uVar2 == 0) {
    uVar2 = *(uint *)(param_2 + 0x28);
    if (uVar2 == 0) goto LAB_ffffff80084bbb08;
    iVar3 = 0x20;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = ((ulong)uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar2 & 0x5555555555555555) << 1;
  uVar1 = (uVar1 & 0xcccccccccccccccc) >> 2 | (uVar1 & 0x3333333333333333) << 2;
  uVar1 = (uVar1 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
  iVar3 = iVar3 + (int)LZCOUNT((uVar1 >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10) << 0x20);
  if (iVar3 == 2) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x10,0x3000000,0x3000000,0,0,0);
      FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x10,0x20,0,0,0,0);
    }
    else {
      FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x30,0x1000000,0x1000000,0,0,0);
      FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x30,0x10000,0,0,0,0);
    }
  }
  else if (iVar3 == 6) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x10,0x3000000,0,0,0,0);
      FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x10,0x20,0x20,0,0,0);
    }
    else {
      FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x30,0x1000000,0,0,0,0);
      FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x30,0x10000,0x10000,0,0,0);
    }
  }
LAB_ffffff80084bbb08:
  puVar4 = (uint *)&LAB_ffffff8008700bd0;
  uVar2 = 0xac44;
  while( true ) {
    if (uVar2 == *(uint *)(param_2 + 0x128)) {
      if (*(int *)(param_1 + 0x3c) == 0) {
        FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x10,0xe0000000,puVar4[1] << 0x1d,0,0,0);
      }
      else {
        if (48000 < uVar2) {
          return 0xffffffea;
        }
        FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x30,0xe0000000,puVar4[1] << 0x1d,0,0,0);
      }
    }
    if (puVar4 == (uint *)0xffffff8008700c20) break;
    puVar4 = puVar4 + 2;
    uVar2 = *puVar4;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (*(int *)(param_1 + 0x3c) == 1) {
      switch(*(undefined4 *)(param_2 + 0x11c)) {
      case 1:
        uVar5 = 0;
        FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x30,0xf000,0x1000,0,0,0);
        break;
      case 2:
        uVar5 = 0;
        FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x30,0xf000,0x3000,0,0,0);
        break;
      case 3:
        uVar5 = 0;
        FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x30,0xf000,0x7000,0,0,0);
        break;
      case 4:
        uVar5 = 0;
        FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x30,0xf000,0xf000,0,0,0);
        break;
      default:
        uVar5 = 0xffffffea;
        FUN_ffffff80080fcfec(&DAT_ffffff80087e1c28,s_sunxi_codec_hw_params_ffffff8008700c28);
      }
    }
    else {
      uVar5 = 0;
    }
    return uVar5;
  }
  if (*(int *)(param_2 + 0x11c) == 1) {
    FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x10,0x40,0x40,0,0,0);
    return 0;
  }
  if (*(int *)(param_2 + 0x11c) == 2) {
    FUN_ffffff8008395490(*(undefined8 *)(lVar6 + 8),0x10,0x40,0,0,0,0);
    return 0;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087e1bf8,s_sunxi_codec_hw_params_ffffff8008700c28);
  return 0xffffffea;
}

