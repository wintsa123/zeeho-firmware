// 功能：功能未能确认；可见将 param_2 写入 lVar12 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00e7e470
// address: 0xe7e470
// body: available
// range: 0xe7e470-0xe7e807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00e7e470(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  byte bVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  undefined8 uVar14;
  long local_10;
  long local_8;
  
  lVar12 = param_1[7];
  lVar5 = param_1[4];
  uVar14 = *(undefined8 *)*param_1;
  if ((lVar5 == lVar12 + 0x48) || (lVar5 == 0)) {
    lVar5 = 0;
  }
  else {
    lVar5 = lVar5 + -0x18;
  }
  pvVar6 = operator_new(0x40);
  FUN_00e7e364(pvVar6,uVar14,param_3,lVar12,lVar5);
  if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xe7e7d0);
    (*pcVar2)();
  }
  local_10 = param_2[3];
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  plVar11 = param_1 + 5;
  plVar1 = (long *)((long)pvVar6 + 0x28);
  if (((param_2 != plVar11) && (plVar1 != plVar11)) &&
     (FUN_00e7cf9c(plVar1,plVar11,param_2,plVar11), plVar11 != param_2)) {
    lVar5 = param_1[5];
    *(long **)(*param_2 + 8) = plVar11;
    param_1[5] = *param_2;
    lVar12 = *(long *)((long)pvVar6 + 0x28);
    *(long **)(lVar5 + 8) = plVar1;
    *param_2 = lVar12;
    *(long **)(lVar12 + 8) = param_2;
    *(long *)((long)pvVar6 + 0x28) = lVar5;
  }
  lVar5 = FUN_00f0bbf8(0x38,1);
  FUN_00ed26a8(lVar5,pvVar6,param_1);
  local_8 = local_10;
  if (local_10 == 0) {
    if ((long *)(lVar5 + 0x30) == &local_8) goto LAB_00e7e5b4;
  }
  else {
    FUN_00ef4498(&local_8,local_10,2);
    if ((long *)(lVar5 + 0x30) == &local_8) {
      if (local_8 != 0) {
        FUN_00ef1b74((long *)(lVar5 + 0x30));
      }
      goto LAB_00e7e5b4;
    }
  }
  plVar11 = (long *)(lVar5 + 0x30);
  if (*plVar11 != 0) {
    FUN_00ef1b74(plVar11);
  }
  *(long *)(lVar5 + 0x30) = local_8;
  if (local_8 != 0) {
    FUN_00ef4ba0(&local_8,local_8,plVar11);
  }
LAB_00e7e5b4:
  plVar11 = *(long **)((long)pvVar6 + 0x28);
  if (plVar1 != plVar11) {
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xe7e7d8);
      (*pcVar2)();
    }
    if (((*(byte *)(plVar11 + -1) - 0x19 < 10) && (plVar11 = plVar11 + -3, plVar11 != (long *)0x0))
       && (iVar3 = FUN_00ecef9c(plVar11), iVar3 != 0)) {
      iVar13 = 0;
LAB_00e7e608:
      do {
        lVar5 = FUN_00ecf01c(plVar11,iVar13);
        if (*(long *)(lVar5 + 0x28) != lVar5 + 0x28) {
          lVar5 = *(long *)(lVar5 + 0x30);
          if (lVar5 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xe7e7c4);
            (*pcVar2)();
          }
          if ((*(char *)(lVar5 + -8) == 'N') && (lVar5 = lVar5 + -0x18, lVar5 != 0)) {
LAB_00e7e640:
            uVar8 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
            uVar7 = (uint)uVar8;
            if (uVar7 != 0) {
              uVar9 = *(uint *)(lVar5 + 0x38);
              bVar10 = *(byte *)(lVar5 + 0x17) & 0x40;
              if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
                uVar4 = 0;
                lVar12 = lVar5 + (ulong)uVar9 * 0x18 + uVar8 * -0x18;
                do {
                  if (param_1 == *(undefined8 **)(lVar12 + 8)) goto LAB_00e7e690;
                  uVar4 = uVar4 + 1;
                  lVar12 = lVar12 + 8;
                } while (uVar7 != uVar4);
              }
              else {
                uVar4 = 0;
                lVar12 = *(long *)(lVar5 + -8) + (ulong)uVar9 * 0x18;
                do {
                  if (param_1 == *(undefined8 **)(lVar12 + 8)) goto LAB_00e7e690;
                  uVar4 = uVar4 + 1;
                  lVar12 = lVar12 + 8;
                } while (uVar7 != uVar4);
              }
            }
            goto LAB_00e7e6fc;
          }
        }
LAB_00e7e5fc:
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar3);
    }
  }
LAB_00e7e724:
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return pvVar6;
LAB_00e7e690:
  if (uVar4 != 0xffffffff) {
    if (bVar10 == 0) {
      lVar12 = lVar5 + uVar8 * -0x18;
    }
    else {
      lVar12 = *(long *)(lVar5 + -8);
    }
    *(void **)(lVar12 + (ulong)uVar9 * 0x18 + 8 + (ulong)uVar4 * 8) = pvVar6;
    uVar8 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
    uVar7 = (uint)uVar8;
    if (uVar7 == 0) goto LAB_00e7e6fc;
    uVar9 = *(uint *)(lVar5 + 0x38);
    bVar10 = *(byte *)(lVar5 + 0x17) & 0x40;
    if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) {
      uVar4 = 0;
      lVar12 = lVar5 + (ulong)uVar9 * 0x18 + uVar8 * -0x18;
      while (param_1 != *(undefined8 **)(lVar12 + 8)) {
        uVar4 = uVar4 + 1;
        lVar12 = lVar12 + 8;
        if (uVar7 == uVar4) goto LAB_00e7e6fc;
      }
    }
    else {
      uVar4 = 0;
      lVar12 = *(long *)(lVar5 + -8) + (ulong)uVar9 * 0x18;
      while (param_1 != *(undefined8 **)(lVar12 + 8)) {
        uVar4 = uVar4 + 1;
        lVar12 = lVar12 + 8;
        if (uVar7 == uVar4) goto LAB_00e7e6fc;
      }
    }
    goto LAB_00e7e690;
  }
LAB_00e7e6fc:
  lVar5 = *(long *)(lVar5 + 0x20);
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xe7e7bc);
    (*pcVar2)();
  }
  if (*(char *)(lVar5 + -8) != 'N') goto LAB_00e7e5fc;
  lVar5 = lVar5 + -0x18;
  if (lVar5 == 0) goto code_r0x00e7e718;
  goto LAB_00e7e640;
code_r0x00e7e718:
  iVar13 = iVar13 + 1;
  if (iVar13 == iVar3) goto LAB_00e7e724;
  goto LAB_00e7e608;
}

