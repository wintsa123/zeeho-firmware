// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0100bb44
// address: 0x100bb44
// body: available
// range: 0x100bb44-0x100bf9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0100bf8c) */
/* WARNING: Removing unreachable block (ram,0x0100bc88) */
/* WARNING: Removing unreachable block (ram,0x0100bdc0) */
/* WARNING: Removing unreachable block (ram,0x0100bd84) */
/* WARNING: Removing unreachable block (ram,0x0100bd98) */
/* WARNING: Removing unreachable block (ram,0x0100bda0) */
/* WARNING: Removing unreachable block (ram,0x0100bdd4) */
/* WARNING: Removing unreachable block (ram,0x0100bde8) */
/* WARNING: Removing unreachable block (ram,0x0100bdfc) */
/* WARNING: Removing unreachable block (ram,0x0100bdb4) */
/* WARNING: Removing unreachable block (ram,0x0100bf7c) */

void FUN_0100bb44(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  long *plVar4;
  char cVar5;
  allocator *paVar6;
  long lVar7;
  int *piVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *local_8;
  
  while (puVar9 = (undefined8 *)param_1[2], puVar9 != (undefined8 *)0x0) {
    while( true ) {
      if (DAT_013fb370 == 0) {
        FUN_00ff43a4(&DAT_013fb370,FUN_007110ac,FUN_00711088);
      }
      lVar7 = DAT_013fb370;
      cVar5 = FUN_01007bf8();
      if (cVar5 == '\0') {
        *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
      }
      else {
        FUN_00ff5320(lVar7);
      }
      if (*(char *)((long)puVar9 + 0x51) != '\0') {
        puVar12 = (undefined8 *)param_1[4];
        if (puVar12 == (undefined8 *)param_1[5]) {
          FUN_01009404(param_1 + 3,puVar9,(string *)(puVar9 + 8),(string *)(puVar9 + 9));
        }
        else {
          lVar13 = 0;
          if (puVar12 != (undefined8 *)0x0) {
            uVar2 = puVar9[1];
            *puVar12 = *puVar9;
            puVar12[1] = uVar2;
            uVar2 = puVar9[3];
            puVar12[2] = puVar9[2];
            puVar12[3] = uVar2;
            std::string::string((string *)(puVar12 + 4),(string *)(puVar9 + 8));
            std::string::string((string *)(puVar12 + 5),(string *)(puVar9 + 9));
            lVar13 = param_1[4];
          }
          param_1[4] = lVar13 + 0x30;
        }
      }
      puVar9[0xb] = 0;
      *(undefined8 *)puVar9[0xc] = puVar9[0xd];
      if (puVar9[0xd] != 0) {
        *(undefined8 *)(puVar9[0xd] + 0x60) = puVar9[0xc];
      }
      if ((param_1[2] == 0) && (param_1[3] != param_1[4])) {
        FUN_010083a4(&local_8);
        plVar4 = local_8;
        FUN_0100b210(param_1,local_8);
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      cVar5 = FUN_01007bf8();
      if (cVar5 != '\0') break;
      *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + -1;
      puVar9 = (undefined8 *)param_1[2];
      if (puVar9 == (undefined8 *)0x0) goto LAB_0100bc00;
    }
    FUN_00ff533c(lVar7);
  }
LAB_0100bc00:
  if (DAT_013fb370 == 0) {
    FUN_00ff43a4(&DAT_013fb370,FUN_007110ac,FUN_00711088);
  }
  lVar7 = DAT_013fb370;
  cVar5 = FUN_01007bf8();
  if (cVar5 == '\0') {
    *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
  }
  else {
    FUN_00ff5320(lVar7);
  }
  *(long *)param_1[6] = param_1[7];
  if (param_1[7] != 0) {
    *(long *)(param_1[7] + 0x30) = param_1[6];
  }
  cVar5 = FUN_01007bf8();
  if (cVar5 == '\0') {
    *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + -1;
  }
  else {
    FUN_00ff533c(lVar7);
  }
  pvVar10 = (void *)param_1[3];
  pvVar11 = (void *)param_1[4];
  if (pvVar10 != pvVar11) {
LAB_0100bcac:
    do {
      paVar6 = (allocator *)(*(long *)((long)pvVar10 + 0x28) + -0x18);
      if (paVar6 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_0100bc8c:
        lVar7 = *(long *)((long)pvVar10 + 0x20);
      }
      else {
        piVar8 = (int *)(*(long *)((long)pvVar10 + 0x28) + -8);
        do {
          iVar1 = *piVar8;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar1 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (0 < iVar1) goto LAB_0100bc8c;
        std::string::_Rep::_M_destroy(paVar6);
        lVar7 = *(long *)((long)pvVar10 + 0x20);
      }
      if ((allocator *)(lVar7 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar8 = (int *)(lVar7 + -8);
        do {
          iVar1 = *piVar8;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar3) {
            *piVar8 = iVar1 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar1 < 1) {
          pvVar10 = (void *)((long)pvVar10 + 0x30);
          std::string::_Rep::_M_destroy((allocator *)(lVar7 + -0x18));
          if (pvVar11 == pvVar10) break;
          goto LAB_0100bcac;
        }
      }
      pvVar10 = (void *)((long)pvVar10 + 0x30);
    } while (pvVar11 != pvVar10);
    pvVar11 = (void *)param_1[3];
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  paVar6 = (allocator *)(param_1[1] + -0x18);
  if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(param_1[1] + -8);
    do {
      iVar1 = *piVar8;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar6);
    }
  }
  paVar6 = (allocator *)(*param_1 + -0x18);
  if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(*param_1 + -8);
    do {
      iVar1 = *piVar8;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar6);
    }
  }
  return;
}

