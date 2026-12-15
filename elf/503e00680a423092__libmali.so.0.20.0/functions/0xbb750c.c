// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00bb750c
// address: 0xbb750c
// body: available
// range: 0xbb750c-0xbb7d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb750c(long param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  long *plVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  long *local_20;
  ulong *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if ((param_3 != (long *)0x0) || (param_4 == 0)) {
LAB_00bb756c:
    if (param_3 == (long *)0x0) goto LAB_00bb77b0;
    uVar3 = FUN_00bb23a0(param_1,*param_5,(int)param_5[1]);
    if (param_4 == 0) {
      local_18[0] = (ulong *)0x12a3e90;
      local_7 = 1;
      local_8 = 3;
      param_2 = (long *)FUN_00ed403c(0xc,param_2,param_3,local_18,uVar3);
    }
    else {
      lVar4 = FUN_00f09ad4(*(undefined8 *)(param_1 + 0x18),*(uint *)(param_4 + 8) >> 8);
      local_8 = 3;
      local_18[0] = (ulong *)0x12a3e68;
      local_7 = 1;
      plVar5 = (long *)FUN_00f0bbf8(0x38,1);
      FUN_00ed545c(plVar5,param_2,lVar4,local_18,uVar3);
      lVar4 = *(long *)(lVar4 + 0x18);
      local_7 = 1;
      local_18[0] = (ulong *)0x12a3e78;
      local_8 = 3;
      if (lVar4 == 0) {
        lVar4 = *plVar5;
        if (*(char *)(lVar4 + 8) == '\x10') {
          lVar4 = *(long *)(**(long **)(lVar4 + 0x10) + 0x18);
        }
        else {
          lVar4 = *(long *)(lVar4 + 0x18);
        }
      }
      local_20 = param_3;
      lVar6 = FUN_00f0bbf8(0x48,2);
      uVar7 = FUN_00ed321c(lVar4,&local_20,1);
      lVar8 = *plVar5;
      if (*(char *)(lVar8 + 8) == '\x10') {
        lVar8 = **(long **)(lVar8 + 0x10);
      }
      uVar7 = FUN_00f09308(uVar7,*(uint *)(lVar8 + 8) >> 8);
      lVar8 = *plVar5;
      if ((*(char *)(lVar8 + 8) == '\x10') || (lVar8 = *local_20, *(char *)(lVar8 + 8) == '\x10')) {
        uVar7 = FUN_00f08c08(uVar7,*(undefined4 *)(lVar8 + 0x20));
      }
      FUN_00ecda34(lVar6,uVar7,0x21,lVar6 + -0x30,2,uVar3);
      *(long *)(lVar6 + 0x38) = lVar4;
      uVar7 = FUN_00ed321c(lVar4,&local_20,1);
      *(undefined8 *)(lVar6 + 0x40) = uVar7;
      FUN_00ed2fec(lVar6,plVar5,&local_20,1,local_18);
      local_7 = 1;
      local_18[0] = (ulong *)0x12a3e80;
      local_8 = 3;
      param_2 = (long *)FUN_00f0bbf8(0x38,1);
      FUN_00ed545c(param_2,lVar6,param_4,local_18,uVar3);
    }
    lVar4 = *param_5;
    local_18[0] = *(ulong **)(lVar4 + 0x30);
    if (local_18[0] == (ulong *)0x0) {
      if ((ulong **)(param_2 + 6) != local_18) {
        lVar4 = param_2[6];
        goto joined_r0x00bb7a58;
      }
      goto LAB_00bb77b4;
    }
    FUN_00ef4498(local_18,local_18[0],2);
    if ((ulong **)(param_2 + 6) == local_18) {
      if (local_18[0] != (ulong *)0x0) {
        FUN_00ef1b74(local_18);
      }
      goto LAB_00bb77b0;
    }
    lVar4 = param_2[6];
joined_r0x00bb7a58:
    if (lVar4 != 0) {
      FUN_00ef1b74(param_2 + 6);
    }
    param_2[6] = (long)local_18[0];
    if (local_18[0] == (ulong *)0x0) goto LAB_00bb77b0;
    FUN_00ef4ba0(local_18,local_18[0],param_2 + 6);
    lVar4 = *param_5;
    uVar9 = (ulong)*(uint *)(param_5 + 1);
    if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) != 0) goto LAB_00bb7760;
LAB_00bb77c0:
    plVar5 = *(long **)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18 + uVar9 * 0x18)
    ;
    bVar1 = *(byte *)(plVar5 + 2);
  }
  else {
    if (param_4 != *param_2) {
      uVar3 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
      param_3 = (long *)FUN_00e9566c(uVar3,0,0);
      goto LAB_00bb756c;
    }
LAB_00bb77b0:
    lVar4 = *param_5;
LAB_00bb77b4:
    uVar9 = (ulong)*(uint *)(param_5 + 1);
    if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) goto LAB_00bb77c0;
