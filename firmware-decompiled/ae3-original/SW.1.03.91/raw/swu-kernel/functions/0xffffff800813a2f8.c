// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800813a2f8
// address: 0xffffff800813a2f8
// body: available
// range: 0xffffff800813a2f8-0xffffff800813a46b inclusive
// range: 0xffffff800813a470-0xffffff800813a4b3 inclusive
// range: 0xffffff800813a4b8-0xffffff800813a543 inclusive
// range: 0xffffff800813a548-0xffffff800813a57b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800813a2f8(ulong param_1,ulong param_2,long param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong *puVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  long local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  lVar1 = sp_el0;
  lVar12 = *(long *)(lVar1 + 0x358);
  if (DAT_ffffff80089be911 == '\0') {
    DAT_ffffff80089be911 = '\x01';
    FUN_ffffff80080fcfec(&DAT_ffffff8008795ec8,lVar1 + 0x5c8,*(undefined4 *)(lVar1 + 0x408));
  }
  if (param_3 != 0) {
    return 0xffffffffffffffea;
  }
  param_1 = param_1 & 0xfffffffffffff000;
  uVar11 = param_1 + (param_2 & 0xfffffffffffff000);
  if (uVar11 <= param_1) {
    return 0xffffffffffffffea;
  }
  if (param_4 + (param_2 >> 0xc) < param_4) {
    return 0xffffffffffffffea;
  }
  lVar1 = lVar12 + 0x68;
  iVar5 = FUN_ffffff8008681e38(lVar1);
  if (iVar5 != 0) {
    return 0xfffffffffffffffc;
  }
  puVar6 = (ulong *)FUN_ffffff8008136b70(lVar12,param_1);
  if (puVar6 == (ulong *)0x0) {
LAB_ffffff800813a39c:
    uVar11 = 0xffffffffffffffea;
    FUN_ffffff8008071a58(lVar1);
    if (local_8 == 0) {
      return 0xffffffffffffffea;
    }
  }
  else {
    uVar10 = puVar6[10];
    if ((((uint)uVar10 >> 3 & 1) == 0) || (uVar8 = *puVar6, param_1 < uVar8))
    goto LAB_ffffff800813a39c;
    uVar9 = puVar6[1];
    if (uVar9 < uVar11) {
      plVar7 = (long *)puVar6[2];
      if (((plVar7 != (long *)0x0) && (*(long *)(plVar7[3] + 8) == *plVar7)) &&
         (puVar6[0x14] == plVar7[0x14])) {
        while (uVar10 == plVar7[10]) {
          if (uVar11 <= (ulong)plVar7[1]) goto LAB_ffffff800813a490;
          plVar7 = (long *)plVar7[2];
          if (((plVar7 == (long *)0x0) || (*plVar7 != *(long *)(plVar7[3] + 8))) ||
             (plVar7[0x14] != puVar6[0x14])) break;
        }
      }
      goto LAB_ffffff800813a39c;
    }
LAB_ffffff800813a490:
    if (((uint)uVar10 >> 0xd & 1) == 0) {
      uVar13 = param_5 & 0x10000 | 0x8011;
    }
    else {
      uVar13 = param_5 & 0x10000 | 0xa011;
      if (uVar11 <= uVar8) {
        puVar14 = puVar6;
        while( true ) {
          uVar2 = uVar11;
          if (uVar9 < uVar11) {
            uVar2 = uVar9;
          }
          uVar9 = param_1;
          if (param_1 < uVar8) {
            uVar9 = uVar8;
          }
          FUN_ffffff80081357e8(puVar14,uVar9,uVar2);
          puVar14 = (ulong *)puVar14[2];
          uVar8 = *puVar14;
          if (uVar8 < uVar11) break;
          uVar9 = puVar14[1];
        }
      }
    }
    uVar8 = puVar6[0x14];
    plVar7 = (long *)(uVar8 + 0x38);
    Hint_Prefetch(plVar7,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar4) {
        *plVar7 = *plVar7 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    uVar11 = FUN_ffffff8008139f50
                       (puVar6[0x14],param_1,param_2 & 0xfffffffffffff000,uVar10 & 7,uVar13,0,
                        param_4,&local_8);
    FUN_ffffff800815d7d8(uVar8);
    FUN_ffffff8008071a58(lVar1);
    if (local_8 == 0) goto LAB_ffffff800813a3bc;
  }
  FUN_ffffff800812ec80(uVar11,local_8,1);
LAB_ffffff800813a3bc:
  if (uVar11 < 0xfffffffffffff001) {
    uVar11 = 0;
  }
  return uVar11;
}

