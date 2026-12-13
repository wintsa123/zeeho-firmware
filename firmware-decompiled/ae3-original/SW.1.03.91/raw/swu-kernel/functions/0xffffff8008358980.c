// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008358980
// address: 0xffffff8008358980
// body: available
// range: 0xffffff8008358980-0xffffff80083589eb inclusive
// range: 0xffffff80083589f0-0xffffff8008358b1b inclusive
// range: 0xffffff8008358b20-0xffffff8008358c13 inclusive
// range: 0xffffff8008358c18-0xffffff8008358c63 inclusive
// range: 0xffffff8008358c68-0xffffff8008358c7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008358980(undefined8 param_1,uint param_2,int *param_3)

{
  ulong uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (param_2 == 20999) {
    cVar6 = FUN_ffffff800802b418(0x15);
    if (cVar6 != '\0') {
      if (_DAT_ffffff8008acf60c < 2) {
        return -0x3d;
      }
      FUN_ffffff8008357840(0);
      _DAT_ffffff8008acf628 = DAT_ffffff80089b6a80 + -1;
      return 0;
    }
LAB_ffffff8008358c68:
    lVar8 = -1;
  }
  else {
    if (param_2 < 21000) {
      if ((param_2 == 0x5204) || (param_2 == 0x5206)) {
        cVar6 = FUN_ffffff800802b418(0x15);
        if (cVar6 != '\0') {
          DAT_ffffff8008a46078 = 0;
          DAT_ffffff8008a46110 = 0;
          return 0;
        }
        goto LAB_ffffff8008358c68;
      }
    }
    else if (param_2 == 0x40085203) {
      cVar6 = FUN_ffffff800802b418(0x15);
      if (cVar6 == '\0') goto LAB_ffffff8008358c68;
      lVar8 = sp_el0;
      piVar3 = param_3 + 1;
      bVar5 = (int *)0xfffffffffffffffb < param_3;
      piVar2 = param_3 + 1;
      uVar1 = 0;
      if (!bVar5 || piVar2 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar8 + 8);
      }
      if (bVar5) {
        piVar2 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar5)) &&
          piVar2 != (int *)(uVar1 + !bVar5)) {
        return -0xe;
      }
      piVar2 = param_3;
      if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      iVar4 = *piVar2;
      if (-1 < iVar4) {
        bVar5 = (int *)0xfffffffffffffffb < piVar3;
        piVar2 = param_3 + 2;
        uVar1 = 0;
        if (!bVar5 || piVar2 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar8 + 8);
        }
        if (bVar5) {
          piVar2 = (int *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar5)) &&
            piVar2 != (int *)(uVar1 + !bVar5)) {
          return -0xe;
        }
        if (((ulong)piVar3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar3 = (int *)0x0;
        }
        iVar7 = FUN_ffffff8008357458(param_3 + 2,(long)*piVar3);
        if (iVar7 < 0) {
          return (long)iVar7;
        }
        iVar7 = *(int *)(DAT_ffffff8008a46028 + 4) * 0x20;
        if (iVar7 <= iVar4) {
          iVar4 = iVar7;
        }
        FUN_ffffff8008357a20(&DAT_ffffff8008a46028,iVar4);
        return 0;
      }
    }
    else {
      if (param_2 == 0x80045200) {
        lVar8 = sp_el0;
        bVar5 = (int *)0xfffffffffffffffb < param_3;
        piVar3 = param_3 + 1;
        uVar1 = 0;
        if (!bVar5 || piVar3 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar8 + 8);
        }
        if (bVar5) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)piVar3,~uVar1) || CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5)) &&
            piVar3 != (int *)(uVar1 + !bVar5)) {
          return -0xe;
        }
        if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (int *)0x0;
        }
        *param_3 = DAT_ffffff8008a46078 >> 3;
        return 0;
      }
      if (param_2 == 0x40045201) {
        cVar6 = FUN_ffffff800802b418(0x15);
        if (cVar6 == '\0') goto LAB_ffffff8008358c68;
        lVar8 = sp_el0;
        bVar5 = (int *)0xfffffffffffffffb < param_3;
        piVar3 = param_3 + 1;
        uVar1 = 0;
        if (!bVar5 || piVar3 == (int *)0x0) {
          uVar1 = *(ulong *)(lVar8 + 8);
        }
        if (bVar5) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)piVar3,~uVar1) || CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5)) &&
            piVar3 != (int *)(uVar1 + !bVar5)) {
          return -0xe;
        }
        if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (int *)0x0;
        }
        iVar4 = *param_3;
        if (-1 < iVar4) {
          iVar7 = *(int *)(DAT_ffffff8008a46028 + 4) * 0x20;
          if (iVar7 <= iVar4) {
            iVar4 = iVar7;
          }
          FUN_ffffff8008357a20(&DAT_ffffff8008a46028,iVar4);
          return 0;
        }
      }
    }
    lVar8 = -0x16;
  }
  return lVar8;
}

