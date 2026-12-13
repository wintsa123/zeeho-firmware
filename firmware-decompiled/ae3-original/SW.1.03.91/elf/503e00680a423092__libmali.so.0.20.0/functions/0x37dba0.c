// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_0037dba0
// address: 0x37dba0
// body: available
// range: 0x37dba0-0x37e21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0037dba0(uint *param_1,int param_2,uint param_3,ulong *param_4,uint *param_5,int *param_6)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  undefined1 *puVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  ulong local_70;
  undefined1 *local_50;
  uint local_2c;
  long local_28;
  int local_18;
  uint local_14 [2];
  uint local_c;
  undefined1 *local_8;
  
  if (*param_1 == 0) {
    return 0;
  }
  uVar15 = 0;
  local_14[0] = param_3;
LAB_0037dc4c:
  lVar16 = *(long *)(*(long *)(param_1 + 2) + (ulong)uVar15 * 8);
  uVar6 = FUN_0053e920(*(undefined8 *)(lVar16 + 0x50),0xffffffff);
  uVar6 = uVar6 & 0xffffffff;
  cVar4 = FUN_003844a0(lVar16);
  uVar2 = local_14[0];
  if (cVar4 == '\0') {
    if (*(char *)(lVar16 + 0x84) == '\0') {
      cVar4 = '\x01';
      lVar19 = 0;
      goto LAB_0037dc38;
    }
    iVar12 = *(int *)(lVar16 + 0x3c);
    iVar10 = *param_6;
    if (iVar12 == 6) {
      *param_6 = iVar10 + *(int *)(lVar16 + 0x38);
      uVar17 = *param_4;
      *param_4 = uVar17 + uVar6 + 1;
      lVar19 = FUN_0037dba0(lVar16 + 0x18,10,local_14[0],param_4,param_5,param_6);
      *param_4 = uVar17;
      if (lVar19 == 0) goto LAB_0037dc28;
      uVar21 = param_4[1];
      uVar11 = *(undefined8 *)(lVar16 + 0x50);
      if (uVar17 < uVar21) {
LAB_0037e0e0:
        uVar8 = uVar17 + uVar6;
        uVar1 = uVar21 - uVar17;
        if (uVar8 <= uVar21) {
          uVar1 = uVar6;
        }
        FUN_0053e980(uVar17,uVar1,uVar11,uVar1);
      }
      else {
LAB_0037df08:
        uVar8 = uVar17 + uVar6;
      }
      if (uVar8 < uVar21) {
        lVar16 = uVar21 - uVar8;
        if (uVar8 + 1 <= uVar21) {
          lVar16 = 1;
        }
        FUN_0053e980(uVar8,lVar16,".");
      }
      cVar4 = lVar19 == 0;
      goto LAB_0037dc38;
    }
    if (iVar12 == 10) {
      *param_6 = 0;
      uVar17 = *param_4;
      if (*(char *)(lVar16 + 0x30) != '\0') {
        *param_4 = uVar17 + uVar6 + 1;
        lVar19 = FUN_0037dba0(lVar16 + 0x18,param_2,local_14[0],param_4,param_5,param_6);
        *param_4 = uVar17;
        if (lVar19 != 0) {
          uVar21 = param_4[1];
          uVar11 = *(undefined8 *)(lVar16 + 0x50);
          if (uVar21 <= uVar17) goto LAB_0037df08;
          goto LAB_0037e0e0;
        }
        goto LAB_0037dc28;
      }
      lVar19 = FUN_0037dba0(lVar16 + 0x18,param_2,local_14[0],param_4,param_5,param_6);
      *param_4 = uVar17;
      goto joined_r0x0037de80;
    }
    if (iVar12 == 8) {
      local_c = 0;
      *param_6 = iVar10 + *(int *)(lVar16 + 0x38);
      iVar12 = *(int *)(lVar16 + 0x3c);
      puVar18 = (undefined1 *)*param_4;
      lVar14 = lVar16;
      if (iVar12 == 8) {
        iVar13 = *(int *)(lVar16 + 0x20);
        if ((iVar13 == 0) || (param_2 == 5)) {
          iVar13 = 1;
        }
        iVar20 = 1;
        while( true ) {
          lVar14 = *(long *)(lVar14 + 0x18);
          iVar12 = *(int *)(lVar14 + 0x3c);
          if (iVar12 != 8) break;
          iVar20 = iVar20 * iVar13;
          iVar13 = *(int *)(lVar14 + 0x20);
        }
      }
      else {
        iVar20 = 1;
        iVar13 = 1;
      }
      if (iVar12 == 6) {
        local_2c = iVar13 * iVar20;
        local_28 = lVar14 + 0x18;
        local_18 = 10;
      }
      else {
        if (iVar12 == 10) {
          *param_6 = 0;
          do {
            local_50 = puVar18 + uVar6;
            *param_4 = (ulong)(puVar18 + uVar6 + 1);
            lVar19 = FUN_0037dba0(lVar14 + 0x18,param_2,uVar2,param_4,param_5,param_6);
            *param_4 = (ulong)puVar18;
            if (lVar19 != 0) {
              puVar7 = (undefined1 *)param_4[1];
              uVar11 = *(undefined8 *)(lVar16 + 0x50);
              if (puVar7 <= puVar18) goto LAB_0037de58;
              local_70 = 0;
              bVar3 = true;
              goto LAB_0037e178;
            }
            *param_6 = *param_6 + *(int *)(lVar14 + 0x80);
            local_c = local_c + 1;
          } while (local_c == 0);
          goto LAB_0037dc28;
        }
        local_2c = 0;
        local_28 = 0;
        local_18 = param_2;
      }
      for (; local_c < local_2c; local_c = local_c + 1) {
        local_8 = (undefined1 *)CONCAT44(local_8._4_4_,local_c);
        *param_4 = (ulong)(puVar18 + uVar6);
        uVar5 = FUN_0037d620(lVar16,&local_8,*(undefined1 *)(lVar16 + 0x90));
        local_70 = (ulong)uVar5;
        *param_4 = *param_4 + (ulong)(uVar5 + 1);
        lVar19 = FUN_0037dba0(local_28,local_18,uVar2,param_4,param_5,param_6);
        *param_4 = (ulong)puVar18;
        if (lVar19 != 0) {
          puVar7 = (undefined1 *)param_4[1];
          uVar11 = *(undefined8 *)(lVar16 + 0x50);
          bVar3 = false;
          if (puVar18 < puVar7) goto LAB_0037e178;
          goto LAB_0037de2c;
        }
        *param_6 = *param_6 + *(int *)(lVar14 + 0x80);
      }
    }
    goto LAB_0037dc28;
  }
  iVar12 = *(int *)(lVar16 + 0x3c);
  lVar14 = lVar16;
  if (iVar12 == 8) {
    iVar13 = *(int *)(lVar16 + 0x20);
    if ((iVar13 == 0) || (param_2 == 5)) {
      iVar13 = 1;
    }
    iVar10 = 1;
    while( true ) {
      lVar19 = *(long *)(lVar14 + 0x18);
      iVar12 = *(int *)(lVar19 + 0x3c);
      if (iVar12 != 8) break;
      iVar10 = iVar10 * iVar13;
      iVar13 = *(int *)(lVar19 + 0x20);
      lVar14 = lVar19;
    }
  }
  else {
    iVar10 = 1;
    iVar13 = 1;
    lVar19 = lVar16;
  }
  if (iVar12 == 6) {
    iVar10 = iVar10 * iVar13;
  }
  else {
    if (iVar12 == 10) {
      iVar10 = 1;
      lVar14 = lVar19;
    }
    lVar19 = lVar14;
  }
  uVar2 = *param_5;
  if ((local_14[0] < iVar10 + uVar2) && (uVar2 <= local_14[0])) {
    local_14[0] = local_14[0] - uVar2;
    puVar18 = (undefined1 *)*param_4;
    iVar12 = *param_6 + *(int *)(lVar16 + 0x38);
    *param_6 = iVar12;
    *param_6 = iVar12 + local_14[0] * *(int *)(lVar19 + 0x80);
    puVar7 = (undefined1 *)param_4[1];
    if (puVar18 < puVar7) {
      uVar17 = (long)puVar7 - (long)puVar18;
      if (puVar18 + uVar6 <= puVar7) {
        uVar17 = uVar6;
      }
      FUN_0053e980(puVar18,uVar17,*(undefined8 *)(lVar16 + 0x50),uVar17);
      puVar7 = (undefined1 *)param_4[1];
    }
    puVar18 = puVar18 + uVar6;
    if (puVar18 < puVar7) {
      if (puVar7 != (undefined1 *)0x0) {
        cVar4 = *(char *)(lVar16 + 0x90);
        if ((*(int *)(lVar16 + 0x3c) == 8) || (cVar4 != '\0')) {
          local_c = local_14[0];
          uVar6 = FUN_0037d620(lVar16,&local_c,cVar4);
          puVar7 = puVar18 + (uVar6 & 0xffffffff);
          local_8 = puVar7;
          FUN_0037d020(puVar18,&local_8,param_4[1],lVar16,local_14,cVar4);
          puVar9 = (undefined1 *)param_4[1];
          puVar18 = puVar7;
          if (puVar9 <= puVar7) {
            puVar18 = puVar9 + -1;
          }
          if (puVar18 < puVar9) goto LAB_0037dfb4;
        }
        else if (puVar18 < puVar7) {
LAB_0037dfb4:
          *puVar18 = 0;
          cVar4 = '\0';
          goto LAB_0037dc38;
        }
      }
    }
    else if (puVar7 != (undefined1 *)0x0) {
      puVar7[-1] = 0;
    }
    cVar4 = '\0';
  }
  else {
    *param_5 = iVar10 + uVar2;
    lVar19 = 0;
  }
  goto LAB_0037dc38;
