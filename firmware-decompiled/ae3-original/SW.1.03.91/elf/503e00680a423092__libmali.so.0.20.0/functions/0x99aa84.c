// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0099aa84
// address: 0x99aa84
// body: available
// range: 0x99aa84-0x99b183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099aa84(long *param_1,undefined8 *param_2)

{
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  
  if (((*(char *)(param_1[2] + 0x6c0) != '\0') && (lVar7 = FUN_00efcf20(*param_2), lVar7 != 0)) &&
     (*(int *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8 + 0x28) + 0x24) != 0)) {
    (**(code **)(*param_1 + 0x70))(param_1,param_2);
  }
  iVar4 = (int)param_1[0x26];
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0x134) != 0) {
      uVar9 = *(uint *)(param_1 + 0x27);
      if ((uVar9 == 0) || (uVar9 < 0x41)) goto LAB_0099ae58;
      operator_delete((void *)param_1[0x25]);
      *(undefined4 *)(param_1 + 0x27) = 0;
      param_1[0x25] = 0;
      *(undefined4 *)(param_1 + 0x26) = 0;
      *(undefined4 *)((long)param_1 + 0x134) = 0;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x27);
    if (((uint)(iVar4 * 4) < uVar9) && (0x40 < uVar9)) {
      if ((iVar4 + -1 == 0) ||
         (uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar11 < 0x41)) {
        uVar11 = 0x40;
      }
      else if (uVar9 == uVar11) {
        puVar10 = (undefined8 *)param_1[0x25];
        *(undefined4 *)(param_1 + 0x26) = 0;
        *(undefined4 *)((long)param_1 + 0x134) = 0;
        puVar5 = puVar10 + (ulong)uVar9 * 3;
        for (; puVar10 != puVar5; puVar10 = puVar10 + 3) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
            puVar10[1] = 0xfffffffffffffff8;
          }
        }
        goto LAB_0099aab0;
      }
      operator_delete((void *)param_1[0x25]);
      uVar9 = (uVar11 << 2) / 3 + 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      lVar7 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
      *(int *)(param_1 + 0x27) = (int)lVar7;
      puVar10 = operator_new(lVar7 * 0x18);
      *(undefined4 *)(param_1 + 0x26) = 0;
      param_1[0x25] = (long)puVar10;
      *(undefined4 *)((long)param_1 + 0x134) = 0;
      puVar5 = puVar10 + (ulong)*(uint *)(param_1 + 0x27) * 3;
      for (; puVar10 != puVar5; puVar10 = puVar10 + 3) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
          puVar10[1] = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_0099ae58:
      plVar6 = (long *)param_1[0x25];
      plVar3 = plVar6 + (ulong)uVar9 * 3;
      for (; plVar6 != plVar3; plVar6 = plVar6 + 3) {
        while ((*plVar6 != -8 || (plVar6[1] != -8))) {
          *plVar6 = -8;
          plVar2 = plVar6 + 3;
          plVar6[1] = -8;
          plVar6 = plVar2;
          if (plVar3 == plVar2) goto LAB_0099aeb0;
        }
      }
LAB_0099aeb0:
      *(undefined4 *)(param_1 + 0x26) = 0;
      *(undefined4 *)((long)param_1 + 0x134) = 0;
    }
  }
LAB_0099aab0:
  lVar13 = param_1[0x28];
  lVar12 = param_1[0x29];
  lVar7 = lVar13;
  while (lVar7 != lVar12) {
    puVar10 = (undefined8 *)(lVar7 + 0x10);
    pvVar1 = (void *)(lVar7 + 0x20);
    lVar7 = lVar7 + 0x60;
    if ((void *)*puVar10 != pvVar1) {
      free((void *)*puVar10);
    }
  }
  iVar4 = (int)param_1[0x2c];
  param_1[0x29] = lVar13;
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0x164) != 0) {
      uVar9 = *(uint *)(param_1 + 0x2d);
      if ((uVar9 == 0) || (uVar9 < 0x41)) goto LAB_0099aebc;
      operator_delete((void *)param_1[0x2b]);
      *(undefined4 *)(param_1 + 0x2d) = 0;
      param_1[0x2b] = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)((long)param_1 + 0x164) = 0;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x2d);
    if (((uint)(iVar4 * 4) < uVar9) && (0x40 < uVar9)) {
      if ((iVar4 + -1 == 0) ||
         (uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar11 < 0x41)) {
        uVar11 = 0x40;
      }
      else if (uVar11 == uVar9) {
        puVar10 = (undefined8 *)param_1[0x2b];
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)((long)param_1 + 0x164) = 0;
        puVar5 = puVar10 + (ulong)uVar11 * 3;
        for (; puVar10 != puVar5; puVar10 = puVar10 + 3) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
            puVar10[1] = 0xfffffffffffffff8;
          }
        }
        goto LAB_0099aaf8;
      }
      operator_delete((void *)param_1[0x2b]);
      uVar9 = (uVar11 << 2) / 3 + 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      lVar7 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
      *(int *)(param_1 + 0x2d) = (int)lVar7;
      puVar10 = operator_new(lVar7 * 0x18);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      param_1[0x2b] = (long)puVar10;
      *(undefined4 *)((long)param_1 + 0x164) = 0;
      puVar5 = puVar10 + (ulong)*(uint *)(param_1 + 0x2d) * 3;
      for (; puVar10 != puVar5; puVar10 = puVar10 + 3) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
          puVar10[1] = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_0099aebc:
      plVar6 = (long *)param_1[0x2b];
      plVar3 = plVar6 + (ulong)uVar9 * 3;
      for (; plVar6 != plVar3; plVar6 = plVar6 + 3) {
        while ((*plVar6 != -8 || (plVar6[1] != -8))) {
          *plVar6 = -8;
          plVar2 = plVar6 + 3;
          plVar6[1] = -8;
          plVar6 = plVar2;
          if (plVar3 == plVar2) goto LAB_0099af14;
        }
      }
