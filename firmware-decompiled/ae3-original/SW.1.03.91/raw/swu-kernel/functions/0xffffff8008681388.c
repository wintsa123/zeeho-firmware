// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008681388
// address: 0xffffff8008681388
// body: available
// range: 0xffffff8008681388-0xffffff8008681513 inclusive
// range: 0xffffff8008681518-0xffffff800868159b inclusive
// range: 0xffffff80086815a0-0xffffff80086815c3 inclusive
// range: 0xffffff80086815c8-0xffffff80086815eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008681388(int *param_1,ulong param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  char cVar7;
  ulong uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *local_18;
  long *plStack_10;
  ulong *local_8;
  
  puVar4 = (ulong *)sp_el0;
  FUN_ffffff8008014090();
  if (param_2 == *(ulong *)(param_1 + 10)) {
    return 0xffffff8e;
  }
  *(int *)(puVar4 + 2) = (int)puVar4[2] + 1;
  cVar7 = FUN_ffffff8008071418(param_1,param_2,1);
  if (cVar7 != '\0') {
    iVar3 = (int)puVar4[2] + -1;
    *(int *)(puVar4 + 2) = iVar3;
    if ((iVar3 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    return 0;
  }
  piVar1 = param_1 + 1;
  FUN_ffffff8008683b40(piVar1);
  if (*param_1 == 1) {
    Hint_Prefetch(param_1,2,0,1);
    do {
      iVar3 = *param_1;
      cVar7 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar2) {
        *param_1 = 0;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar3 == 1) {
LAB_ffffff8008681538:
      uVar6 = sp_el0;
      *(undefined8 *)(param_1 + 6) = uVar6;
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
      *(ulong *)(param_1 + 10) = param_2;
      for (piVar10 = *(int **)(param_1 + 2); piVar10 != param_1 + 2; piVar10 = *(int **)piVar10) {
        FUN_ffffff8008050330(*(undefined8 *)(piVar10 + 4));
      }
      FUN_ffffff8008683fb8(piVar1);
      puVar5 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar3 + -1;
      if (iVar3 + -1 != 0) {
        return 0;
      }
      if (((uint)*puVar5 >> 1 & 1) == 0) {
        return 0;
      }
      FUN_ffffff800867ff68();
      return 0;
    }
  }
  plStack_10 = *(long **)(param_1 + 4);
  *(int ***)(param_1 + 4) = &local_18;
  *plStack_10 = (long)&local_18;
  local_18 = param_1 + 2;
  local_8 = puVar4;
  do {
    if (-1 < *param_1) {
      Hint_Prefetch(param_1,2,0,1);
      do {
        iVar3 = *param_1;
        cVar7 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *param_1 = -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar3 == 1) {
        puVar4[3] = 0;
        *(long **)(local_18 + 2) = plStack_10;
        *plStack_10 = (long)local_18;
        if (param_1 + 2 == *(int **)(param_1 + 2)) {
          *param_1 = 0;
        }
        goto LAB_ffffff8008681538;
      }
    }
    if ((*puVar4 & 1) != 0) {
      uVar9 = 0xfffffffc;
      goto LAB_ffffff80086814b4;
    }
    if ((*(int *)(param_2 + 0x10) != 0) && (uVar8 = *(ulong *)(param_1 + 10), uVar8 != 0)) {
      if ((-1 < *(long *)(param_2 + 8) - *(long *)(uVar8 + 8)) &&
         (*(long *)(param_2 + 8) != *(long *)(uVar8 + 8) || uVar8 < param_2)) {
        uVar9 = 0xffffffdd;
LAB_ffffff80086814b4:
        *(long **)(local_18 + 2) = plStack_10;
        *plStack_10 = (long)local_18;
        FUN_ffffff8008683fb8(piVar1);
        puVar5 = (undefined8 *)sp_el0;
        iVar3 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68(uVar9);
        }
        return uVar9;
      }
    }
    puVar4[3] = 1;
    FUN_ffffff8008683fb8(piVar1);
    FUN_ffffff8008680070();
    FUN_ffffff8008683b40(piVar1);
  } while( true );
}

