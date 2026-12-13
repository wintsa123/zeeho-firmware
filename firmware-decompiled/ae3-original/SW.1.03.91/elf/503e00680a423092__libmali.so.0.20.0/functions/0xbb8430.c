// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bb8430
// address: 0xbb8430
// body: available
// range: 0xbb8430-0xbb88c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bb8770) */

void FUN_00bb8430(undefined8 *param_1,undefined8 param_2,long *param_3,undefined4 param_4,
                 long *param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *local_d0;
  undefined8 *local_c8;
  uint local_c0;
  ulong local_b8;
  undefined4 local_b0 [2];
  long *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  char local_98 [128];
  long local_18;
  long *local_10;
  undefined4 local_8;
  
  if (*(char *)(*param_5 + 8) == '\x10') {
    return;
  }
  local_d0 = (long *)param_5[((ulong)*(uint *)((long)param_5 + 0x14) & 0xfffffff) * -3];
  if ((char)local_d0[2] != '\x03') {
    return;
  }
  uVar6 = FUN_00ea1af4(param_1[4],param_1[3],*(uint *)(*local_d0 + 8) >> 8);
  local_c0 = FUN_005c7e10(param_1[4],uVar6);
  if (local_c0 < 0x41) {
    local_c8 = (undefined8 *)0x0;
  }
  else {
    FUN_00fd8a88(&local_c8,0,1);
  }
  cVar2 = FUN_00eff770(param_5,param_1[4],&local_c8);
  uVar4 = local_c0;
  if (cVar2 == '\0') {
    if (local_c0 < 0x41) {
      return;
    }
    if (local_c8 == (undefined8 *)0x0) {
      return;
    }
    goto LAB_00bb863c;
  }
  if (local_c0 < 0x41) {
    iVar3 = (int)LZCOUNT(local_c8);
    if (local_c8 == (undefined8 *)0x0) {
      iVar3 = 0x40;
    }
    if (0x20 < 0x40U - iVar3) {
      return;
    }
LAB_00bb8548:
    iVar3 = FUN_00e3b380(*param_1,0xc,1,&local_c8,uVar6);
    uVar4 = *(uint *)(param_1 + 0xb);
    lVar9 = param_1[9];
    if (uVar4 == 0) {
LAB_00bb8698:
      uVar4 = uVar4 * 2;
LAB_00bb869c:
      FUN_00bb6750(param_1 + 9,uVar4);
      FUN_00bb5f90(param_1 + 9,&local_d0,&local_a8);
      iVar5 = *(int *)(param_1 + 10) + 1;
      plVar13 = local_a8;
LAB_00bb86c8:
      *(int *)(param_1 + 10) = iVar5;
      if (*plVar13 != -8) {
        *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + -1;
      }
      *plVar13 = (long)local_d0;
      plVar13[1] = 0;
      plVar13[2] = 0;
      plVar13[3] = 0;
    }
    else {
      uVar7 = (ulong)(uVar4 - 1 & ((uint)((ulong)local_d0 >> 4) & 0xfffffff ^ (uint)local_d0 >> 9));
      plVar13 = (long *)(lVar9 + uVar7 * 0x20);
      plVar10 = *(long **)(lVar9 + uVar7 * 0x20);
      if (local_d0 != plVar10) {
        if (plVar10 != (long *)&DAT_fffffffffffffff8) {
          iVar5 = 1;
          plVar11 = (long *)0x0;
          do {
            uVar7 = (ulong)((int)uVar7 + iVar5 & uVar4 - 1);
            if ((plVar11 == (long *)0x0) && (plVar10 == (long *)&DAT_fffffffffffffff0)) {
              plVar11 = plVar13;
            }
            iVar5 = iVar5 + 1;
            plVar13 = (long *)(lVar9 + uVar7 * 0x20);
            plVar10 = *(long **)(lVar9 + uVar7 * 0x20);
            if (local_d0 == plVar10) goto LAB_00bb85a0;
          } while (plVar10 != (long *)&DAT_fffffffffffffff8);
          if (plVar11 != (long *)0x0) {
            plVar13 = plVar11;
          }
        }
        iVar5 = *(int *)(param_1 + 10) + 1;
        if (uVar4 * 3 <= (uint)(iVar5 * 4)) goto LAB_00bb8698;
        if ((uVar4 - *(int *)((long)param_1 + 0x54)) - iVar5 <= uVar4 >> 3) goto LAB_00bb869c;
        goto LAB_00bb86c8;
      }
    }
LAB_00bb85a0:
    local_b8 = (ulong)param_5 | 4;
    local_b0[0] = 0;
    FUN_00bb64ac(&local_a8,param_2,&local_b8,local_b0);
    plVar10 = local_a8;
    if (local_98[0] == '\0') {
      uVar4 = *(uint *)(local_a8 + 1);
    }
    else {
      uVar6 = FUN_00f04f3c(param_1[3]);
      uVar4 = local_c0;
      if (local_c0 < 0x41) {
        puVar8 = local_c8;
      }
      else {
        iVar5 = FUN_00fd9f6c(&local_c8);
        puVar8 = (undefined8 *)0xffffffffffffffff;
        if (uVar4 - iVar5 < 0x41) {
          puVar8 = (undefined8 *)*local_c8;
        }
      }
      local_18 = FUN_00e9566c(uVar6,puVar8,0);
      local_a0 = 0;
      local_a8 = (long *)local_98;
      local_8 = 0;
      local_9c = 8;
      plVar11 = (long *)plVar13[2];
      local_10 = param_5;
      if (plVar11 == (long *)plVar13[3]) {
        FUN_00bb7e1c(plVar13 + 1,&local_a8);
      }
      else {
        lVar9 = 0;
        if (plVar11 != (long *)0x0) {
          *(undefined4 *)(plVar11 + 1) = 0;
          *plVar11 = (long)(plVar11 + 2);
          *(undefined4 *)((long)plVar11 + 0xc) = 8;
          plVar11[0x12] = local_18;
          plVar11[0x13] = (long)param_5;
          *(undefined4 *)(plVar11 + 0x14) = 0;
          lVar9 = plVar13[2];
        }
        local_8 = 0;
        local_9c = 8;
        local_a0 = 0;
        plVar13[2] = lVar9 + 0xa8;
      }
      if (local_a8 != (long *)local_98) {
        free(local_a8);
      }
      uVar4 = (int)(plVar13[2] - plVar13[1] >> 3) * 0x3cf3cf3d - 1;
      *(uint *)(plVar10 + 1) = uVar4;
    }
    lVar12 = plVar13[1];
    lVar9 = lVar12 + (ulong)uVar4 * 0xa8;
    *(int *)(lVar9 + 0xa0) = *(int *)(lVar9 + 0xa0) + iVar3;
    uVar1 = *(uint *)(lVar9 + 8);
    local_a8 = param_3;
    local_a0 = param_4;
    if (*(uint *)(lVar9 + 0xc) <= uVar1) {
      FUN_00ffe354(lVar9,lVar9 + 0x10,0);
      uVar1 = *(uint *)(lVar9 + 8);
    }
    puVar8 = (undefined8 *)(*(long *)(lVar12 + (ulong)uVar4 * 0xa8) + (ulong)uVar1 * 0x10);
    *puVar8 = local_a8;
    puVar8[1] = CONCAT44(local_9c,local_a0);
    *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + 1;
    if (local_c0 < 0x41) {
      return;
    }
  }
  else {
    iVar3 = FUN_00fd9f6c(&local_c8);
    if (uVar4 - iVar3 < 0x21) goto LAB_00bb8548;
  }
  if (local_c8 == (undefined8 *)0x0) {
    return;
  }
LAB_00bb863c:
  operator_delete__(local_c8);
  return;
}

