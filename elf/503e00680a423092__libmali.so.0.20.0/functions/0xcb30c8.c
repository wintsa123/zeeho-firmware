// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_00cb30c8
// address: 0xcb30c8
// body: available
// range: 0xcb30c8-0xcb359f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cb3590) */
/* WARNING: Removing unreachable block (ram,0x00cb3580) */

void * FUN_00cb30c8(long param_1,long param_2,long param_3,char *param_4,undefined8 param_5,
                   undefined8 param_6,undefined8 param_7,undefined1 param_8)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  int *piVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  allocator aaStack_40 [16];
  undefined1 local_30 [16];
  long *local_20;
  char *local_18;
  undefined1 local_10;
  undefined1 uStack_f;
  
  cVar4 = FUN_00e7dce4();
  if (cVar4 == '\0') {
    return (void *)0x0;
  }
  cVar4 = FUN_00e7df24(param_1);
  if (cVar4 != '\0') {
    local_20 = (long *)&local_10;
    local_18 = (char *)0x200000000;
    std::string::string((string *)local_30,param_4,aaStack_40);
    plVar11 = (long *)std::string::append((string *)local_30,".split-lp",9);
    lVar8 = *plVar11;
    *plVar11 = (long)&DAT_0140e830;
    if ((allocator *)(local_30._0_8_ + -0x18) !=
        (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar14 = (int *)(local_30._0_8_ + -8);
      do {
        iVar1 = *piVar14;
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar2) {
          *piVar14 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_30._0_8_ + -0x18));
      }
    }
    FUN_00cb27d4(param_1,param_2,param_3,param_4,lVar8,&local_20,param_5,param_6,param_7,param_8);
    pvVar7 = (void *)*local_20;
    if ((allocator *)(lVar8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar14 = (int *)(lVar8 + -8);
      do {
        iVar1 = *piVar14;
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar2) {
          *piVar14 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(lVar8 + -0x18));
      }
    }
    if (local_20 == (long *)&local_10) {
      return pvVar7;
    }
    free(local_20);
    return pvVar7;
  }
  uVar6 = FUN_00e7ced4(param_1);
  local_30 = FUN_00f0c9c8(param_1);
  uVar16 = *(undefined8 *)(param_1 + 0x38);
  uStack_f = 3;
  local_20 = (long *)local_30;
  local_10 = 5;
  local_18 = param_4;
  pvVar7 = operator_new(0x40);
  FUN_00e7e364(pvVar7,uVar6,&local_20,uVar16,param_1);
  lVar8 = FUN_00f0bbf8(0x38,1);
  FUN_00ed26a8(lVar8,param_1,pvVar7);
  lVar9 = FUN_00e7d1c8(param_1);
  local_20 = *(long **)(lVar9 + 0x30);
  if (local_20 == (long *)0x0) {
    if ((long **)(lVar8 + 0x30) == &local_20) goto LAB_00cb31f0;
  }
  else {
    FUN_00ef4498(&local_20,local_20,2);
    if ((long **)(lVar8 + 0x30) == &local_20) {
      if (local_20 != (long *)0x0) {
        FUN_00ef1b74(&local_20);
      }
      goto LAB_00cb31f0;
    }
  }
  plVar11 = (long *)(lVar8 + 0x30);
  if (*plVar11 != 0) {
    FUN_00ef1b74(plVar11);
  }
  *(long **)(lVar8 + 0x30) = local_20;
  if (local_20 != (long *)0x0) {
    FUN_00ef4ba0(&local_20,local_20,plVar11);
  }
LAB_00cb31f0:
  if ((int)param_3 != 0) {
    lVar9 = 0;
    do {
      puVar15 = (undefined8 *)(param_2 + lVar9);
      lVar9 = lVar9 + 8;
      uVar6 = FUN_00e7d0bc(*puVar15);
      FUN_00f0b8e8(uVar6,param_1,pvVar7);
    } while (lVar9 != ((ulong)((int)param_3 - 1) + 1) * 8);
  }
  if (param_3 == 0) {
    lVar8 = *(long *)(param_1 + 0x30);
    while( true ) {
      if (lVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xcb3344);
        (*pcVar3)();
      }
      if (*(char *)(lVar8 + -8) != 'N') break;
      puVar15 = (undefined8 *)(lVar8 + -0x18);
      lVar9 = FUN_00e939c8(*puVar15);
      uVar5 = *(uint *)(lVar8 + -4) & 0xfffffff;
      if (uVar5 == *(uint *)(lVar8 + 0x20)) {
        FUN_00ed10c4(puVar15);
        uVar5 = *(uint *)(lVar8 + -4) & 0xfffffff;
      }
      uVar5 = uVar5 + 1 & 0xfffffff;
      *(uint *)(lVar8 + -4) = *(uint *)(lVar8 + -4) & 0xf0000000 | uVar5;
      if ((*(byte *)(lVar8 + -1) >> 6 & 1) == 0) {
        puVar12 = puVar15 + (ulong)uVar5 * -3;
      }
      else {
        puVar12 = *(undefined8 **)(lVar8 + -0x20);
      }
      plVar11 = puVar12 + (ulong)(uVar5 - 1) * 3;
      if (puVar12[(ulong)(uVar5 - 1) * 3] != 0) {
        uVar10 = plVar11[2];
        *(long *)(uVar10 & 0xfffffffffffffffc) = plVar11[1];
        lVar13 = plVar11[1];
        if (lVar13 != 0) {
          *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
        }
      }
      *plVar11 = lVar9;
      if (lVar9 != 0) {
        lVar13 = *(long *)(lVar9 + 8);
        plVar11[1] = lVar13;
        if (lVar13 != 0) {
          *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | (ulong)(plVar11 + 1);
        }
        plVar11[2] = lVar9 + 8U | plVar11[2] & 3U;
        *(long **)(lVar9 + 8) = plVar11;
      }
      uVar10 = (ulong)*(uint *)(lVar8 + -4) & 0xfffffff;
      if ((*(byte *)(lVar8 + -1) >> 6 & 1) == 0) {
        puVar15 = puVar15 + uVar10 * -3;
      }
      else {
        puVar15 = *(undefined8 **)(lVar8 + -0x20);
      }
      puVar15[(ulong)((int)uVar10 - 1) + (ulong)*(uint *)(lVar8 + 0x20) * 3 + 1] = pvVar7;
      lVar8 = *(long *)(lVar8 + 8);
    }
    local_20 = (long *)((ulong)local_20 & 0xffffffffffffff00);
    FUN_00cb0c88(param_1,pvVar7,param_2,0,param_5,param_6,param_7,param_8,&local_20);
  }
  else {
    local_20 = (long *)((ulong)local_20 & 0xffffffffffffff00);
    FUN_00cb0c88(param_1,pvVar7,param_2,param_3,param_5,param_6,param_7,param_8,&local_20);
    FUN_00cabbac(param_1,pvVar7,param_2,param_3,lVar8,(ulong)local_20 & 0xff);
  }
  return pvVar7;
}

