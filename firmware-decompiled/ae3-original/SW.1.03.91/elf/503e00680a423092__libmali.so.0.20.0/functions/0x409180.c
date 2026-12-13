// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00409180
// address: 0x409180
// body: available
// range: 0x409180-0x409b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00409180(undefined8 *param_1,int *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int local_14c;
  long local_148;
  ulong local_140;
  ulong local_138;
  ulong local_128;
  ulong local_120;
  ulong local_118;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar10 = param_3[4];
  local_14c = *(int *)(param_3 + 5);
  local_60 = param_4;
  uStack_58 = param_5;
  local_148 = param_6;
  if ((param_6 == 0) && (local_148 = FUN_003f5840(param_1[1]), local_148 == 0)) {
LAB_004097dc:
    FUN_00512fa0(param_1[3]);
    return 0;
  }
LAB_004092d4:
  iVar9 = *(int *)(param_1 + 8);
  uVar5 = *(undefined4 *)((long)param_1 + 0xd4);
  piVar14 = param_2;
  if (iVar9 == 0xf7) {
    iVar9 = *(int *)(param_1 + 5);
    if (iVar9 == 0xf7) {
      iVar9 = FUN_00400840(param_1,param_1 + 6);
      *(int *)(param_1 + 5) = iVar9;
    }
    if (iVar9 == 0xf) goto LAB_0040935c;
    iVar9 = *(int *)(param_1 + 8);
    if (iVar9 != 0xf7) goto LAB_004091f8;
    if (*(int *)(param_1 + 5) == 0xf7) {
      iVar9 = FUN_00400840(param_1,param_1 + 6);
      *(int *)(param_1 + 5) = iVar9;
      if (iVar9 == 0xc) {
        if (*(int *)(param_1 + 8) == 0xf7) goto LAB_00409318;
        goto LAB_0040956c;
      }
    }
    else if (*(int *)(param_1 + 5) == 0xc) {
LAB_00409318:
      *(undefined4 *)(param_1 + 5) = 0xf7;
      lVar13 = FUN_00405a00(param_1,1,10);
      if (lVar13 == 0) {
        return 0;
      }
      goto LAB_00409208;
    }
LAB_00409200:
    lVar13 = 0;
  }
  else if (iVar9 == 0xf) {
LAB_0040935c:
    piVar14 = (int *)FUN_00406680(param_1,param_2);
    if (piVar14 == (int *)0x0) {
      return 0;
    }
    if (*(uint *)(param_1[0x10] + 0x10) < 2) {
LAB_00409394:
      lVar13 = 0;
    }
    else {
      if (*(int *)(param_1 + 8) == 0xf7) {
        if (*(int *)(param_1 + 5) == 0xf7) {
          lVar13 = 0;
          iVar9 = FUN_00400840(param_1,param_1 + 6);
          *(int *)(param_1 + 5) = iVar9;
          if (iVar9 != 0xc) goto LAB_00409208;
          if (*(int *)(param_1 + 8) != 0xf7) goto LAB_00409a3c;
        }
        else if (*(int *)(param_1 + 5) != 0xc) goto LAB_00409394;
        *(undefined4 *)(param_1 + 5) = 0xf7;
      }
      else {
        if (*(int *)(param_1 + 8) != 0xc) goto LAB_00409394;
LAB_00409a3c:
        *(undefined4 *)(param_1 + 8) = 0xf7;
      }
      lVar13 = FUN_00405a00(param_1,1,10);
      if (lVar13 == 0) {
        return 0;
      }
    }
  }
  else {
LAB_004091f8:
    if (iVar9 != 0xc) goto LAB_00409200;
LAB_0040956c:
    *(undefined4 *)(param_1 + 8) = 0xf7;
    lVar13 = FUN_00405a00(param_1,1,10);
    if (lVar13 == 0) {
      return 0;
    }
  }
