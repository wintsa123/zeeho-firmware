// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00de9df8
// address: 0xde9df8
// body: available
// range: 0xde9df8-0xdea4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00de9df8(long *param_1,long *param_2,long param_3,long *param_4,long param_5,
                   undefined4 param_6)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  void *pvVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  int local_2c;
  int local_28;
  int local_24;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if ((((char)param_4[2] != '\r') || (lVar11 = FUN_00db1c5c(param_5), lVar11 == 0)) ||
     (lVar6 = FUN_00db1960(param_5), lVar6 == 0)) goto LAB_00de9e34;
  cVar3 = *(char *)(param_3 + 0x10);
  if (cVar3 == '1') {
    lVar18 = *(long *)(param_3 + -0x30);
    if ((lVar18 != 0) && (lVar12 = *(long *)(param_3 + -0x18), *(char *)(lVar12 + 0x10) == '\r')) {
LAB_00dea18c:
      local_28 = 0x19;
      goto LAB_00dea234;
    }
LAB_00de9ec4:
    bVar2 = false;
    lVar18 = param_3;
  }
  else {
    if (cVar3 == '\x05') {
      if (*(short *)(param_3 + 0x12) == 0x19) {
        plVar10 = (long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
        lVar18 = *plVar10;
        if ((lVar18 != 0) && (lVar12 = plVar10[3], *(char *)(lVar12 + 0x10) == '\r'))
        goto LAB_00dea18c;
      }
      else if (*(short *)(param_3 + 0x12) == 0x1a) {
        plVar10 = (long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
        lVar18 = *plVar10;
        if ((lVar18 != 0) && (lVar12 = plVar10[3], *(char *)(lVar12 + 0x10) == '\r'))
        goto LAB_00dea22c;
      }
      if (*(short *)(param_3 + 0x12) == 0x18) {
        plVar10 = (long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
        lVar18 = *plVar10;
        if ((lVar18 != 0) && (lVar12 = plVar10[3], *(char *)(lVar12 + 0x10) == '\r'))
        goto LAB_00dea2e0;
      }
      goto LAB_00de9ec4;
    }
    if (cVar3 == '2') {
      lVar18 = *(long *)(param_3 + -0x30);
      if ((lVar18 != 0) && (lVar12 = *(long *)(param_3 + -0x18), *(char *)(lVar12 + 0x10) == '\r'))
      {
LAB_00dea22c:
        local_28 = 0x1a;
        goto LAB_00dea234;
      }
      goto LAB_00de9ec4;
    }
    if (((cVar3 != '0') || (lVar18 = *(long *)(param_3 + -0x30), lVar18 == 0)) ||
       (lVar12 = *(long *)(param_3 + -0x18), *(char *)(lVar12 + 0x10) != '\r')) goto LAB_00de9ec4;
LAB_00dea2e0:
    local_28 = 0x18;
LAB_00dea234:
    uVar15 = *(uint *)(lVar12 + 0x20);
    uVar13 = 1L << (ulong)(uVar15 - 1 & 0x3f);
    if (uVar15 < 0x41) {
      if ((uVar13 & *(ulong *)(lVar12 + 0x18)) == 0) {
        bVar2 = *(ulong *)(lVar12 + 0x18) == 0;
        goto LAB_00dea27c;
      }
      goto LAB_00de9ec4;
    }
    if ((uVar13 & *(ulong *)(*(long *)(lVar12 + 0x18) + (ulong)(uVar15 - 1 >> 6) * 8)) != 0)
    goto LAB_00de9ec4;
    uVar4 = FUN_00fd9f6c();
    bVar2 = uVar15 == uVar4;
LAB_00dea27c:
    if (bVar2) goto LAB_00de9ec4;
    cVar3 = *(char *)(lVar18 + 0x10);
    bVar2 = true;
    local_24 = local_28;
  }
  if ((cVar3 != 'N') || (*(long *)(lVar18 + 0x28) != **(long **)(param_5 + 0x20)))
  goto LAB_00de9e34;
  uVar13 = (ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff;
  uVar15 = (uint)uVar13;
  if (uVar15 == 0) {
    lVar11 = 0x17ffffffe8;
  }
  else {
    lVar12 = (ulong)*(uint *)(lVar18 + 0x38) * 0x18;
    if ((*(byte *)(lVar18 + 0x17) & 0x40) == 0) {
      uVar4 = 0;
      lVar12 = lVar18 + lVar12 + uVar13 * -0x18;
      do {
        plVar10 = (long *)(lVar12 + 8);
        lVar12 = lVar12 + 8;
        if (lVar11 == *plVar10) goto LAB_00de9f3c;
        uVar4 = uVar4 + 1;
      } while (uVar15 != uVar4);
    }
    else {
      uVar4 = 0;
      lVar12 = *(long *)(lVar18 + -8) + lVar12;
      do {
        plVar10 = (long *)(lVar12 + 8);
        lVar12 = lVar12 + 8;
        if (lVar11 == *plVar10) goto LAB_00de9f3c;
        uVar4 = uVar4 + 1;
      } while (uVar15 != uVar4);
    }
    lVar11 = 0x17ffffffe8;
  }
LAB_00de9f44:
  if ((*(byte *)(lVar18 + 0x17) & 0x40) == 0) {
    lVar12 = lVar18 + uVar13 * -0x18;
  }
  else {
    lVar12 = *(long *)(lVar18 + -8);
  }
  lVar11 = *(long *)(lVar12 + lVar11);
  cVar3 = *(char *)(lVar11 + 0x10);
  if (cVar3 == '1') {
    lVar12 = *(long *)(lVar11 + -0x30);
    if ((lVar12 == 0) || (lVar16 = *(long *)(lVar11 + -0x18), *(char *)(lVar16 + 0x10) != '\r'))
    goto LAB_00de9e34;
LAB_00dea368:
    iVar17 = 0x19;
    local_2c = 0x19;
  }
  else {
    if (cVar3 == '\x05') {
      if (*(short *)(lVar11 + 0x12) == 0x19) {
        plVar10 = (long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
        lVar12 = *plVar10;
        if ((lVar12 != 0) && (lVar16 = plVar10[3], *(char *)(lVar16 + 0x10) == '\r'))
        goto LAB_00dea368;
      }
      else if (*(short *)(lVar11 + 0x12) == 0x1a) {
        plVar10 = (long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
        lVar12 = *plVar10;
        if ((lVar12 != 0) && (lVar16 = plVar10[3], *(char *)(lVar16 + 0x10) == '\r'))
        goto LAB_00dea494;
      }
      if (*(short *)(lVar11 + 0x12) != 0x18) goto LAB_00de9e34;
      plVar10 = (long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
      lVar12 = *plVar10;
      if (lVar12 == 0) goto LAB_00de9e34;
      lVar16 = plVar10[3];
      cVar3 = *(char *)(lVar16 + 0x10);
    }
    else {
      if (cVar3 == '2') {
        lVar12 = *(long *)(lVar11 + -0x30);
        if ((lVar12 == 0) || (lVar16 = *(long *)(lVar11 + -0x18), *(char *)(lVar16 + 0x10) != '\r'))
        goto LAB_00de9e34;
LAB_00dea494:
        iVar17 = 0x1a;
        local_2c = 0x1a;
        goto LAB_00de9f94;
      }
      if ((cVar3 != '0') || (lVar12 = *(long *)(lVar11 + -0x30), lVar12 == 0)) goto LAB_00de9e34;
      lVar16 = *(long *)(lVar11 + -0x18);
      cVar3 = *(char *)(lVar16 + 0x10);
    }
    if (cVar3 != '\r') goto LAB_00de9e34;
    iVar17 = 0x18;
    local_2c = 0x18;
  }
LAB_00de9f94:
  uVar15 = *(uint *)(lVar16 + 0x20);
  uVar13 = 1L << (ulong)(uVar15 - 1 & 0x3f);
  if (uVar15 < 0x41) {
    if ((uVar13 & *(ulong *)(lVar16 + 0x18)) != 0) goto LAB_00de9e34;
    bVar1 = *(ulong *)(lVar16 + 0x18) == 0;
  }
  else {
    if ((uVar13 & *(ulong *)(*(long *)(lVar16 + 0x18) + (ulong)(uVar15 - 1 >> 6) * 8)) != 0)
    goto LAB_00de9e34;
    uVar4 = FUN_00fd9f6c();
    bVar1 = uVar15 == uVar4;
  }
  if (((!bVar1) && (lVar18 == lVar12)) && ((!bVar2 || (local_2c == local_24)))) {
    uVar7 = FUN_00efe4a4(*(undefined8 *)(*param_2 + 0x28));
    if (iVar17 == 0x1a) {
      uVar8 = FUN_009b72dc(lVar18,lVar6);
      uVar9 = FUN_00e7d0bc(lVar6);
      FUN_00e50a14(&local_20,uVar8,uVar7,0,0,uVar9,param_2[4],0,1);
      if (local_18 < 0x41) {
        pvVar14 = local_20;
      }
      else {
        pvVar14 = *(void **)((long)local_20 + (ulong)(local_18 - 1 >> 6) * 8);
      }
      if (((ulong)pvVar14 & 1L << (ulong)(local_18 - 1 & 0x3f)) == 0) {
        if (local_8 < 0x41) {
          pvVar14 = local_10;
        }
        else {
          pvVar14 = *(void **)((long)local_10 + (ulong)(local_8 - 1 >> 6) * 8);
        }
        if (((ulong)pvVar14 & 1L << (ulong)(local_8 - 1 & 0x3f)) == 0) {
          lVar11 = param_2[6];
          *param_1 = lVar11;
          param_1[1] = lVar11;
          *(undefined1 *)(param_1 + 2) = 0;
          param_1[3] = (long)(param_1 + 7);
          param_1[4] = (long)(param_1 + 7);
          *(undefined4 *)(param_1 + 5) = 4;
          *(undefined4 *)((long)param_1 + 0x2c) = 0;
          *(undefined4 *)(param_1 + 6) = 0;
          FUN_007a2304(&local_20);
          return param_1;
        }
        uVar8 = FUN_00e9566c(*param_4,0xffffffffffffffff,1);
      }
      else {
        uVar8 = FUN_00e9566c(*param_4,0,0);
      }
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
    }
    else {
      uVar8 = FUN_00e9566c(*param_4,0,0);
    }
    FUN_00d7859c(param_6,uVar8,param_4,uVar7,param_2[2]);
    cVar3 = FUN_00e8fdc0();
    if (cVar3 != '\0') {
      uVar5 = FUN_00de34b0(param_2,*param_4);
      lVar11 = *param_4;
      if (*(char *)(lVar11 + 8) != '\v') {
        lVar11 = FUN_00de030c(param_2,lVar11);
      }
      uVar7 = FUN_00de9ca8(param_2,lVar11,uVar5);
      FUN_00de5f64(param_1,param_2[6],uVar7,0,0,0);
      return param_1;
    }
  }
LAB_00de9e34:
  lVar11 = param_2[6];
  *param_1 = lVar11;
  param_1[1] = lVar11;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = (long)(param_1 + 7);
  param_1[4] = (long)(param_1 + 7);
  *(undefined4 *)(param_1 + 5) = 4;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return param_1;
LAB_00de9f3c:
  lVar11 = (ulong)uVar4 * 0x18;
  goto LAB_00de9f44;
}

