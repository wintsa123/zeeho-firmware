// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、std::string::string 的调用。
// rea decompile_all
// name: FUN_0100bfc0
// address: 0x100bfc0
// body: available
// range: 0x100bfc0-0x100c29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0100c28c) */
/* WARNING: Removing unreachable block (ram,0x0100c244) */
/* WARNING: Removing unreachable block (ram,0x0100c234) */

void FUN_0100bfc0(undefined8 *param_1)

{
  undefined8 uVar1;
  bool bVar2;
  long lVar3;
  char cVar4;
  allocator *paVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long *local_8;
  
  lVar8 = param_1[0xb];
  if (lVar8 == 0) {
    paVar5 = (allocator *)(param_1[9] + -0x18);
    if (paVar5 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(param_1[9] + -8);
      do {
        iVar7 = *piVar6;
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar5);
      }
    }
    paVar5 = (allocator *)(param_1[8] + -0x18);
    if (paVar5 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      return;
    }
    piVar6 = (int *)(param_1[8] + -8);
    do {
      iVar7 = *piVar6;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  else {
    if (DAT_013fb370 == 0) {
      FUN_00ff43a4(&DAT_013fb370,FUN_007110ac,FUN_00711088);
    }
    lVar3 = DAT_013fb370;
    cVar4 = FUN_01007bf8();
    if (cVar4 == '\0') {
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    }
    else {
      FUN_00ff5320(lVar3);
    }
    if (*(char *)((long)param_1 + 0x51) != '\0') {
      puVar9 = *(undefined8 **)(lVar8 + 0x20);
      if (puVar9 == *(undefined8 **)(lVar8 + 0x28)) {
        FUN_01009404(lVar8 + 0x18,param_1,(string *)(param_1 + 8),(string *)(param_1 + 9));
      }
      else {
        lVar10 = 0;
        if (puVar9 != (undefined8 *)0x0) {
          uVar1 = param_1[1];
          *puVar9 = *param_1;
          puVar9[1] = uVar1;
          uVar1 = param_1[3];
          puVar9[2] = param_1[2];
          puVar9[3] = uVar1;
          std::string::string((string *)(puVar9 + 4),(string *)(param_1 + 8));
          std::string::string((string *)(puVar9 + 5),(string *)(param_1 + 9));
          lVar10 = *(long *)(lVar8 + 0x20);
        }
        *(long *)(lVar8 + 0x20) = lVar10 + 0x30;
      }
    }
    param_1[0xb] = 0;
    *(undefined8 *)param_1[0xc] = param_1[0xd];
    if (param_1[0xd] != 0) {
      *(undefined8 *)(param_1[0xd] + 0x60) = param_1[0xc];
    }
    if ((*(long *)(lVar8 + 0x10) == 0) && (*(long *)(lVar8 + 0x18) != *(long *)(lVar8 + 0x20))) {
      FUN_010083a4(&local_8);
      FUN_0100b210(lVar8,local_8);
      if (local_8 != (long *)0x0) {
        (**(code **)(*local_8 + 8))(local_8);
      }
    }
    cVar4 = FUN_01007bf8();
    if (cVar4 == '\0') {
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + -1;
    }
    else {
      FUN_00ff533c(lVar3);
    }
    paVar5 = (allocator *)(param_1[9] + -0x18);
    if (paVar5 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(param_1[9] + -8);
      do {
        iVar7 = *piVar6;
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar5);
      }
    }
    paVar5 = (allocator *)(param_1[8] + -0x18);
    if (paVar5 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      return;
    }
    piVar6 = (int *)(param_1[8] + -8);
    do {
      iVar7 = *piVar6;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy(paVar5);
  }
  return;
}

