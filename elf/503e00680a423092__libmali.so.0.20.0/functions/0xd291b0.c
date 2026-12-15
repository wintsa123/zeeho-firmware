// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00d291b0
// address: 0xd291b0
// body: available
// range: 0xd291b0-0xd29497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d29308) */
/* WARNING: Removing unreachable block (ram,0x00d293dc) */
/* WARNING: Removing unreachable block (ram,0x00d293e8) */
/* WARNING: Removing unreachable block (ram,0x00d293ec) */
/* WARNING: Removing unreachable block (ram,0x00d293b8) */
/* WARNING: Removing unreachable block (ram,0x00d293cc) */
/* WARNING: Removing unreachable block (ram,0x00d293d4) */

undefined8 FUN_00d291b0(undefined8 *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  char cVar6;
  allocator *paVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 uVar12;
  long local_a0;
  long local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  long *local_68;
  ulong local_60;
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long alStack_40 [8];
  
  lVar8 = *(long *)(param_2 + -0x18);
  if (lVar8 == 0) {
    lVar8 = 0;
  }
  else if (*(char *)(lVar8 + 0x10) != '\0') {
    lVar8 = 0;
  }
  local_50 = alStack_40;
  local_48 = 0;
  local_44 = 2;
  FUN_00c41c38(param_2,&local_50);
  plVar3 = local_50;
  uVar11 = (ulong)local_48;
  local_80 = FUN_00f0e9b0(param_2);
  local_98 = 0;
  local_90 = *(undefined8 *)(param_2 + 0x28);
  local_88 = param_2 + 0x18;
  local_a0 = *(long *)(param_2 + 0x30);
  local_78 = 0;
  local_70 = 0;
  local_68 = plVar3;
  local_60 = uVar11;
  if (local_a0 == 0) {
    local_98 = 0;
  }
  else {
    FUN_00ef4498(&local_a0,local_a0,2);
    if (local_98 != 0) {
      FUN_00ef1b74(&local_98);
    }
    local_98 = local_a0;
    if (local_a0 != 0) {
      FUN_00ef4ba0(&local_a0,local_a0,&local_98);
    }
  }
  cVar5 = FUN_00d1e708(param_2);
  cVar6 = FUN_00e34a4c(*(undefined8 *)*param_1,lVar8,&local_a0);
  if ((cVar6 == '\0') ||
     (((((int)local_a0 != 0x76 && ((int)local_a0 != 0x10f)) && ((int)local_a0 != 0x114)) &&
      (((int)local_a0 != 0x17c && (cVar5 == '\0')))))) {
switchD_00d293b4_caseD_61:
    uVar12 = 0;
  }
  else {
    switch((int)local_a0) {
    case 0x5e:
      uVar12 = FUN_00d215b4(param_1,param_2,&local_98);
      break;
    case 0x5f:
      uVar12 = FUN_00d21664(param_1,param_2,&local_98);
      break;
    case 0x60:
      uVar12 = FUN_00d21710(param_1,param_2,&local_98);
      break;
    default:
      goto switchD_00d293b4_caseD_61;
    case 0x6f:
    case 0x71:
      uVar12 = FUN_00d2234c(param_1,param_2,&local_98);
      break;
    case 0x70:
    case 0x73:
      uVar12 = FUN_00d21898(param_1,param_2,&local_98);
    }
  }
  if (local_98 != 0) {
    FUN_00ef1b74(&local_98);
  }
  plVar4 = local_50;
  plVar3 = local_50 + (ulong)local_48 * 4;
  while (plVar4 != plVar3) {
    plVar10 = plVar3 + -4;
    if ((void *)plVar3[-3] != (void *)0x0) {
      operator_delete((void *)plVar3[-3]);
    }
    paVar7 = (allocator *)(*plVar10 + -0x18);
    plVar3 = plVar10;
    if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(*plVar10 + -8);
      do {
        iVar1 = *piVar9;
        cVar5 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar2) {
          *piVar9 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy(paVar7);
      }
    }
  }
  if (local_50 != alStack_40) {
    free(local_50);
  }
  return uVar12;
}

