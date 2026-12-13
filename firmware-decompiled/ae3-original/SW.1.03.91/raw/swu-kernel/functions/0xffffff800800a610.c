// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800800a610
// address: 0xffffff800800a610
// body: available
// range: 0xffffff800800a610-0xffffff800800a6d3 inclusive
// range: 0xffffff800800a6d8-0xffffff800800a87b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800800a610(long param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_f0 [128];
  undefined1 *local_20;
  undefined1 *local_18;
  code *local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    param_2 = sp_el0;
  }
  iVar7 = *(int *)(param_2 + 0x7f8);
  if (iVar7 != 0) {
    piVar1 = (int *)(param_2 + 0x7f8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar8 = *piVar1;
      if (*piVar1 != iVar7) goto LAB_ffffff800800a674;
      cVar2 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar7 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    iVar8 = iVar7;
LAB_ffffff800800a674:
    if (iVar7 != iVar8) {
      do {
        if (iVar8 == 0) {
          return;
        }
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar7 = *piVar1;
          if (*piVar1 != iVar8) goto LAB_ffffff800800a6a4;
          cVar2 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar8 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        iVar7 = iVar8;
LAB_ffffff800800a6a4:
        bVar6 = iVar7 != iVar8;
        iVar8 = iVar7;
      } while (bVar6);
    }
    if (*(long *)(param_2 + 0x20) != 0) {
      lVar3 = sp_el0;
      if ((param_2 == lVar3) &&
         ((*(int *)(param_2 + 0x10) != 0 || (uVar4 = daif, ((uint)uVar4 >> 7 & 1) != 0)))) {
        lVar3 = tpidr_el1;
        puVar11 = (undefined1 *)
                  ((&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar3)] + -0x7ff7683f70)
        ;
      }
      else {
        puVar11 = (undefined1 *)0x0;
      }
      lVar3 = sp_el0;
      if (param_2 == lVar3) {
        local_10 = FUN_ffffff800800a610;
        local_20 = auStack_f0 + 0x80;
        local_18 = auStack_f0 + 0x80;
      }
      else {
        local_10 = *(code **)(param_2 + 0x860);
        local_20 = *(undefined1 **)(param_2 + 0x850);
        local_18 = *(undefined1 **)(param_2 + 0x858);
      }
      local_8 = *(undefined4 *)(param_2 + 0x7b8);
      bVar6 = param_1 != 0;
      FUN_ffffff80080fcfec(s_Call_trace__ffffff8008782a08);
      while( true ) {
        pcVar5 = local_10;
        if (bVar6) {
          bVar6 = true;
          if (local_20 == *(undefined1 **)(param_1 + 0xe8)) {
            bVar6 = false;
            FUN_ffffff80080fcfec(s__<_p>___pS_ffffff8008782a18,*(undefined8 *)(param_1 + 0x100));
          }
        }
        else {
          FUN_ffffff80080fcfec(s__<_p>___pS_ffffff8008782a18,local_10,local_10);
        }
        iVar7 = FUN_ffffff8008009e80(param_2,&local_20);
        if (iVar7 < 0) break;
        if ((((code *)0xffffff80080007ff < pcVar5) && (pcVar5 < FUN_ffffff8008000ea8)) ||
           ((FUN_ffffff8008000ea8 <= pcVar5 && (pcVar5 < FUN_ffffff8008001150)))) {
          puVar9 = local_18;
          if (local_18 < puVar11) {
            puVar10 = local_18 + 0x130;
            if (puVar11 < puVar10) {
              puVar9 = *(undefined1 **)(puVar11 + -8);
              goto LAB_ffffff800800a79c;
            }
          }
          else {
LAB_ffffff800800a79c:
            puVar10 = puVar9 + 0x130;
          }
          FUN_ffffff800800a420
                    (&DAT_ffffff800879ae00,s_Exception_stack_ffffff8008782a28,puVar9,puVar10);
        }
      }
      FUN_ffffff800801d1c0(param_2);
    }
  }
  return;
}

