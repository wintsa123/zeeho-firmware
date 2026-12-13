// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008029410
// address: 0xffffff8008029410
// body: available
// range: 0xffffff8008029410-0xffffff800802958b inclusive
// range: 0xffffff8008029590-0xffffff80080296cb inclusive
// range: 0xffffff80080296d0-0xffffff80080296ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008029410(long param_1,int param_2,char *param_3,ulong *param_4,ulong *param_5)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if ((((param_2 != 0) && (*param_5 != 0)) && (DAT_ffffff80089cb6a0 == 0)) &&
     (DAT_ffffff80089bd8e8 == '\0')) {
    FUN_ffffff80080293c8(param_1);
  }
  lVar8 = *(long *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x10);
  if ((lVar8 == 0 || iVar2 == 0) || (uVar9 = *param_4, uVar9 == 0)) {
LAB_ffffff8008029590:
    *param_4 = 0;
    return 0;
  }
  if (param_2 != 0) {
    if (DAT_ffffff80089cb6a0 == 1) {
      uVar7 = FUN_ffffff8008270990(lVar8);
      uVar6 = *param_5;
      if ((ulong)(long)(iVar2 + -1) < uVar7) {
        uVar7 = (long)(iVar2 + -1);
      }
      if (uVar7 < uVar6) {
        return 0;
      }
      uVar7 = uVar6;
    }
    else {
      uVar6 = *param_5;
      uVar7 = 0;
    }
    *param_5 = uVar9 + uVar6;
    uVar9 = uVar7;
    if ((*param_4 != 0) && (uVar7 < (ulong)(long)(iVar2 + -1))) {
      lVar4 = sp_el0;
      bVar5 = (char *)0xfffffffffffffffe < param_3;
      pcVar1 = param_3 + 1;
      uVar6 = 0;
      if (!bVar5 || pcVar1 == (char *)0x0) {
        uVar6 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        pcVar1 = (char *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)pcVar1,~uVar6) || CARRY8((ulong)(pcVar1 + ~uVar6),(ulong)bVar5)) &&
          pcVar1 != (char *)(uVar6 + !bVar5)) {
        return 0xfffffff2;
      }
      while( true ) {
        pcVar1 = param_3;
        if (((ulong)param_3 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          pcVar1 = (char *)0x0;
        }
        cVar3 = *pcVar1;
        if (cVar3 == '\0' || cVar3 == '\n') break;
        uVar9 = uVar9 + 1;
        *(char *)(lVar8 + uVar9 + -1) = cVar3;
        if ((*param_4 <= uVar9 - uVar7) || ((ulong)(long)(iVar2 + -1) <= uVar9)) break;
        bVar5 = (char *)0xfffffffffffffffe < param_3 + 1;
        pcVar1 = param_3 + 2;
        uVar6 = 0;
        if (!bVar5 || pcVar1 == (char *)0x0) {
          uVar6 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          pcVar1 = (char *)0xffffffffffffffff;
        }
        param_3 = param_3 + 1;
        if ((CARRY8((ulong)pcVar1,~uVar6) || CARRY8((ulong)(pcVar1 + ~uVar6),(ulong)bVar5)) &&
            pcVar1 != (char *)(uVar6 + !bVar5)) {
          return 0xfffffff2;
        }
      }
    }
    *(undefined1 *)(lVar8 + uVar9) = 0;
    return 0;
  }
  uVar7 = FUN_ffffff8008270990(lVar8);
  uVar6 = *param_5;
  if ((ulong)(long)iVar2 < uVar7) {
    uVar7 = (long)iVar2;
  }
  if (uVar7 < uVar6) goto LAB_ffffff8008029590;
  uVar7 = uVar7 - uVar6;
  if (uVar9 < uVar7) {
LAB_ffffff8008029680:
    uVar7 = uVar9;
    lVar4 = sp_el0;
    bVar5 = CARRY8((ulong)param_3,uVar7);
    pcVar1 = param_3 + uVar7;
    uVar9 = 0;
    if (!bVar5 || pcVar1 == (char *)0x0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      pcVar1 = (char *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)pcVar1,~uVar9) || CARRY8((ulong)(pcVar1 + ~uVar9),(ulong)bVar5)) &&
        pcVar1 != (char *)(uVar9 + !bVar5)) {
      return 0xfffffff2;
    }
    lVar8 = FUN_ffffff800826fd00(param_3,lVar8 + uVar6,uVar7);
    if (lVar8 != 0) {
      return 0xfffffff2;
    }
    if (*param_4 <= uVar7) goto LAB_ffffff8008029634;
  }
  else if (uVar7 != 0) {
    uVar9 = uVar7;
    goto LAB_ffffff8008029680;
  }
  lVar8 = sp_el0;
  param_3 = param_3 + uVar7;
  bVar5 = (char *)0xfffffffffffffffe < param_3;
  pcVar1 = param_3 + 1;
  uVar9 = 0;
  if (!bVar5 || pcVar1 == (char *)0x0) {
    uVar9 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    pcVar1 = (char *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)pcVar1,~uVar9) || CARRY8((ulong)(pcVar1 + ~uVar9),(ulong)bVar5)) &&
      pcVar1 != (char *)(uVar9 + !bVar5)) {
    return 0xfffffff2;
  }
  if (((ulong)param_3 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
    param_3 = (char *)0x0;
  }
  *param_3 = '\n';
  uVar7 = uVar7 + 1;
LAB_ffffff8008029634:
  *param_4 = uVar7;
  *param_5 = *param_5 + uVar7;
  return 0;
}

