// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0029f140
// address: 0x29f140
// body: available
// range: 0x29f140-0x29f2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29f214 to 0x2d1b80 FUN_002d1b80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29f2c8 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029f140(long param_1,uint param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  if (*(byte *)(param_1 + 0x5629) <= param_2) {
    FUN_002b8d80(param_1,2,0x3e);
    return;
  }
  lVar1 = param_1 + (ulong)param_2 * 8;
  puVar7 = *(undefined8 **)(lVar1 + 0x12af0);
  if (puVar7 == (undefined8 *)0x0) {
    if (param_3 == 0) goto LAB_0029f1f8;
LAB_0029f244:
    lVar3 = *(long *)(param_1 + 0x28) + 0x29f0;
    puVar8 = (undefined8 *)FUN_002849c0(param_1 + 0x10a68,lVar3,param_3);
    if ((puVar8 == (undefined8 *)0x0) &&
       (puVar8 = (undefined8 *)FUN_0029eb20(param_1,param_3,param_1 + 0x10a68,lVar3),
       puVar8 == (undefined8 *)0x0)) {
      return;
    }
    FUN_002a04c0(puVar8);
    if (puVar8 == puVar7) goto LAB_0029f1f8;
    if (puVar7 != (undefined8 *)0x0) goto LAB_0029f198;
  }
  else {
    if ((param_3 == *(int *)(puVar7[4] + 0x48)) &&
       (*(int *)(puVar7 + 2) == *(int *)(puVar7[4] + 0x10))) {
      return;
    }
    if (param_3 != 0) goto LAB_0029f244;
    puVar8 = (undefined8 *)0x0;
LAB_0029f198:
    piVar2 = (int *)(puVar7 + 1);
    *(uint *)((long)puVar7 + (ulong)(param_2 >> 5) * 4 + 0x38) =
         *(uint *)((long)puVar7 + (ulong)(param_2 >> 5) * 4 + 0x38) &
         (1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
    do {
      iVar4 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar4 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar7)(puVar7);
      *(undefined8 *)(lVar1 + 0x12af0) = 0;
    }
    else {
      *(undefined8 *)(lVar1 + 0x12af0) = 0;
    }
    if (puVar8 == (undefined8 *)0x0) goto LAB_0029f1f8;
  }
  *(uint *)((long)puVar8 + (ulong)(param_2 >> 5) * 4 + 0x38) =
       *(uint *)((long)puVar8 + (ulong)(param_2 >> 5) * 4 + 0x38) | 1 << (ulong)(param_2 & 0x1f);
  *(undefined8 **)(lVar1 + 0x12af0) = puVar8;
LAB_0029f1f8:
  FUN_002d1b80(param_1,param_2);
  return;
}

