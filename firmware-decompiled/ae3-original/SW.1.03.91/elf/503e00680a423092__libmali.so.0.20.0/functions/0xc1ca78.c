// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c1ca78
// address: 0xc1ca78
// body: available
// range: 0xc1ca78-0xc1ce9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c1ca78(long param_1,long *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  bVar2 = *(byte *)(param_2 + 2);
  uVar5 = (uint)bVar2;
  if ((0x17 >= bVar2) || (param_2 == (long *)0x0)) {
    if ((uVar5 == 5) && (param_2 != (long *)0x0)) {
      uVar9 = (uint)*(ushort *)((long)param_2 + 0x12);
      goto LAB_00c1cab0;
    }
  }
  else {
    uVar9 = uVar5 - 0x18;
LAB_00c1cab0:
    if (uVar9 == 0x35) {
LAB_00c1cb4c:
      if (0x17 < bVar2) {
        uVar5 = uVar5 - 0x18;
      }
      else {
        uVar5 = (uint)*(ushort *)((long)param_2 + 0x12);
      }
      if (uVar5 == 0xf) {
        if ((*(byte *)((long)param_2 + 0x11) >> 4 & 1) == 0) {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar11 = (long *)param_2[-1];
          }
          cVar4 = FUN_00c1bf88(auStack_18,*plVar11);
          if (cVar4 != '\0') {
            if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) != 0) goto LAB_00c1cbfc;
LAB_00c1cb9c:
            plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
            goto LAB_00c1cbb0;
          }
        }
        else {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar11 = (long *)param_2[-1];
          }
          cVar4 = FUN_00c1be40(auStack_18,*plVar11);
          if (cVar4 != '\0') {
            if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) goto LAB_00c1cb9c;
LAB_00c1cbfc:
            plVar11 = (long *)param_2[-1];
LAB_00c1cbb0:
            if (plVar11[3] != 0) goto LAB_00c1cb0c;
          }
        }
      }
    }
    else if ((uVar9 < 0x35) || (2 < uVar9 - 0x3c)) {
      cVar4 = *(char *)(*param_2 + 8);
      if (cVar4 == '\x10') {
        cVar4 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
      }
      if ((byte)(cVar4 - 1U) < 6) goto LAB_00c1cb4c;
    }
  }
  cVar4 = FUN_00ecdfe0(param_2);
  if (cVar4 == '\0') goto LAB_00c1cb0c;
  lVar12 = param_2[-6];
  if ((((*(long *)(lVar12 + 8) == 0) || (*(long *)(*(long *)(lVar12 + 8) + 8) != 0)) ||
      (*(char *)(lVar12 + 0x10) != 'O')) ||
     (((lVar6 = *(long *)(lVar12 + -0x18), lVar6 == 0 || (*(char *)(lVar6 + 0x10) != '\0')) ||
      (*(int *)(lVar6 + 0x24) != 0x55a)))) {
LAB_00c1caec:
    lVar6 = param_2[-3];
    if ((*(long *)(lVar6 + 8) == 0) ||
       ((((*(long *)(*(long *)(lVar6 + 8) + 8) != 0 || (*(char *)(lVar6 + 0x10) != 'O')) ||
         (lVar10 = *(long *)(lVar6 + -0x18), lVar10 == 0)) ||
        ((*(char *)(lVar10 + 0x10) != '\0' || (*(int *)(lVar10 + 0x24) != 0x55a)))))) {
LAB_00c1cb0c:
      FUN_00c26964(param_1,param_2);
      return;
    }
    plVar11 = (long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
    lVar6 = *plVar11;
    if ((lVar6 == 0) || (lVar10 = plVar11[3], lVar10 == 0)) goto LAB_00c1cb0c;
  }
  else {
    plVar11 = (long *)(lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18);
    lVar6 = *plVar11;
    if ((lVar6 == 0) || (lVar10 = plVar11[3], lVar10 == 0)) goto LAB_00c1caec;
    lVar13 = param_2[-3];
    if (lVar12 != lVar13) {
      local_20 = 1;
      local_1f = 1;
      lVar7 = *(long *)(param_1 + 0x10);
      if (*(byte *)(lVar13 + 0x10) < 0x11) {
        lVar13 = FUN_00e9b234();
        lVar12 = FUN_00d82e4c(lVar13,*(undefined8 *)(lVar7 + 0x60),0);
        if (lVar12 == 0) {
          lVar12 = lVar13;
        }
      }
      else {
        local_8 = 1;
        local_7 = 1;
        lVar12 = FUN_00ed4170(lVar13,auStack_18,0);
        uVar1 = *(undefined4 *)(lVar7 + 0x28);
        if (*(long *)(lVar7 + 0x20) != 0) {
          FUN_00efbf54(lVar12,3);
        }
        FUN_00ecdf6c(lVar12,uVar1);
        FUN_00c11a74(lVar12,auStack_30,*(undefined8 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10));
        FUN_00c12a00(lVar7 + 0x40,lVar12);
        FUN_003b8320(lVar7,lVar12);
      }
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      goto LAB_00c1cd34;
    }
  }
  local_20 = 1;
  local_1f = 1;
  lVar13 = *(long *)(param_1 + 0x10);
  if (*(byte *)(lVar10 + 0x10) < 0x11) {
    lVar7 = FUN_00e9b234(lVar10);
    lVar10 = FUN_00d82e4c(lVar7,*(undefined8 *)(lVar13 + 0x60),0);
    if (lVar10 == 0) {
      lVar10 = lVar7;
    }
  }
  else {
    local_8 = 1;
    local_7 = 1;
    lVar10 = FUN_00ed4170(lVar10,auStack_18,0);
    uVar1 = *(undefined4 *)(lVar13 + 0x28);
    if (*(long *)(lVar13 + 0x20) != 0) {
      FUN_00efbf54(lVar10,3);
    }
    FUN_00ecdf6c(lVar10,uVar1);
    plVar11 = *(long **)(lVar13 + 0x10);
    if (*(long *)(lVar13 + 8) != 0) {
      FUN_00e7cee0(*(long *)(lVar13 + 8) + 0x28,lVar10);
      if (lVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xc1ce9c);
        _DAT_00000008 = plVar11;
        (*pcVar3)();
      }
      lVar7 = *plVar11;
      *(long **)(lVar10 + 0x20) = plVar11;
      *(long *)(lVar10 + 0x18) = lVar7;
      *(long *)(lVar7 + 8) = lVar10 + 0x18;
      *plVar11 = lVar10 + 0x18;
    }
    FUN_00f115ec(lVar10,auStack_30,1);
    FUN_00c12a00(lVar13 + 0x40,lVar10);
    FUN_003b8320(lVar13,lVar10);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x10);
LAB_00c1cd34:
  uVar8 = FUN_00c12b8c(uVar8,param_2,lVar6,lVar10,lVar12);
  FUN_00c17650(param_1 + 8,param_2,uVar8);
  return;
}