LAB_00409208:
  lVar11 = FUN_005140c0(param_1[0xc],local_60,uStack_58);
  uVar16 = uStack_58;
  uVar15 = local_60;
  if (*(int *)param_1[0xd] == 2) {
    cVar6 = FUN_003ff240(param_1[0x10],0xd);
    if (cVar6 == '\0') {
      cVar6 = FUN_003ff240(param_1[0x10],0xe);
      if (cVar6 != '\0') {
        bVar7 = 0;
        goto LAB_0040965c;
      }
LAB_0040946c:
      lVar12 = param_1[0x10];
      uVar15 = local_60;
      uVar16 = uStack_58;
      goto joined_r0x00409478;
    }
    local_120 = local_120 & 0xffffffff00000000 | 0x13;
    bVar7 = FUN_00513c40(uVar15,uVar16,"gl_LastFragColorARM",local_120);
    cVar6 = FUN_003ff240(param_1[0x10],0xe);
    if (cVar6 != '\0') {
LAB_0040965c:
      local_138 = local_138 & 0xffffffff00000000 | 0x13;
      local_140 = local_140 & 0xffffffff00000000 | 0x15;
      cVar6 = FUN_00513c40(uVar15,uVar16,"gl_LastFragDepthARM",local_138);
      bVar8 = 1;
      if (cVar6 == '\0') {
        bVar8 = FUN_00513c40(uVar15,uVar16,"gl_LastFragStencilARM",local_140);
      }
      bVar7 = (bVar8 | bVar7) & 1;
    }
    if (bVar7 == 0) goto LAB_0040946c;
    if (param_1[0xc] != param_1[0xb]) {
      lVar13 = FUN_00513ce0(*(undefined8 *)param_1[3],local_60,uStack_58);
      if (lVar13 != 0) {
        FUN_00512fc0(param_1[3],0x29,*(undefined4 *)((long)param_1 + 0xd4),
                     "Symbol \'%s\' redeclared outside of the global scope\n",lVar13);
        goto LAB_0040928c;
      }
LAB_00409594:
      FUN_00512fa0(param_1[3]);
      iVar9 = *param_2;
      goto joined_r0x004095a4;
    }
    cVar6 = FUN_003f8820(*(undefined8 *)(lVar11 + 0x20),piVar14,1);
    if (cVar6 != '\0') {
      param_3[4] = lVar10;
      *(int *)(param_3 + 5) = local_14c;
      local_b0 = *(undefined8 *)(lVar11 + 0x28);
      uStack_a8 = *(undefined8 *)(lVar11 + 0x30);
      local_100 = *param_3;
      uStack_f8 = param_3[1];
      local_f0 = param_3[2];
      uStack_e8 = param_3[3];
      local_e0 = param_3[4];
      uStack_d8 = param_3[5];
      local_d0 = param_3[6];
      uStack_c8 = param_3[7];
      local_c0 = param_3[8];
      local_a0 = *(undefined8 *)(lVar11 + 0x38);
      uStack_98 = *(undefined8 *)(lVar11 + 0x40);
      local_90 = *(undefined8 *)(lVar11 + 0x48);
      uStack_88 = *(undefined8 *)(lVar11 + 0x50);
      local_80 = *(undefined8 *)(lVar11 + 0x58);
      uStack_78 = *(undefined8 *)(lVar11 + 0x60);
      local_70 = *(undefined8 *)(lVar11 + 0x68);
      cVar6 = FUN_003f9760(&local_b0,&local_100,0x3ff7);
      if (cVar6 == '\0') goto LAB_0040925c;
      *(undefined8 *)(lVar11 + 0x68) = param_3[8];
      uVar1 = param_3[1];
      uVar15 = param_3[2];
      uVar2 = param_3[3];
      uVar16 = param_3[4];
      uVar3 = param_3[5];
      uVar17 = param_3[6];
      uVar4 = param_3[7];
      *(undefined8 *)(lVar11 + 0x28) = *param_3;
      *(undefined8 *)(lVar11 + 0x30) = uVar1;
      *(undefined8 *)(lVar11 + 0x38) = uVar15;
      *(undefined8 *)(lVar11 + 0x40) = uVar2;
      *(undefined8 *)(lVar11 + 0x48) = uVar16;
      *(undefined8 *)(lVar11 + 0x50) = uVar3;
      *(undefined8 *)(lVar11 + 0x58) = uVar17;
      *(undefined8 *)(lVar11 + 0x60) = uVar4;
      lVar13 = FUN_003f58e0(param_1[1],lVar11,lVar13);
      if (lVar13 != 0) {
        FUN_003f5ba0(lVar13,*(undefined4 *)((long)param_1 + 0xd4));
        FUN_003f5bc0(lVar13,*(undefined4 *)(param_1 + 0x1b));
        FUN_003f5be0(lVar13,*(undefined4 *)((long)param_1 + 0xdc));
        *(undefined1 *)(lVar13 + 0x24) = 1;
        iVar9 = FUN_003f4c20(param_1[3],local_148,lVar13,param_1[1]);
        if (iVar9 != 0) goto LAB_0040928c;
      }
      goto LAB_004097dc;
    }
LAB_0040925c:
    lVar13 = FUN_00513ce0(*(undefined8 *)param_1[3],local_60,uStack_58);
    if (lVar13 == 0) goto LAB_00409594;
    FUN_00512fc0(param_1[3],0x27,*(undefined4 *)((long)param_1 + 0xd4),"Symbol \'%s\' redeclared\n")
    ;
  }
  else {
    lVar12 = param_1[0x10];
joined_r0x00409478:
    local_60 = uVar15;
    uStack_58 = uVar16;
    if (lVar11 != 0) {
      cVar6 = FUN_003ff240(lVar12,0x22);
      if ((cVar6 != '\0') && (*(int *)param_1[0xd] == 2)) {
        local_118 = local_118 & 0xffffffff00000000 | 0xc;
        local_128 = local_128 & 0xffffffff00000000 | 0xc;
        cVar6 = FUN_00513c40(uVar15,uVar16,"gl_FragCoord",local_118);
        if (((cVar6 != '\0') ||
            (cVar6 = FUN_00513c40(uVar15,uVar16,"gl_FragDepth",local_128), cVar6 != '\0')) &&
           (cVar6 = FUN_003f8820(*(undefined8 *)(lVar11 + 0x20),piVar14,1), cVar6 != '\0')) {
          param_3[4] = lVar10;
          *(int *)(param_3 + 5) = local_14c;
          local_100 = *(undefined8 *)(lVar11 + 0x28);
          uStack_f8 = *(undefined8 *)(lVar11 + 0x30);
          local_b0 = *param_3;
          uStack_a8 = param_3[1];
          local_a0 = param_3[2];
          uStack_98 = param_3[3];
          local_90 = param_3[4];
          uStack_88 = param_3[5];
          local_80 = param_3[6];
          uStack_78 = param_3[7];
          local_70 = param_3[8];
          local_f0 = *(undefined8 *)(lVar11 + 0x38);
          uStack_e8 = *(undefined8 *)(lVar11 + 0x40);
          local_e0 = *(long *)(lVar11 + 0x48);
          uStack_d8 = *(undefined8 *)(lVar11 + 0x50);
          local_d0 = *(undefined8 *)(lVar11 + 0x58);
          uStack_c8 = *(undefined8 *)(lVar11 + 0x60);
          local_c0 = *(undefined8 *)(lVar11 + 0x68);
          cVar6 = FUN_003f9760(&local_100,&local_b0,0x3ff7);
          if (cVar6 != '\0') {
            if ((*(byte *)(lVar11 + 0x13a) >> 1 & 1) == 0) {
              *(byte *)(lVar11 + 0x13a) = *(byte *)(lVar11 + 0x13a) | 2;
            }
            else {
              lVar13 = FUN_00513ce0(*(undefined8 *)param_1[3],local_60,uStack_58);
              if (lVar13 == 0) goto LAB_00409594;
              FUN_00512fc0(param_1[3],0x27,*(undefined4 *)((long)param_1 + 0xd4),
                           "Symbol \'%s\' redeclared more than once\n",lVar13);
            }
            goto LAB_0040928c;
          }
        }
      }
      goto LAB_0040925c;
    }
    lVar11 = FUN_003d4880(lVar12 + 0x108,uVar15,uVar16);
    if (lVar11 != 0) {
      lVar11 = FUN_00513ce0(*(undefined8 *)param_1[3],local_60,uStack_58);
      if (lVar11 == 0) {
        FUN_00512fa0(param_1[3]);
      }
      else {
        FUN_00512fc0(param_1[3],0x27,*(undefined4 *)((long)param_1 + 0xd4),
                     "Symbol \'%s\' redeclared\n");
      }
    }
    local_8 = param_3[8];
    local_38 = param_3[2];
    uStack_30 = param_3[3];
    param_3[4] = lVar10;
    *(int *)(param_3 + 5) = local_14c;
    local_48 = *param_3;
    uStack_40 = param_3[1];
    local_28 = param_3[4];
    local_20 = param_3[5];
    local_18 = param_3[6];
    uStack_10 = param_3[7];
    iVar9 = thunk_FUN_003f9388(piVar14);
    if ((iVar9 == 0x30) && (lVar10 < 8)) {
      if (local_14c == 0xffff) {
        local_14c = *(int *)((long)param_1 + (lVar10 + 0x40) * 4 + 8);
      }
      iVar9 = local_14c;
      local_14c = 0xffff;
      *(undefined4 *)((long)param_1 + (lVar10 + 0x40) * 4 + 8) = 0xffff;
    }
    else {
      iVar9 = local_14c;
    }
    local_20 = CONCAT44(local_20._4_4_,iVar9);
    local_f0 = local_38;
    uStack_e8 = uStack_30;
    local_100 = local_48;
    uStack_f8 = uStack_40;
    uStack_d8 = local_20;
    local_d0 = local_18;
    uStack_c8 = uStack_10;
    local_c0 = local_8;
    local_e0 = lVar10;
    local_28 = lVar10;
    lVar11 = FUN_00514660(*param_1,local_60,uStack_58,piVar14,&local_100,1,0,0,uVar5);
    if (((lVar11 == 0) ||
        (((*(int *)(lVar11 + 0x18) < 1 || (**(char **)(lVar11 + 0x10) != '<')) &&
         (iVar9 = FUN_00513fc0(param_1[0xc],local_60,uStack_58,lVar11), iVar9 == 0)))) ||
       (lVar13 = FUN_003f58e0(param_1[1],lVar11,lVar13), lVar13 == 0)) {
LAB_00409a08:
      FUN_00512fa0(param_1[3]);
      return 0;
    }
    FUN_003f5ba0(lVar13,*(undefined4 *)((long)param_1 + 0xd4));
    FUN_003f5bc0(lVar13,*(undefined4 *)(param_1 + 0x1b));
    FUN_003f5be0(lVar13,*(undefined4 *)((long)param_1 + 0xdc));
    *(undefined1 *)(lVar13 + 0x24) = 1;
    iVar9 = FUN_003f4c20(param_1[3],local_148,lVar13,param_1[1]);
    if (iVar9 == 0) goto LAB_00409a08;
  }
