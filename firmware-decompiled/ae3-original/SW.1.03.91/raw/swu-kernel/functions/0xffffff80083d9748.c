// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083d9748
// address: 0xffffff80083d9748
// body: available
// range: 0xffffff80083d9748-0xffffff80083d986b inclusive
// range: 0xffffff80083d9870-0xffffff80083d99cb inclusive
// range: 0xffffff80083d99d0-0xffffff80083d9a97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083d9748(long param_1,long param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x123c) != 0) {
    return 0xffffffe2;
  }
  uVar5 = *(uint *)(param_2 + 0x340);
  uVar9 = *(ulong *)(param_2 + 0x3f8);
  uVar7 = 0;
  if ((ulong)uVar5 != 0) {
    uVar7 = uVar9 / uVar5;
  }
  uVar1 = (int)*(long *)(param_2 + 0x3f0) - (int)uVar9;
  if ((long)(uVar9 + (long)(int)param_4) <= *(long *)(param_2 + 0x3f0)) {
    uVar1 = param_4;
  }
  iVar10 = (int)uVar9 - (int)uVar7 * uVar5;
  uVar9 = uVar7 & 0xffffffff;
  if (iVar10 == 0) {
    uVar12 = uVar1;
    goto LAB_ffffff80083d97c0;
  }
  uVar12 = uVar1;
  if ((int)(uVar5 - iVar10) < (int)uVar1) {
    uVar12 = uVar5 - iVar10;
  }
  lVar6 = *(long *)(param_2 + 0x400) + (long)iVar10;
  lVar13 = sp_el0;
  uVar11 = (ulong)(int)uVar12;
  bVar4 = CARRY8(param_3,uVar11);
  uVar9 = param_3 + uVar11;
  uVar3 = 0;
  if (!bVar4 || uVar9 == 0) {
    uVar3 = *(ulong *)(lVar13 + 8);
  }
  if (bVar4) {
    uVar9 = 0xffffffffffffffff;
  }
  uVar8 = uVar11;
  if (!CARRY8(uVar9,~uVar3) && !CARRY8(uVar9 + ~uVar3,(ulong)bVar4) || uVar9 == uVar3 + !bVar4) {
    uVar8 = FUN_ffffff800826f680(lVar6,param_3,uVar11);
  }
  if ((uVar8 != 0) && (FUN_ffffff8008270600(lVar6 + (uVar11 - uVar8),0,uVar8), (int)uVar8 != 0)) {
    return 0xfffffff2;
  }
  iVar10 = uVar12 + iVar10;
  if (iVar10 == *(int *)(param_2 + 0x340)) {
LAB_ffffff80083d99a4:
    uVar9 = FUN_ffffff80083d9400
                      (param_1,param_2,uVar7 & 0xffffffff,*(undefined8 *)(param_2 + 0x400),iVar10,
                       *(undefined4 *)(param_2 + 0x3e4));
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    lVar6 = uVar11 + *(long *)(param_2 + 0x3f8);
  }
  else {
    lVar6 = uVar11 + *(long *)(param_2 + 0x3f8);
    if (lVar6 == *(long *)(param_2 + 0x3f0)) {
      if (*(int *)(param_2 + 0x340) < iVar10) {
        lVar6 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_ubi_more_update_data_ffffff80086f4008,0x141,
                   *(undefined4 *)(lVar6 + 0x408));
        FUN_ffffff8008271810();
      }
      goto LAB_ffffff80083d99a4;
    }
  }
  *(long *)(param_2 + 0x3f8) = lVar6;
  param_3 = param_3 + uVar11;
  uVar9 = (ulong)((int)uVar7 + 1);
  uVar12 = uVar1 - uVar12;
LAB_ffffff80083d97c0:
  lVar6 = sp_el0;
  if (uVar12 == 0) {
    lVar13 = *(long *)(param_2 + 0x3f8);
    uVar5 = 0;
  }
  else {
    do {
      lVar13 = *(long *)(param_2 + 0x400);
      uVar2 = *(uint *)(param_2 + 0x340);
      if ((int)uVar12 < (int)*(uint *)(param_2 + 0x340)) {
        uVar2 = uVar12;
      }
      uVar11 = (ulong)(int)uVar2;
      bVar4 = CARRY8(param_3,uVar11);
      uVar7 = param_3 + uVar11;
      uVar3 = 0;
      if (!bVar4 || uVar7 == 0) {
        uVar3 = *(ulong *)(lVar6 + 8);
      }
      if (bVar4) {
        uVar7 = 0xffffffffffffffff;
      }
      uVar8 = uVar11;
      if (!CARRY8(uVar7,~uVar3) && !CARRY8(uVar7 + ~uVar3,(ulong)bVar4) || uVar7 == uVar3 + !bVar4)
      {
        uVar8 = FUN_ffffff800826f680(lVar13,param_3,uVar11);
      }
      if ((uVar8 != 0) && (FUN_ffffff8008270600(lVar13 + (uVar11 - uVar8),0,uVar8), (int)uVar8 != 0)
         ) {
        return 0xfffffff2;
      }
      if ((uVar2 == *(uint *)(param_2 + 0x340)) ||
         (lVar13 = uVar11 + *(long *)(param_2 + 0x3f8), lVar13 == *(long *)(param_2 + 0x3f0))) {
        uVar5 = FUN_ffffff80083d9400
                          (param_1,param_2,uVar9,*(undefined8 *)(param_2 + 0x400),uVar2,
                           *(undefined4 *)(param_2 + 0x3e4));
        lVar13 = *(long *)(param_2 + 0x3f8);
        if (uVar5 != 0) break;
        lVar13 = uVar11 + lVar13;
      }
      uVar12 = uVar12 - uVar2;
      *(long *)(param_2 + 0x3f8) = lVar13;
      uVar9 = (ulong)((int)uVar9 + 1);
      param_3 = param_3 + uVar11;
      uVar5 = 0;
    } while (uVar12 != 0);
  }
  lVar6 = *(long *)(param_2 + 0x3f0);
  if (lVar6 < lVar13) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_more_update_data_ffffff80086f4008,0x16a,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
    lVar6 = *(long *)(param_2 + 0x3f0);
    lVar13 = *(long *)(param_2 + 0x3f8);
  }
  uVar7 = (ulong)uVar5;
  if (((lVar13 == lVar6) && (uVar7 = FUN_ffffff80083e4978(param_1,0xffffffff), (int)uVar7 == 0)) &&
     (uVar7 = FUN_ffffff80083d92e0(param_1,param_2,*(undefined8 *)(param_2 + 0x3f0)),
     (int)uVar7 == 0)) {
    *(byte *)(param_2 + 0x410) = *(byte *)(param_2 + 0x410) & 0xf7;
    FUN_ffffff8008140e08(*(undefined8 *)(param_2 + 0x400));
    uVar7 = (ulong)uVar1;
  }
  return uVar7;
}

