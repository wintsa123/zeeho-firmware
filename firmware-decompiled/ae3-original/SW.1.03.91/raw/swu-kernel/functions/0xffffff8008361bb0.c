// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 0x808 处的操作。
// rea decompile_all
// name: FUN_ffffff8008361bb0
// address: 0xffffff8008361bb0
// body: available
// range: 0xffffff8008361bb0-0xffffff8008361dbb inclusive
// range: 0xffffff8008361dc0-0xffffff8008361deb inclusive
// range: 0xffffff8008361df0-0xffffff8008361ea3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008361bb0(int param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar9 = _DAT_ffffff8008acfd68;
  if (param_1 == 0) {
    uVar8 = (uint)*(byte *)(param_2 + 0x14) << 0x18 | 0x20000;
    if (param_2[0x13] == 0) {
      uVar8 = (uint)*(byte *)(param_2 + 0x14) << 0x18;
    }
    *(uint *)(_DAT_ffffff8008acfd68 + 0x800) = param_2[0x15] << 1 | param_2[2] << 8 | uVar8 | 1;
    uVar8 = 0;
    if (param_2[0x11] != 0) {
      uVar8 = (param_2[0x11] + -1) * 0x10000 & 0x1fff0000;
    }
    uVar4 = 0;
    if (param_2[0x10] != 0) {
      uVar4 = param_2[0x10] - 1U & 0x1fff;
    }
    *(uint *)(lVar9 + 0x804) = uVar8 | uVar4;
    *(uint *)(lVar9 + 0x82c) = uVar8 | uVar4;
    *(undefined4 *)(lVar9 + 0x808) = 0;
    iVar5 = param_2[2];
    if (iVar5 - 0x24U < 3) {
      iVar12 = param_2[0xf];
      uVar8 = (uint)param_2[9] >> 1;
      iVar11 = param_2[0xe] >> 1;
    }
    else if (iVar5 - 0x28U < 3) {
      iVar11 = param_2[0xe] >> 1;
      iVar12 = param_2[0xf] >> 1;
      uVar8 = (uint)param_2[9] >> 1;
    }
    else if (iVar5 - 0x2cU < 3) {
      iVar12 = param_2[0xf];
      uVar8 = (uint)param_2[9] >> 2;
      iVar11 = param_2[0xe] >> 2;
    }
    else {
      iVar11 = 0;
      iVar12 = 0;
      uVar8 = 0;
    }
    FUN_ffffff80083615a0(iVar5,&local_c,&local_8,&local_4);
    iVar5 = FUN_ffffff8008361700(param_2[9] * local_c,param_2[0xb]);
    *(int *)(lVar9 + 0x80c) = iVar5;
    iVar6 = FUN_ffffff8008361700(uVar8 * local_8,param_2[0xc]);
    *(int *)(lVar9 + 0x810) = iVar6;
    iVar7 = FUN_ffffff8008361700(uVar8 * local_4,param_2[0xd]);
    *(int *)(lVar9 + 0x814) = iVar7;
    if (_DAT_ffffff8008acfc74 != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087b6ac0,s_g2d_vlayer_set_ffffff80086eafe8,0x296,iVar5,iVar6,iVar7);
      if (_DAT_ffffff8008acfc74 != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b6af0,s_g2d_vlayer_set_ffffff80086eafe8,0x298,param_2[3],
                   param_2[4],param_2[5]);
      }
      lVar9 = _DAT_ffffff8008acfd68;
    }
    lVar1 = (ulong)(uint)(param_2[0xe] * local_c) + (ulong)(uint)(iVar5 * param_2[0xf]) +
            CONCAT44(param_2[6],param_2[3]);
    *(int *)(lVar9 + 0x818) = (int)lVar1;
    lVar2 = CONCAT44(param_2[7],param_2[4]) +
            (ulong)(uint)(iVar11 * local_8) + (ulong)(uint)(iVar12 * iVar6);
    *(int *)(lVar9 + 0x81c) = (int)lVar2;
    lVar3 = CONCAT44(param_2[8],param_2[5]) +
            (ulong)(uint)(iVar11 * local_4) + (ulong)(uint)(iVar12 * iVar7);
    *(int *)(lVar9 + 0x820) = (int)lVar3;
    *(uint *)(lVar9 + 0x828) =
         ((uint)((ulong)lVar2 >> 0x20) & 0xff) << 8 | ((uint)((ulong)lVar3 >> 0x20) & 0xff) << 0x10
         | (uint)((ulong)lVar1 >> 0x20) & 0xff;
    if (_DAT_ffffff8008acfc74 != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087b6b20,s_g2d_vlayer_set_ffffff80086eafe8,0x2a9,lVar1,lVar2);
    }
    if (*param_2 == 0) {
      FUN_ffffff8008361aa0(1,param_2[1]);
      return 0;
    }
    uVar10 = 0;
  }
  else {
    uVar10 = 0xffffffff;
  }
  return uVar10;
}

