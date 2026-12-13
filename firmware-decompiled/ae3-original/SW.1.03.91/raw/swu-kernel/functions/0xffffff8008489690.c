// 功能：功能未能确认；通过 lVar9 + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008489690
// address: 0xffffff8008489690
// body: available
// range: 0xffffff8008489690-0xffffff80084897ab inclusive
// range: 0xffffff80084897b0-0xffffff80084897c3 inclusive
// range: 0xffffff80084897c8-0xffffff80084897e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008489690(long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x10);
  lVar1 = lVar9 + 0x468;
  FUN_ffffff8008681d60(lVar1);
  lVar9 = FUN_ffffff8008487ee0(lVar9,param_2);
  if (lVar9 == 0) {
    FUN_ffffff8008071a08(lVar1);
    iVar6 = -2;
  }
  else {
    iVar6 = (**(code **)(lVar9 + 0x58))(lVar9,param_2);
    if (-1 < iVar6) {
      iVar7 = *param_2;
      if (iVar7 == 0) {
        iVar7 = param_2[0xf];
        iVar8 = *(int *)(lVar9 + 0x4c);
      }
      else {
        iVar8 = *(int *)(lVar9 + 0x10);
      }
      uVar5 = *(uint *)(lVar9 + 0x50);
      uVar3 = *(undefined8 *)(lVar9 + 0x18);
      *(undefined8 *)param_2 = *(undefined8 *)(lVar9 + 0x10);
      *(undefined8 *)(param_2 + 2) = uVar3;
      uVar5 = iVar7 - iVar8 & -(uint)((uint)(iVar7 - iVar8) < uVar5);
      uVar3 = *(undefined8 *)(lVar9 + 0x28);
      lVar2 = lVar9 + (ulong)uVar5 * 0x10;
      *(undefined8 *)(param_2 + 4) = *(undefined8 *)(lVar9 + 0x20);
      *(undefined8 *)(param_2 + 6) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + 0x38);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(lVar9 + 0x30);
      *(undefined8 *)(param_2 + 10) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + 0x40);
      uVar4 = *(undefined8 *)(lVar9 + 0x48);
      *param_2 = *param_2 + uVar5;
      *(undefined8 *)(param_2 + 0xc) = uVar3;
      *(undefined8 *)(param_2 + 0xe) = uVar4;
      param_2[0xf] = param_2[0xf] + uVar5;
      uVar5 = *(uint *)(lVar2 + 0x98);
      param_2[0x11] = uVar5;
      if (*(long *)(lVar2 + 0x90) == 0) {
        param_2[0x13] = -1;
      }
      else {
        param_2[0x11] = uVar5 | 0x200;
        lVar9 = *(long *)(lVar2 + 0x90);
        if (param_1 == lVar9) {
          param_2[0x11] = uVar5 | 0x600;
          lVar9 = *(long *)(lVar2 + 0x90);
        }
        iVar7 = FUN_ffffff800803fe10(*(undefined8 *)(lVar9 + 0x18));
        param_2[0x13] = iVar7;
      }
    }
    FUN_ffffff8008071a08(lVar1);
  }
  return iVar6;
}

