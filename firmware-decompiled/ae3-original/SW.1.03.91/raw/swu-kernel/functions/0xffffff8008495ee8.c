// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008495ee8
// address: 0xffffff8008495ee8
// body: available
// range: 0xffffff8008495ee8-0xffffff8008496153 inclusive
// range: 0xffffff8008496158-0xffffff80084961a3 inclusive
// range: 0xffffff80084961a8-0xffffff80084961e3 inclusive
// range: 0xffffff80084961e8-0xffffff800849624b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008495ee8(long *param_1,uint *param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if ((param_1 == (long *)0x0) || (lVar9 = param_1[0x23], lVar9 == 0)) {
    return -6;
  }
  if (*(char *)(*param_1 + 0x6d9) == '\0') {
    uVar8 = daif;
    daif = uVar8 | 0x80;
  }
  FUN_ffffff8008494948(param_1);
  if (2 < **(uint **)(lVar9 + 0x100)) {
    FUN_ffffff8008494a40(param_1);
    if (*(char *)(*param_1 + 0x6d9) == '\0') {
      uVar8 = daif;
      daif = uVar8 & 0xffffffffffffff7f;
    }
    return -0x4d;
  }
  FUN_ffffff8008494a40(param_1);
  if (*(char *)(*param_1 + 0x6d9) == '\0') {
    uVar8 = daif;
    daif = uVar8 & 0xffffffffffffff7f;
  }
  if (*(int *)((long)param_1 + 0x1a4) != 0) {
    return -0x4d;
  }
  param_2[0x80] = 0xffffffff;
  iVar3 = FUN_ffffff8008492898(param_1,param_2);
  if (((iVar3 < 0) || (iVar3 = FUN_ffffff800849ee68(param_1,param_2), iVar3 < 0)) ||
     ((*(code **)(param_1[0x22] + 0x18) != (code *)0x0 &&
      (iVar3 = (**(code **)(param_1[0x22] + 0x18))(param_1,param_2), iVar3 < 0)))) {
    FUN_ffffff8008494af0(param_1,0);
    if (*(code **)(param_1[0x22] + 0x20) == (code *)0x0) {
      return iVar3;
    }
    (**(code **)(param_1[0x22] + 0x20))(param_1);
    return iVar3;
  }
  uVar5 = param_2[1];
  if (uVar5 == 0) {
    uVar5 = param_2[2];
    iVar3 = 0;
    if (uVar5 != 0) {
      iVar3 = 0x20;
      goto LAB_ffffff8008496230;
    }
  }
  else {
    iVar3 = 0;
LAB_ffffff8008496230:
    uVar8 = ((ulong)uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar5 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    iVar3 = iVar3 + (int)LZCOUNT((uVar8 >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10) << 0x20);
  }
  *(int *)(lVar9 + 0x58) = iVar3;
  uVar5 = param_2[9];
  if (uVar5 == 0) {
    uVar5 = param_2[10];
    iVar4 = 0;
    iVar3 = 0x20;
    if (uVar5 != 0) goto LAB_ffffff8008496200;
  }
  else {
    iVar3 = 0;
LAB_ffffff8008496200:
    uVar8 = ((ulong)uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar5 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    iVar4 = iVar3 + (int)LZCOUNT((uVar8 >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10) << 0x20);
  }
  *(int *)(lVar9 + 0x5c) = iVar4;
  uVar5 = param_2[0x11];
  iVar3 = 0;
  if (uVar5 == 0) {
    uVar5 = param_2[0x12];
    iVar3 = 0;
    if (uVar5 == 0) goto LAB_ffffff8008495ffc;
    iVar3 = 0x20;
  }
  uVar8 = ((ulong)uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | ((ulong)uVar5 & 0x5555555555555555) << 1;
  uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
  iVar3 = iVar3 + (int)LZCOUNT((uVar8 >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10) << 0x20);
LAB_ffffff8008495ffc:
  *(int *)(lVar9 + 0x60) = iVar3;
  bVar6 = 0;
  *(uint *)(lVar9 + 0x68) = param_2[0x47];
  *(uint *)(lVar9 + 100) = param_2[0x4a];
  *(ulong *)(lVar9 + 0x70) = (ulong)param_2[0x50];
  *(uint *)(lVar9 + 0x78) = param_2[0x56];
  *(ulong *)(lVar9 + 0x80) = (ulong)param_2[0x5c];
  *(uint *)(lVar9 + 0xa0) = param_2[0x82];
  *(uint *)(lVar9 + 0xa4) = param_2[0x84];
  *(uint *)(lVar9 + 0xa8) = param_2[0x85];
  if ((param_2[0x82] >> 0x17 & 1) != 0) {
    bVar6 = (byte)(*param_2 >> 2) & 1;
  }
  *(byte *)(lVar9 + 0xac) = *(byte *)(lVar9 + 0xac) & 0xfe | bVar6;
  iVar3 = FUN_ffffff800849f100();
  *(int *)(lVar9 + 0x9c) = iVar3;
  uVar5 = iVar3 * *(int *)(lVar9 + 0x68);
  lVar7 = 1;
  *(uint *)(lVar9 + 0x98) = uVar5;
  uVar2 = uVar5 & 7;
  while (uVar2 != 0) {
    uVar5 = uVar5 << 1;
    lVar7 = lVar7 << 1;
    uVar2 = uVar5 & 6;
  }
  *(long *)(lVar9 + 0x88) = lVar7;
  *(ulong *)(lVar9 + 0x90) = (ulong)(uVar5 >> 3);
  *(undefined4 *)(lVar9 + 0xb0) = 0;
  *(undefined4 *)(lVar9 + 0xb4) = 1;
  *(undefined8 *)(*(long *)(lVar9 + 0x108) + 8) = *(undefined8 *)(lVar9 + 0x70);
  *(undefined8 *)(lVar9 + 200) = 0;
  *(undefined8 *)(lVar9 + 0xd0) = 0;
  lVar7 = *(long *)(lVar9 + 0x80);
  *(undefined8 *)(lVar9 + 0xb8) = 1;
  *(long *)(lVar9 + 0xc0) = lVar7;
  *(long *)(lVar9 + 0xd8) = lVar7;
  uVar8 = lVar7 << 1;
  if ((ulong)(lVar7 << 1) <= 0x7fffffffffffffffU - lVar7) {
    while (uVar8 * 2 <= 0x7fffffffffffffffU - lVar7) {
      uVar8 = uVar8 * 2;
    }
    *(ulong *)(lVar9 + 0xd8) = uVar8;
  }
  plVar1 = param_1 + 8;
  FUN_ffffff80084a04f8(param_1);
  FUN_ffffff8008494af0(param_1,1);
  iVar3 = FUN_ffffff8008073a88(plVar1);
  if (iVar3 != 0) {
    FUN_ffffff80080746f8(plVar1);
  }
  uVar5 = *(uint *)(lVar9 + 100);
  if (uVar5 == 0) {
    return 0;
  }
  uVar2 = 0;
  if (uVar5 != 0) {
    uVar2 = 750000 / uVar5;
  }
  iVar3 = 0;
  if ((ulong)uVar5 != 0) {
    iVar3 = (int)(((ulong)(750000 - uVar2 * uVar5) * *(long *)(lVar9 + 0x70)) / (ulong)uVar5);
  }
  if ((int)(iVar3 + uVar2 * (int)*(long *)(lVar9 + 0x70)) < 0) {
    return 0;
  }
  FUN_ffffff8008074238(plVar1,1);
  return 0;
}

