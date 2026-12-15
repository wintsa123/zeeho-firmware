// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00de155c
// address: 0xde155c
// body: available
// range: 0xde155c-0xde1b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint * FUN_00de155c(uint *param_1,long *param_2)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  byte bVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  void *local_10;
  uint local_8;
  
  bVar3 = *(byte *)(param_2 + 2);
  bVar1 = bVar3 == 5;
  bVar2 = bVar3 < 0x18;
  uVar16 = (uint)bVar3;
  if (bVar2) {
    if (!bVar1) goto switchD_00de15e0_caseD_d;
    uVar14 = (uint)*(ushort *)((long)param_2 + 0x12);
    switch(*(ushort *)((long)param_2 + 0x12)) {
    case 0xc:
    case 0xe:
    case 0x10:
    case 0x12:
    case 0x15:
    case 0x18:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      goto switchD_00de15e0_caseD_c;
    default:
      goto switchD_00de15e0_caseD_d;
    case 0x19:
      goto switchD_00de15e0_caseD_19;
    case 0x1d:
      goto switchD_00de15e0_caseD_1d;
    case 0x3f:
      goto switchD_00de15e0_caseD_3f;
    }
  }
  uVar14 = uVar16 - 0x18;
  switch(bVar3) {
  case 0x24:
  case 0x26:
  case 0x28:
  case 0x2a:
  case 0x2d:
  case 0x30:
  case 0x32:
  case 0x33:
  case 0x34:
    break;
  default:
    goto switchD_00de15e0_caseD_d;
  case 0x31:
switchD_00de15e0_caseD_19:
    bVar3 = *(byte *)((long)param_2 + 0x17) & 0x40;
    if (bVar3 == 0) {
      plVar9 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar9 = (long *)param_2[-1];
    }
    lVar15 = plVar9[3];
    if (*(char *)(lVar15 + 0x10) == '\r') {
      uVar14 = *(uint *)(lVar15 + 0x20);
      uVar10 = (ulong)(*(uint *)(*param_2 + 8) >> 8);
      if (uVar14 < 0x41) {
        uVar7 = *(ulong *)(lVar15 + 0x18);
      }
      else {
        iVar6 = FUN_00fd9f6c(lVar15 + 0x18);
        if (0x40 < uVar14 - iVar6) goto LAB_00de1700;
        uVar7 = **(ulong **)(lVar15 + 0x18);
      }
      if (uVar7 < uVar10) {
        uVar8 = FUN_00f0e9b0(lVar15);
        if (*(uint *)(lVar15 + 0x20) < 0x41) {
          uVar12 = *(undefined8 *)(lVar15 + 0x18);
        }
        else {
          uVar12 = **(undefined8 **)(lVar15 + 0x18);
        }
        FUN_007c408c(&local_10,uVar10,uVar12);
        uVar8 = FUN_00e954ac(uVar8,&local_10);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          param_2 = (long *)param_2[-1];
        }
        lVar15 = *param_2;
        *(undefined1 *)(param_1 + 10) = 1;
        *param_1 = 0x12;
        *(long *)(param_1 + 2) = lVar15;
        *(undefined8 *)(param_1 + 4) = uVar8;
        *(undefined1 *)(param_1 + 6) = 0;
        *(undefined1 *)((long)param_1 + 0x19) = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        return param_1;
      }
    }
