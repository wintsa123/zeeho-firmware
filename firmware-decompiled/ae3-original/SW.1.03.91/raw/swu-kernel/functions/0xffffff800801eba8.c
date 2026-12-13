// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800801eba8
// address: 0xffffff800801eba8
// body: available
// range: 0xffffff800801eba8-0xffffff800801ed57 inclusive
// range: 0xffffff800801edf0-0xffffff800801eedb inclusive
// range: 0xffffff800801eee0-0xffffff800801ef0b inclusive
// range: 0xffffff800801ef10-0xffffff800801ef63 inclusive
// range: 0xffffff800801ef68-0xffffff800801efa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800801eba8
                (ulong param_1,undefined8 param_2,undefined8 param_3,int *param_4,undefined8 param_5
                )

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 local_20 [2];
  undefined1 auStack_18 [24];
  
  iVar7 = 0;
  FUN_ffffff8008014090();
  uVar13 = (uint)param_1;
  if ((uVar13 >> 0x17 & 1) == 0) {
    if ((uVar13 >> 0xe & 1) == 0) {
      bVar3 = (param_1 & 0xff) != 0x11;
      uVar6 = 0x10;
      if (bVar3) {
        uVar6 = 0x40;
      }
      iVar7 = 3;
      if (!bVar3) {
        iVar7 = 1;
      }
    }
    else {
      uVar6 = 0x20;
      iVar7 = 2;
    }
    lVar11 = sp_el0;
    if ((uVar6 & *(uint *)(lVar11 + 0x30)) == 0) {
      iVar7 = 0;
    }
  }
  if ((((((param_1 ^ 0xffffffffffffffff) & 0x20200) == 0) ||
       (((param_1 ^ 0xffffffffffffffff) & 0x10000200) == 0)) || ((param_1 & 0x10800) == 0x10000)) ||
     ((param_1 & 0x900) == 0x800)) {
    return 0xffffffffffffffea;
  }
  uVar9 = FUN_ffffff800801d830(param_1,param_2,param_3,param_5,0,iVar7,0xffffffff);
  if (0xfffffffffffff000 < uVar9) {
    return uVar9;
  }
  FUN_ffffff8008460948();
  uVar12 = sp_el0;
  uVar10 = FUN_ffffff800803ff78(uVar9,0);
  iVar5 = FUN_ffffff800803fe10();
  uVar12 = extraout_x1;
  if ((uVar13 >> 0x14 & 1) != 0) {
    lVar11 = sp_el0;
    bVar3 = (int *)0xfffffffffffffffb < param_4;
    piVar14 = param_4 + 1;
    uVar1 = 0;
    if (!bVar3 || piVar14 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar3) {
      piVar14 = (int *)0xffffffffffffffff;
    }
    uVar12 = 0;
    if (!CARRY8((ulong)piVar14,~uVar1) && !CARRY8((long)piVar14 + ~uVar1,(ulong)bVar3) ||
        piVar14 == (int *)(uVar1 + !bVar3)) {
      if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (int *)0x0;
      }
      uVar12 = 0;
      *param_4 = iVar5;
    }
  }
  if ((uVar13 >> 0xe & 1) == 0) {
    FUN_ffffff8008050df0(uVar9,uVar12);
    if (iVar7 == 0) goto LAB_ffffff800801ecf4;
LAB_ffffff800801ef10:
    FUN_ffffff8008086b80();
    lVar11 = sp_el0;
    lVar11 = FUN_ffffff800803fea0(*(undefined8 *)(lVar11 + 0x418));
    if (lVar11 == 0) {
      lVar11 = 0;
    }
    else {
      iVar8 = FUN_ffffff800803fd98(uVar10,lVar11);
      lVar11 = (long)iVar8;
    }
    FUN_ffffff8008086d88();
    lVar2 = sp_el0;
    if ((1 << (ulong)(iVar7 + 3) & *(uint *)(lVar2 + 0x30)) != 0) {
      *(long *)(lVar2 + 0x6d8) = lVar11;
      FUN_ffffff8008031468(iVar7 << 8 | 5);
    }
    if ((param_1 & 0x4000) == 0) goto LAB_ffffff800801ecf4;
  }
  else {
    *(undefined4 **)(uVar9 + 0x4d0) = local_20;
    local_20[0] = 0;
    piVar14 = (int *)(uVar9 + 0x28);
    FUN_ffffff800806d8e8(auStack_18,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008a9f940);
    Hint_Prefetch(piVar14,2,0,1);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar3) {
        *piVar14 = *piVar14 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    FUN_ffffff8008050df0(uVar9);
    if (iVar7 != 0) goto LAB_ffffff800801ef10;
  }
  piVar14 = (int *)(uVar9 + 0x28);
  lVar11 = sp_el0;
  *(uint *)(lVar11 + 0x2c) = *(uint *)(lVar11 + 0x2c) | 0x40000000;
  iVar7 = FUN_ffffff80086809e8(local_20);
  *(uint *)(lVar11 + 0x2c) = *(uint *)(lVar11 + 0x2c) & 0xbfffffff;
  DataMemoryBarrier(2,3);
  if ((_DAT_ffffff8008aaaf38 != 0) && (cVar4 = FUN_ffffff800808dca0(lVar11), cVar4 != '\0')) {
    FUN_ffffff800808dd00(0);
  }
  if (iVar7 != 0) {
    FUN_ffffff8008683b40(uVar9 + 0x680);
    *(undefined8 *)(uVar9 + 0x4d0) = 0;
    FUN_ffffff8008683fb8(uVar9 + 0x680);
  }
  Hint_Prefetch(piVar14,2,0,1);
  do {
    iVar8 = *piVar14;
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
    if (bVar3) {
      *piVar14 = iVar8 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 == 0) {
    FUN_ffffff800801d080(uVar9);
  }
  if (iVar7 == 0) {
    FUN_ffffff8008086b80();
    lVar11 = sp_el0;
    lVar11 = FUN_ffffff800803fea0(*(undefined8 *)(lVar11 + 0x418));
    if (lVar11 == 0) {
      lVar11 = 0;
    }
    else {
      iVar7 = FUN_ffffff800803fd98(uVar10,lVar11);
      lVar11 = (long)iVar7;
    }
    FUN_ffffff8008086d88();
    lVar2 = sp_el0;
    if ((*(uint *)(lVar2 + 0x30) >> 8 & 1) != 0) {
      *(long *)(lVar2 + 0x6d8) = lVar11;
      FUN_ffffff8008031468(0x505);
    }
  }
LAB_ffffff800801ecf4:
  FUN_ffffff800803fee0(uVar10);
  return (long)iVar5;
}

