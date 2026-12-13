// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008175070
// address: 0xffffff8008175070
// body: available
// range: 0xffffff8008175070-0xffffff800817519b inclusive
// range: 0xffffff80081751a0-0xffffff80081751d3 inclusive
// range: 0xffffff80081751d8-0xffffff8008175223 inclusive
// range: 0xffffff8008175228-0xffffff8008175243 inclusive
// range: 0xffffff8008175248-0xffffff8008175257 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008175070(uint *param_1,long param_2)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  uint uVar6;
  long lVar7;
  uint unaff_w21;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (param_2 != 0) {
    FUN_ffffff8008683b40(param_2 + 0x80);
  }
  puVar1 = param_1 + 0x16;
  FUN_ffffff8008683b40(puVar1);
  if ((*param_1 >> 0x1c & 1) != 0) {
    lVar8 = *(long *)(*(long *)(param_1 + 6) + 0x30);
    puVar2 = (uint *)(lVar8 + 0x208);
    do {
      uVar6 = *(uint *)(lVar8 + 0x208);
      if ((uVar6 & 1) == 0) {
        Hint_Prefetch(puVar2,2,0,1);
        do {
          unaff_w21 = *puVar2;
          if (*puVar2 != uVar6) goto LAB_ffffff8008175214;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar4) {
            *puVar2 = uVar6 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        unaff_w21 = uVar6;
LAB_ffffff8008175214:
        if (uVar6 == unaff_w21) goto LAB_ffffff8008175228;
      }
      Yield();
    } while( true );
  }
  lVar8 = 0;
  if (param_2 == 0) {
    FUN_ffffff8008172d20(param_1);
LAB_ffffff80081751b8:
    FUN_ffffff8008683fb8(puVar1);
    return;
  }
LAB_ffffff80081750bc:
  uVar6 = FUN_ffffff80081729d0(param_2);
  lVar7 = *(long *)(param_2 + 0x128);
  *(long *)(param_1 + 0x2c) = lVar7;
  if (lVar7 != 0) {
    *(uint **)(lVar7 + 8) = param_1 + 0x2c;
  }
  *(uint **)(param_2 + 0x128) = param_1 + 0x2c;
  *(long *)(param_1 + 0x2e) = param_2 + 0x128;
  param_1[1] = param_1[1] + 1;
  DataMemoryBarrier(2,2);
  *(long *)(param_1 + 0xc) = param_2;
  *param_1 = uVar6 | *param_1 & 0xfe8fffff;
  DataMemoryBarrier(2,2);
  param_1[1] = param_1[1] + 1;
  DataMemoryBarrier(2,3);
  if ((param_1[0x16] & 0xffff) == param_1[0x16] >> 0x10) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800817524c);
    (*pcVar5)();
  }
  uVar6 = *(uint *)(*(long *)(*(long *)(param_1 + 6) + 0x30) + 0x214);
  if (((uVar6 >> 0x1b & 1) == 0) || ((uVar6 & 0x303ff) == 0)) {
    *param_1 = *param_1 & 0xffffbfff;
  }
  else {
    *param_1 = *param_1 | 0x4000;
  }
  FUN_ffffff8008172d20(param_1);
  if (lVar8 == 0) {
    FUN_ffffff8008683fb8(puVar1);
    goto LAB_ffffff8008175180;
  }
LAB_ffffff8008175168:
  *(uint *)(lVar8 + 0x208) = unaff_w21 + 2;
  FUN_ffffff8008683fb8(puVar1);
  if (param_2 == 0) {
    return;
  }
LAB_ffffff8008175180:
  FUN_ffffff8008683fb8(param_2 + 0x80);
  return;
LAB_ffffff8008175228:
  FUN_ffffff8008174f38(param_1);
  if (param_2 != 0) goto LAB_ffffff80081750bc;
  FUN_ffffff8008172d20(param_1);
  if (lVar8 == 0) goto LAB_ffffff80081751b8;
  goto LAB_ffffff8008175168;
}

