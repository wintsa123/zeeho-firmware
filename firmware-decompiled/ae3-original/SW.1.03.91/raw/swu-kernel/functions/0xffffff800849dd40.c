// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800849dd40
// address: 0xffffff800849dd40
// body: available
// range: 0xffffff800849dd40-0xffffff800849de53 inclusive
// range: 0xffffff800849de58-0xffffff800849deeb inclusive
// range: 0xffffff800849def0-0xffffff800849df4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849dd40(long param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  switch(param_2) {
  case 0:
    lVar8 = *(long *)(param_1 + 0x118);
    uVar4 = FUN_ffffff80084949f8(param_1);
    iVar2 = **(int **)(*(long *)(param_1 + 0x118) + 0x100);
    if (((iVar2 == 3) || ((iVar2 == 5 && (*(int *)(param_1 + 0x3c) == 0)))) &&
       (iVar2 = FUN_ffffff800849d918(param_1,0), -1 < iVar2)) {
      uVar6 = *(ulong *)(lVar8 + 0x80);
      uVar7 = *(ulong *)(*(long *)(lVar8 + 0x100) + 8);
      uVar3 = 0;
      if (uVar6 != 0) {
        uVar3 = uVar7 / uVar6;
      }
      *(ulong *)(*(long *)(lVar8 + 0x100) + 8) = uVar7 - uVar3 * uVar6;
    }
    else {
      *(undefined8 *)(*(long *)(lVar8 + 0x100) + 8) = 0;
      *(undefined8 *)(lVar8 + 0x50) = 0;
    }
    FUN_ffffff8008494ba0(param_1,uVar4);
    break;
  case 1:
    break;
  case 2:
    lVar8 = *(long *)(param_1 + 0x118);
    if ((*(uint *)(lVar8 + 0xa0) & 1) == 0) {
      param_3[2] = -1;
      param_3[3] = -1;
      return 0;
    }
    uVar4 = FUN_ffffff800849f100(*(undefined4 *)(lVar8 + 0x5c));
    iVar2 = (int)uVar4;
    if (iVar2 < 0) {
      return uVar4;
    }
    param_3[2] = 0;
    param_3[3] = 0;
    switch(*(undefined4 *)(lVar8 + 0x58)) {
    case 0:
    case 3:
      param_3[4] = *param_3 * iVar2;
      param_3[5] = *(int *)(lVar8 + 0x68) * iVar2;
      return 0;
    case 1:
    case 4:
      uVar5 = *(uint *)(lVar8 + 0x68);
      uVar3 = *(ulong *)(lVar8 + 0x2c8);
      param_3[5] = iVar2;
      iVar2 = 0;
      if ((ulong)uVar5 != 0) {
        iVar2 = (int)(uVar3 / uVar5);
      }
      param_3[4] = *param_3 * 8 * iVar2;
      return 0;
    }
    break;
  default:
    return 0xfffffffa;
  case 4:
    *(undefined8 *)(param_3 + 0x86) = *(undefined8 *)(*(long *)(param_1 + 0x118) + 0x1a8);
    if (*(int *)(*(long *)(param_1 + 0x118) + 0x160) < 0) {
      return 0;
    }
    uVar5 = param_3[9];
    if (uVar5 == 0) {
      uVar5 = param_3[10];
      iVar1 = 0;
      iVar2 = 0x20;
      if (uVar5 != 0) goto LAB_ffffff800849df3c;
    }
    else {
      iVar2 = 0;
LAB_ffffff800849df3c:
      uVar3 = ((ulong)uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar5 & 0x5555555555555555) << 1;
      uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
      iVar1 = iVar2 + (int)LZCOUNT((uVar3 >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10) << 0x20);
    }
    uVar3 = FUN_ffffff800849f158(iVar1,(long)param_3[0x47]);
    if (0 < (long)uVar3) {
      uVar6 = 0;
      if ((uVar3 & 0xffffffff) != 0) {
        uVar6 = *(ulong *)(param_3 + 0x86) / (uVar3 & 0xffffffff);
      }
      *(ulong *)(param_3 + 0x86) = uVar6;
      return 0;
    }
  }
  return 0;
}

