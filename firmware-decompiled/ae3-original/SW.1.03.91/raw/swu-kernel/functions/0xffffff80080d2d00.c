// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080d2d00
// address: 0xffffff80080d2d00
// body: available
// range: 0xffffff80080d2d00-0xffffff80080d2ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080d2d00
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (DAT_ffffff80089d8bd8 != 0) {
    return 0;
  }
  if (DAT_ffffff80089be1bc != '\0') {
    return 0;
  }
  lVar9 = sp_el0;
  piVar1 = (int *)(lVar9 + 0x7d4);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  uVar2 = *(undefined4 *)(lVar9 + 0x10);
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
  lVar9 = FUN_ffffff80080cd5b8();
  if (lVar9 == 0) {
    iVar7 = 0;
  }
  else {
    local_20 = *param_4;
    uStack_18 = param_4[1];
    local_10 = param_4[2];
    uStack_8 = param_4[3];
    iVar7 = FUN_ffffff800827cab8(lVar9,0x400,param_3,&local_20);
    uVar6 = daif;
    lVar10 = FUN_ffffff80080d2080(param_1,5,(long)(iVar7 + 0x11),uVar6,uVar2);
    if (lVar10 != 0) {
      lVar11 = FUN_ffffff80080cb058();
      *(undefined8 *)(lVar11 + 8) = param_2;
      FUN_ffffff8008270300(lVar11 + 0x10,lVar9,(long)(iVar7 + 1));
      iVar8 = FUN_ffffff80080d0d50(&DAT_ffffff80089d99e8,lVar11,param_1,lVar10);
      if (iVar8 == 0) {
        FUN_ffffff80080d2618(param_1,lVar10);
        if ((DAT_ffffff80089d8c70 >> 0x17 & 1) != 0) {
          FUN_ffffff80080d26f8(param_1,uVar6,6,uVar2,0);
        }
      }
    }
    FUN_ffffff80080cd978();
  }
  puVar5 = (undefined8 *)sp_el0;
  iVar8 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff8008680010();
  }
  lVar9 = sp_el0;
  piVar1 = (int *)(lVar9 + 0x7d4);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  return iVar7;
}

