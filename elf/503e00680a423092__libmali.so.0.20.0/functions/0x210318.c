// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00210318
// address: 0x210318
// body: available
// range: 0x210318-0x21096f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00210318(long param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  size_t __n;
  undefined8 uVar16;
  uint uVar17;
  long *plVar18;
  long *local_4e0;
  long *local_4d0;
  void *local_4c8;
  uint local_4b8 [2];
  uint local_4b0 [2];
  long local_4a8 [2];
  undefined1 *local_498;
  int local_490;
  undefined4 local_48c;
  undefined1 auStack_488 [192];
  undefined1 *local_3c8;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined1 auStack_3b8 [192];
  undefined1 *local_2f8;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined1 auStack_2e8 [192];
  undefined1 *local_228;
  int local_220;
  undefined4 local_21c;
  undefined1 auStack_218 [192];
  undefined1 *local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined1 auStack_148 [192];
  undefined1 *local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [108];
  undefined1 local_c;
  undefined4 local_8;
  byte local_4;
  
  uVar16 = *(undefined8 *)(param_1 + 0xa50);
  if (*(char *)((long)param_2 + 0x14) != '\0') {
    for (uVar10 = *(uint *)(param_1 + 0x48); (uVar10 & 1) != 0; uVar10 = uVar10 + 1) {
    }
    if (*(uint *)(param_2 + 2) < *(int *)(param_1 + 0x10) + 2 + uVar10) {
      return 0;
    }
  }
  uVar10 = *(uint *)(param_2 + 4);
  uVar6 = FUN_006cdbd4();
  uVar13 = (ulong)uVar10 - (uVar6 & 0xffffffff);
  uVar10 = *(uint *)(param_2 + 4);
  uVar17 = *(uint *)(param_2 + 0x52);
  uVar6 = FUN_006cdbcc();
  uVar6 = ((ulong)uVar17 + (ulong)uVar10) - (uVar6 & 0xffffffff);
  if (uVar6 < uVar13) {
    uVar6 = uVar13;
  }
  uVar13 = uVar6 & 0xffffffff;
  if ((*(uint *)(param_2 + 4) < uVar13) ||
     (uVar10 = (int)param_2[0x95] - 2, (int)uVar10 < *(int *)(param_1 + 0x10))) {
    return 0;
  }
  lVar14 = 0;
  uVar17 = 0;
  FUN_005da764(param_1,uVar10,local_4a8,*(undefined1 *)((long)param_2 + 0x14),0);
  do {
    lVar7 = *(long *)((long)local_4a8 + lVar14);
    if (lVar7 == 0) {
LAB_002106a4:
      uVar17 = uVar17 + 1;
    }
    else {
      lVar7 = *(long *)(lVar7 + 8);
      if (lVar7 == 0) {
        uVar3 = 0x7b3;
      }
      else {
        uVar3 = **(undefined2 **)(lVar7 + 0x18);
      }
      cVar2 = FUN_006cc2f4(uVar3);
      if (cVar2 != '\0') goto LAB_002106a4;
    }
    lVar14 = lVar14 + 8;
  } while (lVar14 != 0x10);
  uVar11 = (uint)uVar6;
  if (uVar17 < uVar11) {
    return 0;
  }
  lVar14 = param_2[3];
  plVar15 = (long *)0x0;
  local_4d0 = (long *)0x0;
  local_4e0 = (long *)0x0;
  for (; lVar14 != param_2[3] + (ulong)*(uint *)(param_2 + 4) * 0x18; lVar14 = lVar14 + 0x18) {
    uVar6 = *(ulong *)(*(long *)(*(long *)(*param_2 + 8) + 0x18) + 0x10) & 1;
    cVar2 = FUN_0021023c(*(long *)(*param_2 + 8),*(undefined4 *)(lVar14 + 0xc),uVar6);
    if (cVar2 != '\0') {
      if (param_2[1] != 0) {
        cVar2 = FUN_0021023c(*(undefined8 *)(param_2[1] + 8),*(undefined4 *)(lVar14 + 0xc),uVar6);
        if (cVar2 == '\0') goto LAB_002104b4;
      }
      if (plVar15 == local_4d0) {
        __n = (long)plVar15 - (long)local_4e0;
        uVar9 = (long)__n >> 3;
        uVar6 = uVar9;
        if (uVar9 == 0) {
          uVar6 = 1;
        }
        uVar6 = uVar6 + uVar9;
        if ((uVar6 < uVar9) || (0x1fffffffffffffff < uVar6)) {
          uVar6 = 0x1fffffffffffffff;
LAB_002106e8:
          plVar8 = operator_new(uVar6 << 3);
        }
        else {
          if (uVar6 != 0) goto LAB_002106e8;
          uVar6 = 0;
          plVar8 = (long *)0x0;
        }
        if ((long)plVar8 + __n != 0) {
          *(long *)((long)plVar8 + __n) = lVar14;
        }
        if (uVar9 != 0) {
          plVar8 = memmove(plVar8,local_4e0,__n);
        }
        plVar15 = (long *)((long)plVar8 + __n + 8);
        if (local_4e0 != (long *)0x0) {
          operator_delete(local_4e0);
        }
        local_4d0 = plVar8 + uVar6;
        local_4e0 = plVar8;
      }
      else {
        if (plVar15 != (long *)0x0) {
          *plVar15 = lVar14;
        }
        plVar15 = plVar15 + 1;
      }
    }
LAB_002104b4:
  }
  uVar6 = (long)plVar15 - (long)local_4e0 >> 3;
  if (uVar13 <= uVar6) {
    for (; 0 < (long)uVar6; uVar6 = (long)uVar6 >> 1) {
      local_4c8 = operator_new(uVar6 << 3,(nothrow_t *)&std::nothrow);
      if (local_4c8 != (void *)0x0) {
        FUN_005de748(local_4e0,plVar15,local_4c8,uVar6,uVar16);
        goto LAB_00210524;
      }
    }
    local_4c8 = (void *)0x0;
    FUN_005dda40(local_4e0,plVar15,uVar16);
LAB_00210524:
    operator_delete(local_4c8,(nothrow_t *)&std::nothrow);
    plVar8 = local_4e0;
    local_4b8[0] = uVar10;
    local_4b0[0] = uVar10;
    for (lVar14 = (long)plVar15 - (long)local_4e0 >> 5; 0 < lVar14; lVar14 = lVar14 + -1) {
      cVar2 = FUN_0021015c(local_4b0,*(undefined8 *)*plVar8,(undefined8 *)*plVar8 + 1);
      if (cVar2 != '\0') goto LAB_00210844;
      cVar2 = FUN_0021015c(local_4b0,*(undefined8 *)plVar8[1],(undefined8 *)plVar8[1] + 1);
      if (cVar2 != '\0') {
        plVar8 = plVar8 + 1;
        goto LAB_00210844;
      }
      cVar2 = FUN_0021015c(local_4b0,*(undefined8 *)plVar8[2],(undefined8 *)plVar8[2] + 1);
      if (cVar2 != '\0') {
        plVar8 = plVar8 + 2;
        goto LAB_00210844;
      }
      cVar2 = FUN_0021015c(local_4b0,*(undefined8 *)plVar8[3],(undefined8 *)plVar8[3] + 1);
      if (cVar2 != '\0') {
        plVar8 = plVar8 + 3;
        goto LAB_00210844;
      }
      plVar8 = plVar8 + 4;
    }
    lVar14 = (long)plVar15 - (long)plVar8 >> 3;
    if (lVar14 == 2) {
LAB_00210804:
      cVar2 = FUN_0021015c(local_4b0,*(undefined8 *)*plVar8,(undefined8 *)*plVar8 + 1);
      if (cVar2 == '\0') {
        plVar8 = plVar8 + 1;
LAB_00210824:
        cVar2 = FUN_0021015c(local_4b0,*(undefined8 *)*plVar8,(undefined8 *)*plVar8 + 1);
        if (cVar2 == '\0') goto LAB_0021057c;
      }
LAB_00210844:
      if (plVar8 != plVar15) {
        plVar18 = plVar8;
        while (plVar18 = plVar18 + 1, plVar18 != plVar15) {
          cVar2 = FUN_0021015c(local_4b8,*(undefined8 *)*plVar18,(undefined8 *)*plVar18 + 1);
          if (cVar2 == '\0') {
            *plVar8 = *plVar18;
            plVar8 = plVar8 + 1;
          }
        }
      }
    }
    else {
      if (lVar14 == 3) {
        cVar2 = FUN_0021015c(local_4b0,*(undefined8 *)*plVar8,(undefined8 *)*plVar8 + 1);
        if (cVar2 == '\0') {
          plVar8 = plVar8 + 1;
          goto LAB_00210804;
        }
        goto LAB_00210844;
      }
      if (lVar14 == 1) goto LAB_00210824;
LAB_0021057c:
      plVar8 = plVar15;
    }
    uVar6 = (long)plVar8 - (long)local_4e0 >> 3;
    if (uVar13 <= uVar6) {
      uVar13 = 0;
      while (((uVar13 < uVar6 && (*(long *)local_4e0[uVar13] != 0)) &&
             (uVar17 = *(uint *)((long *)local_4e0[uVar13] + 1), uVar5 = FUN_006cdbac(),
             (uVar10 >> 1) - (uVar17 >> 1) <= uVar5))) {
        uVar13 = (ulong)((int)uVar13 + 1);
      }
      iVar12 = uVar11 - (int)uVar13;
      if (0 < iVar12) {
        local_498 = auStack_488;
        local_3c8 = auStack_3b8;
        local_48c = 8;
        local_2f8 = auStack_2e8;
        local_3bc = 8;
        local_4 = local_4 & 0xe0;
        local_2ec = 8;
        local_21c = 8;
        local_158 = auStack_148;
        local_228 = auStack_218;
        local_88 = auStack_78;
        local_14c = 4;
        local_7c = 4;
        local_490 = 0;
        local_3c0 = 0;
        local_2f0 = 0;
        local_220 = 0;
        local_150 = 0;
        local_80 = 0;
        local_c = 0;
        local_8 = 0;
        FUN_005e5cbc(param_1,local_4a8,uVar10,&local_498);
        iVar4 = FUN_006cdbcc();
        iVar1 = local_220;
        if (local_220 == 0) {
          iVar1 = 1;
        }
        if ((iVar4 - iVar1) - local_490 < iVar12) {
          uVar16 = 0;
          FUN_002101b4(&local_498);
          goto LAB_00210688;
        }
        FUN_002101b4(&local_498);
      }
      iVar12 = 2;
      for (lVar14 = 0; (int)lVar14 < (int)uVar11; lVar14 = lVar14 + 1) {
        plVar15 = local_4a8 + (long)iVar12 + -1;
        do {
          iVar12 = iVar12 + -1;
          if ((iVar12 < 0) || (*plVar15 == 0)) break;
          lVar7 = *(long *)(*plVar15 + 8);
          if (lVar7 == 0) {
            uVar3 = 0x7b3;
          }
          else {
            uVar3 = **(undefined2 **)(lVar7 + 0x18);
          }
          cVar2 = FUN_006cc2f4(uVar3);
          plVar15 = plVar15 + -1;
        } while (cVar2 == '\0');
        *(uint *)(local_4e0[lVar14] + 0x10) = (uVar10 + iVar12) - (int)param_2[2];
      }
      uVar16 = 1;
      goto LAB_00210688;
    }
  }
  uVar16 = 0;
LAB_00210688:
  if (local_4e0 == (long *)0x0) {
    return uVar16;
  }
  operator_delete(local_4e0);
  return uVar16;
}

