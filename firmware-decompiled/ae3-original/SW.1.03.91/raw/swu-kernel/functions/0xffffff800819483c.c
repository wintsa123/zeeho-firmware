// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800819483c
// address: 0xffffff800819483c
// body: available
// range: 0xffffff800819483c-0xffffff800819483f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800819483c(undefined8 *param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined8 uVar6;
  long lVar7;
  uint *puVar8;
  undefined1 auVar9 [16];
  undefined8 uStack_10;
  undefined1 *puStack_8;
  
  FUN_ffffff8008014090();
  lVar3 = _DAT_ffffff8008ab7d70;
  uStack_10 = 0;
  puStack_8 = &DAT_ffffff800879ae00;
  FUN_ffffff8008086b80();
  puVar8 = (uint *)*param_2;
  if ((puVar8 != (uint *)0x0) && (iVar4 = FUN_ffffff800827d508(puVar8 + 0x16), iVar4 != 0)) {
    FUN_ffffff8008086d88();
    (**(code **)(param_2[1] + 0x18))(param_2);
LAB_ffffff8008194984:
    uVar6 = FUN_ffffff800817e378(lVar3);
    *param_1 = uVar6;
    param_1[1] = puVar8;
    return 0;
  }
  FUN_ffffff8008086d88();
  puVar5 = (undefined2 *)FUN_ffffff800817ae90(*(undefined8 *)(lVar3 + 8));
  if (puVar5 == (undefined2 *)0x0) {
    (**(code **)(param_2[1] + 0x18))(param_2);
    uVar6 = 0xfffffffffffffff4;
  }
  else {
    *(ulong *)(puVar5 + 0x1c) = (ulong)*(uint *)(param_2 + 2);
    auVar9 = FUN_ffffff8008179398();
    *(undefined1 (*) [16])(puVar5 + 0x38) = auVar9;
    *(undefined1 (*) [16])(puVar5 + 0x28) = auVar9;
    *(undefined1 (*) [16])(puVar5 + 0x30) = auVar9;
    *puVar5 = 0x8124;
    *(uint *)(puVar5 + 6) = *(uint *)(puVar5 + 6) | 8;
    *(undefined **)(puVar5 + 0xa8) = &DAT_ffffff80086aac80;
    *(long **)(puVar5 + 0x110) = param_2;
    puVar8 = (uint *)FUN_ffffff8008176a78(*(undefined8 *)(lVar3 + 8),&uStack_10);
    if (puVar8 == (uint *)0x0) {
      FUN_ffffff8008179be0(puVar5);
      uVar6 = 0xfffffffffffffff4;
    }
    else {
      FUN_ffffff8008175dd8(puVar8,puVar5);
      *puVar8 = *puVar8 | 0x80;
      *(long *)(puVar8 + 0x1e) = param_2[1];
      Hint_Prefetch(param_2,2,0,1);
      do {
        lVar7 = *param_2;
        if (lVar7 != 0) goto LAB_ffffff8008194940;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
        if (bVar2) {
          *param_2 = (long)puVar8;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      lVar7 = 0;
LAB_ffffff8008194940:
      if (lVar7 == 0) goto LAB_ffffff8008194984;
      FUN_ffffff8008174e38(puVar8);
      FUN_ffffff8008173cd8(puVar8);
      Yield();
      uVar6 = 0xfffffffffffffff5;
    }
  }
  return uVar6;
}