LAB_00bb7760:
    plVar5 = *(long **)(*(long *)(lVar4 + -8) + uVar9 * 0x18);
    bVar1 = *(byte *)(plVar5 + 2);
  }
  if (bVar1 == 0xd) {
    bVar1 = FUN_00bb1cc8(lVar4,uVar9,param_2);
    if ((param_3 != (long *)0x0) <= bVar1) {
      return;
    }
    goto LAB_00bb7794;
  }
  if (bVar1 < 0x18) {
    if (bVar1 != 5) {
      return;
    }
    cVar2 = FUN_00e8f118(plVar5);
    if (cVar2 != '\0') {
      FUN_00bb1cc8(*param_5,(int)param_5[1],param_2);
      return;
    }
    lVar4 = FUN_00e90474(plVar5);
    if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
      plVar5 = (long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar5 = *(long **)(lVar4 + -8);
    }
    if (*plVar5 != 0) {
      uVar9 = plVar5[2];
      *(long *)(uVar9 & 0xfffffffffffffffc) = plVar5[1];
      lVar6 = plVar5[1];
      if (lVar6 != 0) {
        *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
      }
    }
    *plVar5 = (long)param_2;
    if (param_2 != (long *)0x0) {
      lVar6 = param_2[1];
      plVar5[1] = lVar6;
      if (lVar6 != 0) {
        *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(plVar5 + 1);
      }
      plVar5[2] = (ulong)(param_2 + 1) | plVar5[2] & 3U;
      param_2[1] = (long)plVar5;
    }
    uVar3 = FUN_00bb23a0(param_1,*param_5,(int)param_5[1]);
    FUN_00ecdbfc(lVar4,uVar3);
    lVar6 = *param_5;
    local_18[0] = *(ulong **)(lVar6 + 0x30);
    if (local_18[0] == (ulong *)0x0) {
      if ((ulong **)(lVar4 + 0x30) != local_18) goto LAB_00bb7b8c;
    }
    else {
      FUN_00ef4498(local_18,local_18[0],2);
      if ((ulong **)(lVar4 + 0x30) == local_18) {
        if (local_18[0] != (ulong *)0x0) {
          FUN_00ef1b74((ulong **)(lVar4 + 0x30));
        }
      }
      else {
LAB_00bb7b8c:
        plVar5 = (long *)(lVar4 + 0x30);
        if (*plVar5 != 0) {
          FUN_00ef1b74(plVar5);
        }
        *(ulong **)(lVar4 + 0x30) = local_18[0];
        if (local_18[0] != (ulong *)0x0) {
          FUN_00ef4ba0(local_18,local_18[0],plVar5);
          lVar6 = *param_5;
          goto LAB_00bb7bb8;
        }
      }
      lVar6 = *param_5;
    }
LAB_00bb7bb8:
    cVar2 = FUN_00bb1cc8(lVar6,(int)param_5[1],lVar4);
    if (cVar2 != '\0') {
      return;
    }
    FUN_00ecdbac(lVar4);
    if (param_3 == (long *)0x0) {
      return;
    }
LAB_00bb7794:
    FUN_00ecdbac(param_2);
    return;
  }
  local_20 = plVar5;
  if ((*(byte *)(param_1 + 0x1588) & 1) == 0) {
    lVar6 = *(long *)(param_1 + 0x1590);
    if (*(int *)(param_1 + 0x1598) != 0) {
      uVar12 = *(int *)(param_1 + 0x1598) - 1;
      goto LAB_00bb7810;
    }
    uVar9 = (ulong)*(uint *)(param_1 + 0x1588);
    uVar12 = 0;
    puVar14 = (ulong *)0x0;
    iVar15 = (*(uint *)(param_1 + 0x1588) >> 1) + 1;
LAB_00bb78b4:
    uVar10 = uVar12 * 3;
LAB_00bb78c0:
    if ((uint)(iVar15 * 4) < uVar10) {
      if ((uVar12 - *(int *)(param_1 + 0x158c)) - iVar15 <= uVar12 >> 3) goto LAB_00bb7c2c;
      puVar16 = puVar14;
    }
    else {
      uVar12 = uVar12 * 2;
LAB_00bb7c2c:
      FUN_00bb70b4(param_1 + 0x1588,uVar12);
      FUN_00bb60ec(param_1 + 0x1588,&local_20,local_18);
      uVar9 = (ulong)*(uint *)(param_1 + 0x1588);
      puVar16 = local_18[0];
    }
    *(uint *)(param_1 + 0x1588) = (uint)uVar9 & 1 | ((int)(uVar9 >> 1) + 1) * 2;
    if (*puVar16 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x158c) = *(int *)(param_1 + 0x158c) + -1;
    }
    *puVar16 = (ulong)local_20;
    puVar16[1] = 0;
  }
  else {
    lVar6 = param_1 + 0x1590;
    uVar12 = 3;
LAB_00bb7810:
    uVar11 = (ulong)(uVar12 & ((uint)((ulong)plVar5 >> 4) & 0xfffffff ^ (uint)plVar5 >> 9));
    puVar14 = (ulong *)(lVar6 + uVar11 * 0x10);
    plVar13 = *(long **)(lVar6 + uVar11 * 0x10);
    puVar16 = puVar14;
    if (plVar5 != plVar13) {
      if (plVar13 != (long *)0xfffffffffffffff8) {
        iVar15 = 1;
        puVar14 = (ulong *)0x0;
        do {
          uVar11 = (ulong)((int)uVar11 + iVar15 & uVar12);
          if ((puVar14 == (ulong *)0x0) && (plVar13 == (long *)0xfffffffffffffff0)) {
            puVar14 = puVar16;
          }
          iVar15 = iVar15 + 1;
          puVar16 = (ulong *)(lVar6 + uVar11 * 0x10);
          plVar13 = *(long **)(lVar6 + uVar11 * 0x10);
          if (plVar5 == plVar13) goto LAB_00bb7830;
        } while (plVar13 != (long *)0xfffffffffffffff8);
        if (puVar14 == (ulong *)0x0) {
          puVar14 = puVar16;
        }
      }
      uVar9 = (ulong)*(uint *)(param_1 + 0x1588);
      iVar15 = (*(uint *)(param_1 + 0x1588) >> 1) + 1;
      if ((*(byte *)(param_1 + 0x1588) & 1) == 0) {
        uVar12 = *(uint *)(param_1 + 0x1598);
        goto LAB_00bb78b4;
      }
      uVar10 = 0xc;
      uVar12 = 4;
      goto LAB_00bb78c0;
    }
LAB_00bb7830:
    uVar11 = puVar16[1];
    if (uVar11 != 0) goto LAB_00bb783c;
  }
  uVar9 = FUN_00ecfc3c(local_20);
  puVar16[1] = uVar9;
  if ((*(byte *)(uVar9 + 0x17) >> 6 & 1) == 0) {
    plVar5 = (long *)(uVar9 + ((ulong)*(uint *)(uVar9 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    plVar5 = *(long **)(uVar9 - 8);
  }
  if (*plVar5 != 0) {
    uVar9 = plVar5[2];
    *(long *)(uVar9 & 0xfffffffffffffffc) = plVar5[1];
    lVar4 = plVar5[1];
    if (lVar4 != 0) {
      *(ulong *)(lVar4 + 0x10) = *(ulong *)(lVar4 + 0x10) & 3 | uVar9 & 0xfffffffffffffffc;
    }
  }
  *plVar5 = (long)param_2;
  if (param_2 != (long *)0x0) {
    lVar4 = param_2[1];
    plVar5[1] = lVar4;
    if (lVar4 != 0) {
      *(ulong *)(lVar4 + 0x10) = *(ulong *)(lVar4 + 0x10) & 3 | (ulong)(plVar5 + 1);
    }
    plVar5[2] = (ulong)(param_2 + 1) | plVar5[2] & 3U;
    param_2[1] = (long)plVar5;
  }
  FUN_00ecdc50(puVar16[1],local_20);
  uVar11 = puVar16[1];
  local_18[0] = (ulong *)local_20[6];
  if (local_18[0] == (ulong *)0x0) {
    if ((ulong **)(uVar11 + 0x30) != local_18) goto LAB_00bb79e8;
  }
  else {
    FUN_00ef4498(local_18,local_18[0],2);
    if ((ulong **)(uVar11 + 0x30) == local_18) {
      if (local_18[0] != (ulong *)0x0) {
        FUN_00ef1b74(local_18);
      }
    }
    else {
LAB_00bb79e8:
      plVar5 = (long *)(uVar11 + 0x30);
      if (*plVar5 != 0) {
        FUN_00ef1b74(plVar5);
      }
      *(ulong **)(uVar11 + 0x30) = local_18[0];
      if (local_18[0] != (ulong *)0x0) {
        FUN_00ef4ba0(local_18,local_18[0],plVar5);
        uVar11 = puVar16[1];
        goto LAB_00bb7a14;
      }
    }
    uVar11 = puVar16[1];
  }
LAB_00bb7a14:
  lVar4 = *param_5;
  uVar9 = (ulong)*(uint *)(param_5 + 1);
LAB_00bb783c:
  FUN_00bb1cc8(lVar4,uVar9,uVar11);
  return;
}

