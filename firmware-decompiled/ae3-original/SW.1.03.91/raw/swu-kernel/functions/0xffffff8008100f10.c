// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008100f10
// address: 0xffffff8008100f10
// body: available
// range: 0xffffff8008100f10-0xffffff800810106f inclusive
// range: 0xffffff8008101108-0xffffff800810112b inclusive
// range: 0xffffff8008101130-0xffffff8008101143 inclusive
// range: 0xffffff8008101148-0xffffff800810120b inclusive
// range: 0xffffff8008101210-0xffffff800810121b inclusive
// range: 0xffffff8008101220-0xffffff8008101263 inclusive
// range: 0xffffff8008101268-0xffffff800810126b inclusive
// range: 0xffffff8008101270-0xffffff800810129f inclusive
// range: 0xffffff80081012a4-0xffffff80081012af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008100f10(undefined8 *param_1,ulong param_2)

{
  long *plVar1;
  int *piVar2;
  undefined8 *puVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined *puVar8;
  long lVar9;
  long *plVar10;
  long local_10;
  ulong *local_8;
  
  FUN_ffffff8008014090();
  plVar10 = (long *)param_1[1];
  puVar3 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar3 = (undefined8 *)(param_1[4] - 1);
  }
  if (((uint)*puVar3 >> 3 & 1) != 0) {
    DataMemoryBarrier(2,1);
  }
  cVar6 = FUN_ffffff800811ee38(param_1);
  if (cVar6 != '\0') {
    lVar9 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff8008792450,lVar9 + 0x5c8,
               (long)(param_1 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6);
    FUN_ffffff800812dd08(param_1,s_still_mapped_when_deleted_ffffff8008792480);
    FUN_ffffff8008271810();
    FUN_ffffff800801f698(5,1);
    if ((((uint)*param_1 >> 0x10 & 1) == 0) && ((param_1[4] & 1) == 0)) {
      iVar7 = *(int *)(param_1 + 3) + 1;
    }
    else {
      iVar7 = FUN_ffffff800811ea50(param_1);
    }
    if (((uint)plVar10[0xe] >> 4 & 1) != 0) {
      puVar3 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar3 = (undefined8 *)(param_1[4] - 1);
      }
      if (iVar7 + 2 <= *(int *)((long)puVar3 + 0x1c)) {
        piVar2 = (int *)((long)param_1 + 0x1c);
        *(undefined4 *)(param_1 + 3) = 0xffffffff;
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = *piVar2 - iVar7;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
    }
  }
  plVar1 = plVar10 + 1;
  FUN_ffffff8008276c20(plVar1,param_1[2],&local_10,&local_8);
  FUN_ffffff80082770b0(plVar1,local_10,local_8);
  if (local_10 == 0) {
    param_2 = 0;
  }
  else if ((param_2 & 3) == 1) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800810126c);
    (*pcVar5)();
  }
  *local_8 = param_2;
  if (local_10 != 0) {
    *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + -1;
    if (param_2 == 0) {
      cVar6 = FUN_ffffff8008276e40(plVar1,local_10);
      if (cVar6 != '\0') goto LAB_ffffff8008101008;
    }
    else {
      *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + 0x80;
    }
    if (((*(uint *)(local_10 + 4) & 0x7f) == 0) && (local_10 + 0x18 == *(long *)(local_10 + 0x18)))
    {
      *(long **)(local_10 + 0x10) = plVar10;
      FUN_ffffff800812d2d8(0xffffff8008ab1370);
    }
  }
  if (param_2 != 0) {
    plVar10[0xb] = plVar10[0xb] + 1;
    DataMemoryBarrier(2,2);
  }
LAB_ffffff8008101008:
  plVar10[10] = plVar10[10] + -1;
  param_1[1] = 0;
  FUN_ffffff800811fc40(&DAT_ffffff8008a85680,0xe);
  puVar3 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar3 = (undefined8 *)(param_1[4] - 1);
  }
  if (((uint)*puVar3 >> 0x14 & 1) != 0) {
    FUN_ffffff800811fc40(&DAT_ffffff8008a85680,0x12,0xffffffffffffffff);
  }
  puVar3 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar3 = (undefined8 *)(param_1[4] - 1);
  }
  if (((uint)*puVar3 >> 4 & 1) != 0) {
    if (DAT_ffffff8008a8b5e9 == '\0') {
      DAT_ffffff8008a8b5e9 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081012a0);
      (*pcVar5)();
    }
    if (*plVar10 == 0) {
      puVar8 = &DAT_ffffff80089e01f0;
    }
    else {
      lVar9 = *(long *)(*plVar10 + 0x28);
      if (lVar9 == DAT_ffffff80089be9e8) {
        FUN_ffffff800819a730();
        puVar8 = (undefined *)FUN_ffffff8008246d58();
      }
      else {
        puVar8 = *(undefined **)(lVar9 + 0xd0);
      }
    }
    FUN_ffffff800810dfc0(param_1,plVar10,puVar8 + 0x58);
  }
  return;
}