LAB_00de1700:
    if (bVar2) {
      uVar14 = (uint)*(ushort *)((long)param_2 + 0x12);
    }
    else {
      uVar14 = uVar16 - 0x18;
    }
    if (bVar3 == 0) {
      plVar9 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      lVar15 = *plVar9;
    }
    else {
      plVar9 = (long *)param_2[-1];
      lVar15 = *plVar9;
    }
    lVar17 = plVar9[3];
    if (bVar2) {
      if (bVar1) {
        bVar2 = (*(ushort *)((long)param_2 + 0x12) & 0xfff7) == 0x10 ||
                (*(ushort *)((long)param_2 + 0x12) & 0xfffd) == 0xc;
        goto LAB_00de1750;
      }
    }
    else {
      bVar2 = (uVar16 - 0x28 & 0xf7) == 0 || (uVar16 & 0xfffffffd) == 0x24;
LAB_00de1750:
      if (bVar2) {
        bVar11 = *(byte *)((long)param_2 + 0x11) >> 2 & 1;
        bVar3 = *(byte *)((long)param_2 + 0x11) >> 1 & 1;
        goto LAB_00de19c0;
      }
    }
    bVar3 = 0;
    bVar11 = 0;
LAB_00de19c0:
    *(byte *)((long)param_1 + 0x19) = bVar3;
    *param_1 = uVar14;
    *(undefined1 *)(param_1 + 10) = 1;
    *(long *)(param_1 + 2) = lVar15;
    *(long *)(param_1 + 4) = lVar17;
    *(byte *)(param_1 + 6) = bVar11;
    *(long **)(param_1 + 8) = param_2;
    return param_1;
  case 0x35:
    goto switchD_00de15e0_caseD_1d;
  case 0x57:
switchD_00de15e0_caseD_3f:
    if (((((int)param_2[8] != 1) || (*(int *)param_2[7] != 0)) ||
        (lVar15 = param_2[-3], *(char *)(lVar15 + 0x10) != 'O')) ||
       ((lVar17 = *(long *)(lVar15 + -0x18), lVar17 == 0 || (*(char *)(lVar17 + 0x10) != '\0')))) {
switchD_00de15e0_caseD_d:
      *(undefined1 *)(param_1 + 10) = 0;
      return param_1;
    }
    switch(*(undefined4 *)(lVar17 + 0x24)) {
    case 0xc1:
    case 0xd9:
      cVar4 = FUN_00e43254(lVar15);
      if (cVar4 != '\0') {
        uVar14 = 0xc;
        bVar2 = *(int *)(lVar17 + 0x24) == 0xc1;
        uVar16 = *(uint *)(lVar15 + 0x14);
LAB_00de1b18:
        puVar13 = (undefined8 *)(lVar15 + ((ulong)uVar16 & 0xfffffff) * -0x18);
        uVar8 = *puVar13;
        *(undefined8 *)(param_1 + 4) = puVar13[3];
        *(undefined1 *)(param_1 + 10) = 1;
        *param_1 = uVar14;
        *(undefined8 *)(param_1 + 2) = uVar8;
        if (bVar2) {
          *(undefined1 *)(param_1 + 6) = 1;
          *(undefined1 *)((long)param_1 + 0x19) = 0;
          param_1[8] = 0;
          param_1[9] = 0;
          return param_1;
        }
        *(undefined1 *)(param_1 + 6) = 0;
        *(undefined1 *)((long)param_1 + 0x19) = 1;
        param_1[8] = 0;
        param_1[9] = 0;
        return param_1;
      }
      uVar10 = (ulong)*(uint *)(lVar15 + 0x14);
      uVar16 = 0xc;
      break;
    default:
      goto switchD_00de15e0_caseD_d;
    case 200:
    case 0xda:
      uVar10 = (ulong)*(uint *)(lVar15 + 0x14);
      uVar16 = 0x10;
      break;
    case 0xcd:
    case 0xdc:
      cVar4 = FUN_00e43254(lVar15);
      if (cVar4 != '\0') {
        uVar14 = 0xe;
        bVar2 = *(int *)(lVar17 + 0x24) == 0xcd;
        uVar16 = *(uint *)(lVar15 + 0x14);
        goto LAB_00de1b18;
      }
      uVar10 = (ulong)*(uint *)(lVar15 + 0x14);
      uVar16 = 0xe;
    }
    puVar13 = (undefined8 *)(lVar15 + (uVar10 & 0xfffffff) * -0x18);
    uVar8 = *puVar13;
    *(undefined8 *)(param_1 + 4) = puVar13[3];
    *(undefined1 *)(param_1 + 10) = 1;
    *param_1 = uVar16;
    *(undefined8 *)(param_1 + 2) = uVar8;
    *(undefined1 *)(param_1 + 6) = 0;
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    return param_1;
  }
