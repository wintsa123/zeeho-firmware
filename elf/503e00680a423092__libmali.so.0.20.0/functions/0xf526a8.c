// 功能：功能未能确认；可见对 std::string::string、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f526a8
// address: 0xf526a8
// body: available
// range: 0xf526a8-0xf528c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f528b8) */

long FUN_00f526a8(undefined8 *param_1,long param_2,long param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int *piVar11;
  long lVar12;
  ulong *puVar13;
  long local_60;
  long local_30;
  int local_28 [2];
  ulong local_20;
  ulong uStack_18;
  void *local_10;
  uint local_8;
  
  uVar9 = param_1[10];
  uVar10 = param_1[0xe];
  uVar2 = *(undefined1 *)(param_1 + 0xb);
  uVar3 = *(undefined1 *)(param_1 + 0x11);
  uVar4 = *(undefined1 *)((long)param_1 + 0x8a);
  uVar5 = *(undefined1 *)((long)param_1 + 0x89);
  *(undefined1 *)((long)param_1 + 0x8a) = 1;
  *(undefined1 *)(param_1 + 0xb) = param_4;
  std::string::string((string *)&local_30,(string *)(param_1 + 9));
  uVar8 = param_1[8];
  local_60 = param_3;
  if (param_3 != 0) {
    puVar13 = (ulong *)(param_2 + 0x18);
    lVar12 = 0;
    do {
      (**(code **)*param_1)(local_28,param_1);
      *(int *)(puVar13 + -3) = local_28[0];
      puVar13[-2] = local_20;
      puVar13[-1] = uStack_18;
      if (((uint)puVar13[1] < 0x41) && (local_8 < 0x41)) {
        *(uint *)(puVar13 + 1) = local_8;
        *puVar13 = 0xffffffffffffffffU >> ((ulong)(0x3f - (local_8 - 1 & 0x3f)) & 0x3f) &
                   (ulong)local_10;
      }
      else {
        FUN_00fd8db0(puVar13,&local_10);
      }
      if (local_28[0] == 0) {
        local_60 = lVar12;
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        break;
      }
      lVar12 = lVar12 + 1;
      puVar13 = puVar13 + 5;
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      local_60 = param_3;
    } while (lVar12 != param_3);
  }
  param_1[8] = uVar8;
  std::string::assign((string *)(param_1 + 9),(string *)&local_30);
  if ((allocator *)(local_30 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(local_30 + -8);
    do {
      iVar1 = *piVar11;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar7) {
        *piVar11 = iVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_30 + -0x18));
    }
  }
  *(undefined1 *)((long)param_1 + 0x8a) = uVar4;
  *(undefined1 *)(param_1 + 0xb) = uVar2;
  *(undefined1 *)((long)param_1 + 0x89) = uVar5;
  *(undefined1 *)(param_1 + 0x11) = uVar3;
  param_1[0xe] = uVar10;
  param_1[10] = uVar9;
  return local_60;
}

