// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008146f60
// address: 0xffffff8008146f60
// body: available
// range: 0xffffff8008146f60-0xffffff8008147113 inclusive
// range: 0xffffff8008147118-0xffffff800814714b inclusive
// range: 0xffffff8008147150-0xffffff8008147157 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008146f60(ulong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  uVar10 = param_1 & 0x1ffffffffffffff;
  uVar4 = 1 << (ulong)(_DAT_ffffff8008ab1138 & 0x1f);
  if (uVar4 < 2) goto LAB_ffffff80081470d0;
  Hint_Prefetch(0xffffff80089e6390,2,0,1);
  do {
    iVar3 = DAT_ffffff80089e6390;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(0xffffff80089e6390,0x10);
    if (bVar7) {
      DAT_ffffff80089e6390 = 0;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  uVar1 = iVar3 + 2;
  if (iVar3 == 0) {
    if (uVar10 == _DAT_ffffff8008ab2c78 + 1) {
      uVar4 = 2;
    }
    else {
      uVar4 = (uVar10 == _DAT_ffffff8008ab2c78 - 1) + 1;
    }
    uVar11 = (ulong)uVar4;
    _DAT_ffffff8008ab2c78 = uVar10;
  }
  else {
    uVar8 = 4;
    if (4 < uVar1) {
      do {
        uVar5 = (int)uVar8 * 2;
        uVar8 = (ulong)uVar5;
      } while (uVar5 < uVar1);
    }
    uVar11 = (ulong)uVar4;
    if ((uint)uVar8 <= uVar4) {
      uVar11 = uVar8;
    }
  }
  uVar8 = (ulong)(uint)(_DAT_ffffff8008ab2c80 / 2);
  if ((uint)(_DAT_ffffff8008ab2c80 / 2) < (uint)uVar11) {
    uVar8 = uVar11;
  }
  _DAT_ffffff8008ab2c80 = (int)uVar8;
  uVar8 = uVar8 - 1;
  if (uVar8 == 0) goto LAB_ffffff80081470d0;
  uVar11 = uVar10 & (uVar8 ^ 0xffffffffffffffff);
  uVar8 = uVar10 | uVar8;
  if (uVar11 == 0) {
    uVar11 = 1;
    FUN_ffffff8008246f80(auStack_30);
LAB_ffffff8008147040:
    do {
      while( true ) {
        lVar9 = FUN_ffffff8008146ef8(uVar11 | param_1 & 0xfe00000000000000,param_2,param_3,param_4);
        if (lVar9 != 0) break;
LAB_ffffff8008147048:
        uVar11 = uVar11 + 1;
        if (uVar8 < uVar11) goto LAB_ffffff80081470c4;
      }
      if (uVar10 != uVar11) {
        FUN_ffffff800826f480(0x13,lVar9);
      }
      if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
        lVar9 = *(ulong *)(lVar9 + 0x20) - 1;
      }
      piVar2 = (int *)(lVar9 + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar3 = *piVar2;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar7) {
          *piVar2 = iVar3 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar3 + -1 != 0) goto LAB_ffffff8008147048;
      FUN_ffffff8008110880();
      uVar11 = uVar11 + 1;
    } while (uVar11 <= uVar8);
  }
  else {
    FUN_ffffff8008246f80(auStack_30);
    if (uVar11 <= uVar8) goto LAB_ffffff8008147040;
  }
LAB_ffffff80081470c4:
  FUN_ffffff800824e8b8(auStack_30);
  FUN_ffffff8008111380();
LAB_ffffff80081470d0:
  FUN_ffffff8008146ef8(param_1,param_2,param_3,param_4);
  return;
}

