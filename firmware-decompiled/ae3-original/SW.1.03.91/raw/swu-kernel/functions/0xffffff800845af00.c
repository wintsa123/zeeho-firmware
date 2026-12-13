// 功能：功能未能确认；检查 uVar8 与掩码 0xfffff000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800845af00
// address: 0xffffff800845af00
// body: available
// range: 0xffffff800845af00-0xffffff800845b02b inclusive
// range: 0xffffff800845b030-0xffffff800845b05b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800845af00(long *param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  uVar4 = *param_2;
  lVar9 = param_1[1];
  if (uVar4 == 0) {
    uVar7 = 0xffffffea;
  }
  else {
    lVar6 = *param_1;
    if (0 < *(int *)(lVar6 + 4)) {
      uVar10 = 0;
      do {
        while( true ) {
          if (uVar10 == 3) {
            uVar8 = (uint)(param_2[3] >> 0xc) << 8 | (uint)(param_2[2] >> 0xc) << 4 |
                    (uint)(param_2[1] >> 0xc);
          }
          else {
            uVar8 = param_2[(long)(int)uVar10 + 1] & 0xfff;
          }
          iVar3 = *(int *)(lVar6 + 0xc);
          iVar1 = (int)uVar10 / 2;
          iVar5 = 0;
          if (iVar3 != 0) {
            iVar5 = (int)((uVar4 & 0xfff) * 100 - (uVar8 + *(int *)(lVar6 + 8)) * iVar3) / iVar3;
          }
          uVar8 = 0x800 - iVar5;
          if ((uVar8 & 0xfffff000) != 0) break;
          uVar2 = -(uVar10 & 1);
          if (-1 < (int)uVar10) {
            uVar2 = uVar10 & 1;
          }
          uVar10 = uVar10 + 1;
          FUN_ffffff8008395490
                    (param_1[2],(iVar1 + 0x28) * 4,0xfff << (ulong)(uVar2 << 4 & 0x1f),
                     uVar8 << (ulong)(uVar2 << 4 & 0x1f));
          lVar6 = *param_1;
          if (*(int *)(lVar6 + 4) <= (int)uVar10) goto LAB_ffffff800845b010;
        }
        FUN_ffffff8008371700
                  (lVar9,s_sensor_d_is_not_calibrated__ffffff80087d8b08,uVar10,uVar8,0,0,0);
        uVar10 = uVar10 + 1;
        lVar6 = *param_1;
      } while ((int)uVar10 < *(int *)(lVar6 + 4));
    }
LAB_ffffff800845b010:
    uVar7 = 0;
  }
  return uVar7;
}