LAB_0040928c:
  iVar9 = *param_2;
joined_r0x004095a4:
  if (iVar9 == 0x2d) {
    return local_148;
  }
  if (*(int *)(param_1 + 8) == 0xf7) {
    if (*(int *)(param_1 + 5) == 0xf7) {
      iVar9 = FUN_00400840(param_1,param_1 + 6);
      *(int *)(param_1 + 5) = iVar9;
      if (iVar9 != 10) {
        return local_148;
      }
      if (*(int *)(param_1 + 8) != 0xf7) {
        *(undefined4 *)(param_1 + 8) = 0xf7;
        iVar9 = 10;
        goto LAB_004093e4;
      }
    }
    else if (*(int *)(param_1 + 5) != 10) {
      return local_148;
    }
    *(undefined4 *)(param_1 + 5) = 0xf7;
LAB_004092c0:
    iVar9 = FUN_00400840(param_1,&local_60);
  }
  else {
    if (*(int *)(param_1 + 8) != 10) {
      return local_148;
    }
    iVar9 = *(int *)(param_1 + 5);
    *(undefined4 *)(param_1 + 8) = 0xf7;
    if (iVar9 == 0xf7) goto LAB_004092c0;
LAB_004093e4:
    *(undefined4 *)(param_1 + 5) = 0xf7;
    local_60 = param_1[6];
    uStack_58 = param_1[7];
  }
  if (iVar9 != 0x35) {
    uVar17 = param_1[3];
    uVar5 = *(undefined4 *)((long)param_1 + 0xd4);
    uVar15 = FUN_00423c00(0x35);
    uVar16 = FUN_00423c00(iVar9);
    FUN_00512fc0(uVar17,0xc,uVar5,"Expected token \'%s\', found \'%s\'\n",uVar15,uVar16);
    return 0;
  }
  goto LAB_004092d4;
}