LAB_0037e178:
  local_50 = puVar18 + uVar6;
  uVar17 = (long)puVar7 - (long)puVar18;
  if (local_50 <= puVar7) {
    uVar17 = uVar6;
  }
  FUN_0053e980(puVar18,uVar17,uVar11,uVar17);
  puVar7 = (undefined1 *)param_4[1];
  if (!bVar3) {
LAB_0037de2c:
    local_50 = puVar18 + uVar6 + local_70;
    local_8 = local_50;
    FUN_0037d020(puVar18 + uVar6,&local_8,puVar7,lVar16,&local_c,*(undefined1 *)(lVar16 + 0x90));
    puVar7 = (undefined1 *)param_4[1];
  }
LAB_0037de58:
  if (local_50 < puVar7) {
    lVar16 = (long)puVar7 - (long)local_50;
    if (local_50 + 1 <= puVar7) {
      lVar16 = 1;
    }
    FUN_0053e980(local_50,lVar16,".");
  }
joined_r0x0037de80:
  if (lVar19 != 0) {
    return lVar19;
  }
LAB_0037dc28:
  cVar4 = '\x01';
  *param_6 = iVar10;
  lVar19 = 0;
LAB_0037dc38:
  uVar15 = uVar15 + 1;
  if (cVar4 == '\0') {
    return lVar19;
  }
  if (*param_1 <= uVar15) {
    return lVar19;
  }
  goto LAB_0037dc4c;
}

