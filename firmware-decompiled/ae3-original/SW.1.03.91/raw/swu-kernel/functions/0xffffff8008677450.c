// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008677450
// address: 0xffffff8008677450
// body: available
// range: 0xffffff8008677450-0xffffff8008677543 inclusive
// range: 0xffffff8008677548-0xffffff80086775fb inclusive
// range: 0xffffff8008677600-0xffffff8008677623 inclusive
// range: 0xffffff8008677628-0xffffff8008677647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008677450
              (ulong *param_1,ulong param_2,ushort *param_3,ushort *param_4,code *param_5,
              undefined8 param_6,undefined8 param_7,int param_8)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ushort uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar10 = (ulong)param_8;
  FUN_ffffff8008014090();
  if ((param_2 & 1) == 0) {
    if (*param_1 == 0) {
      if ((short)param_1[1] != 0) {
        return -0xe;
      }
    }
    else if ((*param_3 & 0x7ff) < (ushort)param_1[1]) {
      return -7;
    }
    lVar8 = FUN_ffffff8008150d68(uVar10,0x24080c0);
    if (lVar8 == 0) {
      return -0xc;
    }
    if ((short)param_1[1] != 0) {
      lVar5 = sp_el0;
      bVar6 = CARRY8(*param_1,uVar10);
      uVar1 = *param_1 + uVar10;
      uVar3 = 0;
      if (!bVar6 || uVar1 == 0) {
        uVar3 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        uVar1 = 0xffffffffffffffff;
      }
      uVar9 = uVar10;
      if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar6) || uVar1 == uVar3 + !bVar6)
      {
        uVar9 = FUN_ffffff800826f680();
      }
      if (uVar9 != 0) {
        iVar7 = -0xe;
        FUN_ffffff8008270600(lVar8 + (uVar10 - uVar9),0);
        goto LAB_ffffff8008677520;
      }
    }
    iVar7 = (*param_5)(param_6,param_7,param_1,lVar8);
    if (iVar7 != 0) goto LAB_ffffff8008677520;
  }
  else {
    if (*param_1 == 0) {
      return -0xe;
    }
    lVar8 = FUN_ffffff8008150d68(uVar10,0x24080c0);
    if (lVar8 == 0) {
      return -0xc;
    }
    iVar7 = (*param_5)(param_6,param_7,param_1,lVar8);
    if (iVar7 != 0) goto LAB_ffffff8008677520;
    uVar4 = *param_4;
    if ((uVar4 >> 0xb & 1) == 0) {
      uVar2 = (uint)(ushort)param_1[1];
      if ((uVar4 & 0x7ff) < (uint)(ushort)param_1[1]) {
        uVar2 = uVar4 & 0x7ff;
      }
      uVar10 = (ulong)(int)((byte)(&DAT_ffffff8008712a38)[(int)(uVar4 >> 0xc & 7)] * uVar2);
    }
    uVar9 = *param_1;
    lVar5 = sp_el0;
    bVar6 = CARRY8(uVar9,uVar10);
    uVar1 = uVar9 + uVar10;
    uVar3 = 0;
    if (!bVar6 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar6) || uVar1 == uVar3 + !bVar6) {
      uVar10 = FUN_ffffff800826fd00(uVar9,lVar8,uVar10);
    }
    if (uVar10 != 0) {
      iVar7 = -0xe;
      goto LAB_ffffff8008677520;
    }
  }
  iVar7 = 0;
LAB_ffffff8008677520:
  FUN_ffffff8008151e68(lVar8);
  return iVar7;
}

