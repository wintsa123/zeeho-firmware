// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_ffffff8008582388
// address: 0xffffff8008582388
// body: available
// range: 0xffffff8008582388-0xffffff80085824bb inclusive
// range: 0xffffff80085824c0-0xffffff8008582503 inclusive
// range: 0xffffff8008582508-0xffffff8008582573 inclusive
// range: 0xffffff8008582578-0xffffff80085825af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008582388(undefined8 param_1,long param_2,int param_3)

{
  long lVar1;
  undefined4 uVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  int local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  lVar10 = *(long *)(param_2 + 0x18);
  local_38[0] = 0;
  local_38[1] = 0;
  local_30 = 0;
  lVar1 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uVar2 = *(undefined4 *)(lVar1 + 0xc);
  if (lVar10 == 0) {
    bVar4 = false;
  }
  else {
    if (*(char *)(lVar10 + 0x12) == '\f') {
      lVar10 = *(long *)(lVar10 + 0x60);
      bVar4 = false;
      if (lVar10 == 0) goto LAB_ffffff8008582408;
    }
    bVar4 = (*(byte *)(lVar10 + 0x2d0) & 0x28) != 0;
  }
LAB_ffffff8008582408:
  if (param_3 == 0) {
    param_3 = FUN_ffffff8008572e38
                        (param_1,*(undefined8 *)
                                  ((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0x18),uVar2);
  }
  if (param_3 - 1U < 2) {
    bVar4 = true;
  }
  else {
    uVar2 = 0;
  }
  local_10 = CONCAT44(*(undefined4 *)(lVar1 + 0x10),uVar2);
  uVar6 = CONCAT31(local_30._5_3_,*(undefined1 *)(lVar1 + 1));
  if ((lVar10 == 0) || (local_38[0] = *(int *)(lVar10 + 0x14), local_38[0] == 0)) {
    local_38[0] = 0;
  }
  local_30 = CONCAT17(bVar4,(uint7)(uVar6 & 0xffffff1e) << 0x20);
  local_30 = CONCAT44(local_30._4_4_,*(undefined4 *)(param_2 + 0xa4));
  uVar7 = FUN_ffffff8008529bc0(param_1,local_38,0);
  if (0xfffffffffffff000 < uVar7) {
    return uVar7;
  }
  uVar8 = *(ulong *)(param_2 + 0x58);
  if ((uVar8 != 0) && ((uVar8 & 1) == 0)) {
    FUN_ffffff80084ec600(uVar8 & 0xfffffffffffffffe);
  }
  uVar8 = uVar7 & 0xfffffffffffffffe;
  *(ulong *)(param_2 + 0x58) = uVar7;
  if (*(short *)(uVar8 + 100) != 0) {
    return (long)*(short *)(uVar8 + 100);
  }
  if ((*(ushort *)(param_2 + 0x3c) >> 2 & 1) == 0) {
    iVar5 = FUN_ffffff800858dcf8(param_2,local_38,2,0);
    uVar7 = *(ulong *)(param_2 + 0x58);
    if (iVar5 != 0) {
      uVar9 = (int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0);
      uVar6 = (uint)*(ushort *)(*(long *)((uVar7 & 0xfffffffffffffffe) + 0x18) + 0x246);
      if (uVar6 <= uVar9) {
        return 0;
      }
      goto LAB_ffffff80085824d8;
    }
    *(undefined8 *)(param_2 + 0x58) = 0;
    uVar7 = FUN_ffffff80085912e0(param_1,uVar7 & 0xfffffffffffffffe,local_38,lVar10,0);
    if (0xfffffffffffff000 < uVar7) {
      return uVar7;
    }
    uVar8 = uVar7 & 0xfffffffffffffffe;
    *(ulong *)(param_2 + 0x58) = uVar7;
  }
  uVar3 = *(ushort *)(*(long *)(uVar8 + 0x18) + 0x246);
  uVar6 = (uint)uVar3;
  uVar9 = (int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0);
  if (uVar3 <= uVar9) {
    return 0;
  }
LAB_ffffff80085824d8:
  iVar5 = FUN_ffffff80084ccbc8(param_2,(uVar6 + 0xf) - uVar9 & 0xfffffff0,0,0x2080020);
  if (iVar5 == 0) {
    return 0;
  }
  return 0xfffffff4;
}