LAB_0099af14:
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)((long)param_1 + 0x164) = 0;
    }
  }
LAB_0099aaf8:
  iVar4 = (int)param_1[0x32];
  param_1[0x2f] = param_1[0x2e];
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0x194) != 0) {
      uVar9 = *(uint *)(param_1 + 0x33);
      uVar8 = (ulong)uVar9;
      if ((uVar9 == 0) || (uVar9 < 0x41)) goto LAB_0099adec;
      operator_delete((void *)param_1[0x31]);
      *(undefined4 *)(param_1 + 0x33) = 0;
      param_1[0x31] = 0;
      *(undefined4 *)(param_1 + 0x32) = 0;
      *(undefined4 *)((long)param_1 + 0x194) = 0;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x33);
    uVar8 = (ulong)uVar9;
    if (((uint)(iVar4 * 4) < uVar9) && (0x40 < uVar9)) {
      if ((iVar4 + -1 == 0) ||
         (uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar11 < 0x41)) {
        uVar11 = 0x40;
      }
      else if (uVar9 == uVar11) {
        puVar10 = (undefined8 *)param_1[0x31];
        *(undefined4 *)(param_1 + 0x32) = 0;
        puVar5 = puVar10 + uVar8 * 2;
        *(undefined4 *)((long)param_1 + 0x194) = 0;
        for (; puVar10 != puVar5; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        goto LAB_0099ab10;
      }
      operator_delete((void *)param_1[0x31]);
      uVar9 = (uVar11 << 2) / 3 + 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      lVar7 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
      *(int *)(param_1 + 0x33) = (int)lVar7;
      puVar10 = operator_new(lVar7 * 0x10);
      *(undefined4 *)(param_1 + 0x32) = 0;
      param_1[0x31] = (long)puVar10;
      *(undefined4 *)((long)param_1 + 0x194) = 0;
      puVar5 = puVar10 + (ulong)*(uint *)(param_1 + 0x33) * 2;
      for (; puVar10 != puVar5; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_0099adec:
      puVar5 = (undefined8 *)param_1[0x31];
      puVar10 = puVar5 + uVar8 * 2;
      for (; puVar5 != puVar10; puVar5 = puVar5 + 2) {
        *puVar5 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x32) = 0;
      *(undefined4 *)((long)param_1 + 0x194) = 0;
    }
  }
LAB_0099ab10:
  iVar4 = (int)param_1[0x35];
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0x1ac) != 0) {
      uVar9 = *(uint *)(param_1 + 0x36);
      uVar8 = (ulong)uVar9;
      if ((uVar9 == 0) || (uVar9 < 0x41)) goto LAB_0099ae1c;
      operator_delete((void *)param_1[0x34]);
      *(undefined4 *)(param_1 + 0x36) = 0;
      param_1[0x34] = 0;
      *(undefined4 *)(param_1 + 0x35) = 0;
      *(undefined4 *)((long)param_1 + 0x1ac) = 0;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x36);
    uVar8 = (ulong)uVar9;
    if ((uVar9 <= (uint)(iVar4 * 4)) || (uVar9 < 0x41)) {
LAB_0099ae1c:
      puVar5 = (undefined8 *)param_1[0x34];
      puVar10 = puVar5 + uVar8 * 2;
      for (; puVar5 != puVar10; puVar5 = puVar5 + 2) {
        *puVar5 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x35) = 0;
      *(undefined4 *)((long)param_1 + 0x1ac) = 0;
      return;
    }
    if ((iVar4 + -1 == 0) ||
       (uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar11 < 0x41)) {
      uVar11 = 0x40;
    }
    else if (uVar9 == uVar11) {
      puVar10 = (undefined8 *)param_1[0x34];
      *(undefined4 *)(param_1 + 0x35) = 0;
      puVar5 = puVar10 + uVar8 * 2;
      *(undefined4 *)((long)param_1 + 0x1ac) = 0;
      for (; puVar10 != puVar5; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
      return;
    }
    operator_delete((void *)param_1[0x34]);
    uVar9 = (uVar11 << 2) / 3 + 1;
    uVar9 = uVar9 | uVar9 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    lVar7 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
    *(int *)(param_1 + 0x36) = (int)lVar7;
    puVar10 = operator_new(lVar7 * 0x10);
    *(undefined4 *)(param_1 + 0x35) = 0;
    param_1[0x34] = (long)puVar10;
    *(undefined4 *)((long)param_1 + 0x1ac) = 0;
    puVar5 = puVar10 + (ulong)*(uint *)(param_1 + 0x36) * 2;
    for (; puVar10 != puVar5; puVar10 = puVar10 + 2) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xfffffffffffffff8;
      }
    }
  }
  return;
}

