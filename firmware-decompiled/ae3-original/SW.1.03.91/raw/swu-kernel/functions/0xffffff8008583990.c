// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008583990
// address: 0xffffff8008583990
// body: available
// range: 0xffffff8008583990-0xffffff80085839f3 inclusive
// range: 0xffffff80085839f8-0xffffff8008583b2b inclusive
// range: 0xffffff8008583b30-0xffffff8008583b47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_ffffff8008583990(long param_1,long param_2,uint param_3,int param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined1 uVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  uVar11 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4)) & 0xf;
  iVar4 = uVar11 * 4;
  iVar10 = FUN_ffffff8008515018(param_1,iVar4 + 0x1c);
  if ((iVar10 != 0) && (sVar9 = FUN_ffffff80085825b0(param_1,param_4,iVar4,0), sVar9 == 0)) {
    uVar13 = *(ulong *)(param_2 + 0x80);
    if ((*(char *)(*(long *)(param_1 + 200) + (long)iVar4) != '\x05') ||
       (((uVar13 & 0x180) == 0x180 && ((uVar13 & 0x30) == 0)))) {
      bVar5 = param_4 != 4;
      bVar6 = param_4 != 1;
      uVar2 = 0x20;
      if (!bVar5 || !bVar6) {
        uVar2 = 0x10;
      }
      uVar3 = uVar2 ^ 0x30;
      if (param_3 < 3) {
        uVar3 = uVar2;
      }
      if ((uVar3 & uVar13) == 0) {
        return 1;
      }
      uVar12 = FUN_ffffff80085218c8
                         (2,*(undefined1 *)(*(long *)(param_1 + 200) + (long)iVar4 + 0x11));
      param_2 = param_2 + (ulong)(param_3 < 3) * 0x38 + 0x20;
      cVar7 = FUN_ffffff8008583850(param_1,iVar4 + 8,uVar12,param_2,!bVar5 || !bVar6);
      if (cVar7 != '\0') {
        if ((*(byte *)(param_1 + 0x89) & 3) != 3) {
          lVar1 = *(long *)(param_1 + 200) + (long)iVar4;
          *(undefined2 *)(lVar1 + 2) = 0;
          uVar11 = FUN_ffffff80084cbbf8(param_1,iVar4,*(int *)(param_1 + 0x78) + uVar11 * -4,0);
          *(ushort *)(lVar1 + 2) = ~(ushort)((uVar11 >> 0x10 | uVar11 << 0x10) + uVar11 >> 0x10);
        }
        FUN_ffffff8008518598(auStack_28,param_2);
        uVar12 = FUN_ffffff80085218c8(2,0);
        uVar8 = FUN_ffffff8008583850(param_1,0,uVar12,auStack_28,bVar5 && bVar6);
        return uVar8;
      }
    }
  }
  return 0;
}