switchD_00de15e0_caseD_c:
  bVar11 = *(byte *)((long)param_2 + 0x17) >> 6 & 1;
joined_r0x00de1a28:
  if (bVar11 == 0) goto LAB_00de1770;
LAB_00de16ac:
  lVar17 = *(long *)param_2[-1];
  lVar15 = ((long *)param_2[-1])[3];
  if (!bVar2) goto LAB_00de1790;
LAB_00de16bc:
  if (bVar1) {
    bVar2 = (*(ushort *)((long)param_2 + 0x12) & 0xfff7) == 0x10 ||
            (*(ushort *)((long)param_2 + 0x12) & 0xfffd) == 0xc;
    goto LAB_00de17b4;
  }
  goto LAB_00de16c4;
switchD_00de15e0_caseD_1d:
  bVar11 = *(byte *)((long)param_2 + 0x17) & 0x40;
  if (bVar11 == 0) {
    plVar9 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    plVar9 = (long *)param_2[-1];
  }
  lVar15 = plVar9[3];
  if (*(char *)(lVar15 + 0x10) == '\r') {
    uVar14 = *(uint *)(lVar15 + 0x20);
    if (uVar14 < 0x41) {
      if (*(long *)(lVar15 + 0x18) == 1L << ((ulong)(uVar14 - 1) & 0x3f)) {
LAB_00de1870:
        if (bVar11 == 0) {
          param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          param_2 = (long *)param_2[-1];
        }
        lVar17 = *param_2;
        *(undefined1 *)(param_1 + 10) = 1;
        *param_1 = 0xc;
        *(long *)(param_1 + 2) = lVar17;
        *(long *)(param_1 + 4) = lVar15;
        *(undefined1 *)(param_1 + 6) = 0;
        *(undefined1 *)((long)param_1 + 0x19) = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        return param_1;
      }
    }
    else {
      uVar14 = uVar14 - 1;
      if (((1L << (ulong)(uVar14 & 0x3f) &
           *(ulong *)(*(long *)(lVar15 + 0x18) + (ulong)(uVar14 >> 6) * 8)) != 0) &&
         (uVar5 = FUN_00fda110(lVar15 + 0x18), uVar14 == uVar5)) goto LAB_00de1870;
    }
  }
  if (bVar2) {
    uVar14 = (uint)*(ushort *)((long)param_2 + 0x12);
    goto joined_r0x00de1a28;
  }
  uVar14 = uVar16 - 0x18;
  if (bVar11 != 0) goto LAB_00de16ac;
LAB_00de1770:
  lVar17 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  lVar15 = (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
  if (bVar2) goto LAB_00de16bc;
LAB_00de1790:
  bVar2 = (uVar16 - 0x28 & 0xf7) == 0 || (bVar3 & 0xfd) == 0x24;
LAB_00de17b4:
  if (bVar2) {
    bVar11 = *(byte *)((long)param_2 + 0x11) >> 2 & 1;
    bVar3 = *(byte *)((long)param_2 + 0x11) >> 1 & 1;
    goto LAB_00de17c8;
  }
LAB_00de16c4:
  bVar3 = 0;
  bVar11 = 0;
LAB_00de17c8:
  *(byte *)((long)param_1 + 0x19) = bVar3;
  *param_1 = uVar14;
  *(undefined1 *)(param_1 + 10) = 1;
  *(long *)(param_1 + 2) = lVar17;
  *(long *)(param_1 + 4) = lVar15;
  *(byte *)(param_1 + 6) = bVar11;
  *(long **)(param_1 + 8) = param_2;
  return param_1;
}

