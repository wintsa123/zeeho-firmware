// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0097989c
// address: 0x97989c
// body: available
// range: 0x97989c-0x979d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0097989c(long *param_1,undefined8 param_2,long *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  long *plVar15;
  int iVar16;
  long *unaff_x26;
  long *local_28;
  long local_20;
  undefined4 local_18 [4];
  char local_8;
  
  FUN_00ea56c4(local_18,*param_3,param_3[1]);
  if (local_8 == '\0') {
    local_18[0] = 0xfffffffe;
  }
  cVar4 = FUN_009789a4(param_1,param_2,param_4,local_18[0]);
  if (cVar4 == '\0') {
    *(undefined4 *)((long)param_1 + 0x4c) = 0;
    return '\0';
  }
  plVar11 = (long *)*param_3;
  plVar15 = (long *)param_3[1];
  if (plVar11 == plVar15) {
    bVar3 = false;
LAB_00979980:
    if (*(int *)((long)param_1 + 0x4c) != 2) {
      piVar6 = (int *)param_1[1];
      piVar1 = piVar6 + (ulong)*(uint *)(param_1 + 2) * 4;
      for (; piVar6 != piVar1; piVar6 = piVar6 + 4) {
        while( true ) {
          iVar14 = *piVar6;
          if (-1 < iVar14) {
            uVar9 = *(undefined8 *)(piVar6 + 2);
            *(undefined4 *)((long)param_1 + 0x4c) = 1;
            if (iVar14 < 0x20) {
              (**(code **)*param_1)(param_1,iVar14 + 0x50,uVar9);
            }
            else {
              (**(code **)*param_1)(param_1,0xffffff90);
              (**(code **)(*param_1 + 0x10))(param_1,(long)iVar14);
            }
          }
          uVar2 = piVar6[1];
          if (uVar2 == 0) break;
          if ((uVar2 & 7) == 0) {
            (**(code **)*param_1)(param_1,0xffffff93,0);
            (**(code **)(*param_1 + 0x10))(param_1,uVar2 >> 3);
          }
          else {
            (**(code **)*param_1)(param_1,0xffffff9d,0);
            (**(code **)(*param_1 + 0x10))(param_1,uVar2);
            (**(code **)(*param_1 + 0x10))(param_1,0);
          }
          piVar6 = piVar6 + 4;
          param_1[7] = param_1[7] + (ulong)uVar2;
          if (piVar1 == piVar6) goto LAB_00979a68;
        }
      }
LAB_00979a68:
      *(undefined4 *)(param_1 + 2) = 0;
      return cVar4;
    }
    if (*(uint *)(param_1 + 8) < 4) {
      local_28 = plVar11;
      if (plVar11 != plVar15) {
LAB_00979ab8:
        if (*plVar11 == 0x9f) {
LAB_00979928:
          *(undefined4 *)(param_1 + 2) = 0;
          *(undefined4 *)((long)param_1 + 0x4c) = 0;
          return '\0';
        }
        local_28 = plVar11;
        uVar7 = FUN_00ea5554(&local_28);
        plVar11 = plVar11 + (uVar7 & 0xffffffff);
        while( true ) {
          local_28 = plVar11;
          if (plVar15 == plVar11) break;
          if (*plVar11 == 0x9f) goto LAB_00979928;
          uVar7 = FUN_00ea5554(&local_28);
          plVar11 = plVar11 + (uVar7 & 0xffffffff);
        }
      }
    }
    plVar11 = unaff_x26;
    lVar12 = 0;
    iVar14 = *(int *)param_1[1];
    cVar5 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4);
    if (!bVar3) goto LAB_00979b30;
  }
  else {
    unaff_x26 = plVar11;
    if (*plVar11 == 0x1000) {
      bVar3 = true;
      goto LAB_00979980;
    }
    if (1 < *(uint *)(param_1 + 2)) goto LAB_00979928;
    if (*(uint *)(param_1 + 8) < 4) {
      bVar3 = true;
      goto LAB_00979ab8;
    }
    iVar14 = *(int *)param_1[1];
    cVar5 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4);
  }
  lVar12 = *plVar11;
  if (lVar12 == 0x23) {
    lVar12 = *param_3;
    iVar16 = (int)plVar11[1];
    if (lVar12 != param_3[1]) {
      uVar7 = FUN_00ea5554(param_3);
      *param_3 = lVar12 + (uVar7 & 0xffffffff) * 8;
      lVar12 = *plVar11;
      goto LAB_00979c28;
    }
  }
  else {
    iVar16 = 0;
LAB_00979c28:
    if ((lVar12 == 0x10) && (lVar12 = *param_3, lVar12 != param_3[1])) {
      local_20 = lVar12;
      uVar7 = FUN_00ea5554();
      if ((param_3[1] != lVar12 + (uVar7 & 0xffffffff) * 8) &&
         ((lVar12 = *(long *)(lVar12 + (uVar7 & 0xffffffff) * 8), lVar12 == 0x22 ||
          ((lVar12 == 0x1c && (*(int *)((long)param_1 + 0x44) == 0)))))) {
        lVar8 = plVar11[1];
        lVar13 = *param_3;
        uVar7 = FUN_00ea5554(param_3);
        lVar13 = lVar13 + (uVar7 & 0xffffffff) * 8;
        *param_3 = lVar13;
        uVar7 = FUN_00ea5554(param_3);
        lVar12 = (long)(int)((-(uint)(lVar12 == 0x1c) ^ (uint)lVar8) + (uint)(lVar12 == 0x1c));
        *param_3 = lVar13 + (uVar7 & 0xffffffff) * 8;
        goto LAB_00979b30;
      }
    }
  }
  lVar12 = (long)iVar16;
LAB_00979b30:
  puVar10 = (undefined8 *)*param_1;
  if (cVar5 == '\0') {
    if (iVar14 < 0x20) {
      (*(code *)*puVar10)(param_1,iVar14 + 0x70,0);
    }
    else {
      (*(code *)*puVar10)(param_1,0xffffff92,0);
      (**(code **)(*param_1 + 0x10))(param_1,(long)iVar14);
    }
  }
  else {
    (*(code *)*puVar10)(param_1,0xffffff91,0);
  }
  (**(code **)(*param_1 + 8))(param_1,lVar12);
  *(undefined4 *)(param_1 + 2) = 0;
  return cVar4;
}

