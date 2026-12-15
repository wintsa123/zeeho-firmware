// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00350480
// address: 0x350480
// body: available
// range: 0x350480-0x35068b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00350480(long param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  long *plVar11;
  int iVar12;
  ulong *puVar13;
  ulong local_8;
  
  puVar13 = (ulong *)(param_1 + 0x28);
  plVar11 = (long *)(param_2 + 8);
  iVar12 = 0;
  do {
    if ((iVar12 == 1) && (*(int *)(param_2 + 0x2d8) != 0)) {
      uVar10 = FUN_0034ffe0(*(undefined8 *)(param_1 + 0x10),param_1 + 0x18,param_1 + 600,0,0);
      if ((int)uVar10 != 0) {
        return uVar10;
      }
    }
    else if (plVar11[-1] != 0) {
      if ((*plVar11 == 0) && (puVar6 = (undefined8 *)FUN_0039f400(), puVar6 != (undefined8 *)0x0)) {
        piVar1 = (int *)(puVar6 + 1);
        do {
          iVar7 = *piVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar6)();
        }
      }
      local_8 = *puVar13;
      uVar10 = *(undefined8 *)(param_1 + 0x10);
      iVar7 = *(int *)(param_1 + 0x2f4);
      iVar8 = *(int *)(param_1 + 0x2f8);
      if (*(int *)(param_1 + 0x2e8) == 2) {
        iVar9 = 1;
        iVar4 = FUN_00334d00(&local_8,*(undefined4 *)(param_1 + 0x2e4));
        iVar7 = iVar7 * iVar4;
        iVar4 = FUN_00334d60(&local_8,*(undefined4 *)(param_1 + 0x2e4));
        iVar8 = iVar8 * iVar4;
        FUN_00334da0(&local_8,*(undefined4 *)(param_1 + 0x2e4));
      }
      else if (*(int *)(param_1 + 0x2e8) == 3) {
        iVar9 = 1 << (ulong)(*(uint *)(param_1 + 0x2e4) & 0x1f);
      }
      else {
        iVar9 = 1;
      }
      local_8 = local_8 & 0xfffffffff87fffff | 0x1000000;
      FUN_0033c5c0(local_8,puVar13);
      uVar5 = FUN_00393940(uVar10,0xe,iVar7,iVar8,iVar9,*puVar13,0x19);
      puVar13[-2] = uVar5;
      if (uVar5 == 0) {
        return 1;
      }
      uVar5 = FUN_0039f400();
      puVar13[-1] = uVar5;
    }
    iVar12 = iVar12 + 1;
    puVar13 = puVar13 + 0xc;
    plVar11 = plVar11 + 0xc;
    if (iVar12 == 4) {
      if (((*(long *)(param_2 + 0x180) == 0) ||
          (uVar10 = FUN_0034ffe0(*(undefined8 *)(param_1 + 0x10),param_1 + 0x18,param_1 + 0x198,0,0)
          , (int)uVar10 == 0)) && (uVar10 = 0, *(long *)(param_2 + 0x1e0) != 0)) {
        uVar10 = FUN_0034ffe0(*(undefined8 *)(param_1 + 0x10),param_1 + 0x18,param_1 + 0x1f8,0,0);
      }
      return uVar10;
    }
  } while( true );
}

