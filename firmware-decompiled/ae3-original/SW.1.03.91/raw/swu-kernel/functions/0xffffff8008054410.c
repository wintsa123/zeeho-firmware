// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008054410
// address: 0xffffff8008054410
// body: available
// range: 0xffffff8008054410-0xffffff80080546eb inclusive
// range: 0xffffff80080546f0-0xffffff8008054703 inclusive
// range: 0xffffff8008054708-0xffffff8008054713 inclusive
// range: 0xffffff8008054718-0xffffff8008054797 inclusive
// range: 0xffffff80080547a0-0xffffff80080547b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008054410(int param_1,ulong *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long local_20;
  ulong *local_18;
  undefined4 local_8 [2];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089cf410);
  iVar4 = FUN_ffffff8008054388();
  if (param_2 == (ulong *)0x0) {
    if (0 < _DAT_ffffff8008aa30d8) {
      iVar11 = 0;
      bVar1 = false;
      goto LAB_ffffff8008054498;
    }
  }
  else {
    iVar11 = _DAT_ffffff8008aa30d8;
    if (_DAT_ffffff8008aa30d8 < 1) goto LAB_ffffff8008054598;
    bVar1 = iVar4 == 0 && 0 < param_1;
    iVar11 = param_1;
LAB_ffffff8008054498:
    iVar12 = 0;
    do {
      puVar2 = (undefined1 *)_DAT_ffffff8008aa30e0;
      if (bVar1) {
        iVar6 = 0;
        uVar13 = *(ulong *)((long)_DAT_ffffff8008aa30e0 + (long)iVar12 * 8);
        do {
          if (((uVar13 ^ param_2[iVar6]) & 0xf) == 0) {
            if (param_3 == (undefined4 *)0x0 && _DAT_ffffff8008aa29a0 == (undefined4 *)0x0)
            goto LAB_ffffff800805457c;
            local_8[0] = 0xffffffff;
            if (_DAT_ffffff8008aa29a0 == (undefined4 *)0x0) {
              if (param_3 == (undefined4 *)0x0) goto LAB_ffffff800805457c;
              puVar7 = local_8;
LAB_ffffff8008054508:
              puVar9 = param_3 + iVar6;
            }
            else {
              puVar7 = (undefined4 *)((long)_DAT_ffffff8008aa29a0 + (long)iVar12 * 4);
              if (param_3 != (undefined4 *)0x0) goto LAB_ffffff8008054508;
              puVar9 = local_8;
            }
            iVar5 = FUN_ffffff8008270110(puVar7,puVar9,4);
            if (iVar5 == 0) goto LAB_ffffff800805457c;
          }
          iVar6 = iVar6 + 1;
        } while (iVar4 == 0 && iVar6 < iVar11);
      }
      FUN_ffffff8008086b80();
      iVar6 = -1;
      while (iVar6 = FUN_ffffff80082858d0(puVar2 + (long)iVar12 * 8,4,(long)(iVar6 + 1)),
            iVar6 < DAT_ffffff80089bda00) {
        FUN_ffffff800804d2f0(0,&DAT_ffffff8008aa29a8,iVar6);
      }
      FUN_ffffff8008086d88();
LAB_ffffff800805457c:
      iVar12 = iVar12 + 1;
    } while (iVar12 < _DAT_ffffff8008aa30d8);
    iVar11 = _DAT_ffffff8008aa30d8;
    if (param_2 != (ulong *)0x0) goto LAB_ffffff8008054598;
  }
  iVar11 = 0;
  _DAT_ffffff8008aa2998 = DAT_ffffff80089bd8e0 & 0xf & (_DAT_ffffff8008aa2980 ^ 0xffffffffffffffff);
  param_2 = (ulong *)&DAT_ffffff8008aa2998;
  if ((param_3 != (undefined4 *)0x0) && (DAT_ffffff8008a8b516 == '\0')) {
    DAT_ffffff8008a8b516 = 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008054798);
    (*pcVar3)();
  }
LAB_ffffff8008054598:
  if (0 < param_1) {
    local_20 = 0;
    puVar7 = param_3;
    local_18 = param_2;
    do {
      puVar2 = (undefined1 *)_DAT_ffffff8008aa30e0;
      if (iVar4 == 0 && 0 < iVar11) {
        iVar12 = 0;
        uVar13 = *local_18;
        puVar9 = puVar7;
        if (param_3 == (undefined4 *)0x0) {
          puVar9 = local_8;
        }
        do {
          if (((uVar13 ^ *(ulong *)(puVar2 + (long)iVar12 * 8)) & 0xf) == 0) {
            puVar10 = (undefined4 *)((long)_DAT_ffffff8008aa29a0 + (long)iVar12 * 4);
            if (_DAT_ffffff8008aa29a0 == (undefined4 *)0x0 && param_3 == (undefined4 *)0x0)
            goto LAB_ffffff800805465c;
            local_8[0] = 0xffffffff;
            puVar8 = puVar9;
            if (param_3 == (undefined4 *)0x0) {
              if (_DAT_ffffff8008aa29a0 == (undefined4 *)0x0) goto LAB_ffffff800805465c;
            }
            else if (_DAT_ffffff8008aa29a0 == (undefined4 *)0x0) {
              puVar10 = local_8;
              puVar8 = puVar7;
            }
            iVar6 = FUN_ffffff8008270110(puVar8,puVar10,4);
            if (iVar6 == 0) goto LAB_ffffff800805465c;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar11);
      }
      puVar9 = puVar7;
      if (param_3 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      FUN_ffffff8008053638(local_18,puVar9);
LAB_ffffff800805465c:
      puVar7 = puVar7 + 1;
      local_20 = local_20 + 1;
      local_18 = local_18 + 1;
    } while (local_20 != (ulong)(param_1 - 1) + 1);
  }
  if (_DAT_ffffff8008aa30e0 != (ulong *)&DAT_ffffff8008aa2998) {
    FUN_ffffff8008151e68();
  }
  FUN_ffffff8008151e68(_DAT_ffffff8008aa29a0);
  _DAT_ffffff8008aa30d8 = param_1;
  _DAT_ffffff8008aa29a0 = param_3;
  _DAT_ffffff8008aa30e0 = param_2;
  FUN_ffffff8008681908(&DAT_ffffff80089cf410);
  return;
}

