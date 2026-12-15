// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004037a0
// address: 0x4037a0
// body: available
// range: 0x4037a0-0x4059f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004037a0(undefined8 *param_1,undefined8 param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  long lVar27;
  undefined4 uVar28;
  long lVar29;
  float local_18;
  undefined4 uStack_14;
  undefined *local_10;
  undefined8 local_8;
  
  uVar14 = FUN_0041eda0(0xffffffffffffffff);
  uVar8 = *(uint *)(param_1 + 8);
  uVar1 = *(uint *)(param_1[0x10] + 0x10);
  if ((uVar8 == 0xf7) && (uVar8 = *(uint *)(param_1 + 5), uVar8 == 0xf7)) {
    uVar8 = FUN_00400840(param_1,param_1 + 6);
    *(uint *)(param_1 + 5) = uVar8;
  }
  if (uVar8 == 7) {
LAB_00403a5c:
    while( true ) {
      lVar16 = param_1[0x13];
      if (lVar16 == 0) {
        return 1;
      }
      if (*(int *)(lVar16 + 8) == 0xd) break;
      iVar7 = FUN_00401420(param_1,param_2);
      if (iVar7 == 0) {
        return 0;
      }
    }
    uVar22 = param_1[3];
    uVar25 = *(undefined4 *)(lVar16 + 0x1c);
    uVar14 = FUN_00423c00(0xe);
    FUN_00512fc0(uVar22,0xc,uVar25,"No matching \'%s\'\n",uVar14);
    return 0;
  }
  cVar5 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),uVar8);
  uVar9 = 0xf7;
joined_r0x00403830:
  uVar13 = uVar8;
  if (cVar5 != '\0') {
    uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
    uVar28 = *(undefined4 *)(param_1 + 0x1b);
    uVar26 = *(undefined4 *)((long)param_1 + 0xdc);
LAB_004039ac:
    lVar16 = FUN_003d5880(param_2,0x68);
    if (lVar16 != 0) {
      *(undefined4 *)(lVar16 + 0x20) = 0xfffffff8;
      *(undefined8 *)(lVar16 + 0x28) = uVar14;
      *(uint *)(lVar16 + 0x10) = uVar13;
      *(undefined8 *)(lVar16 + 0x18) = 0;
      *(undefined4 *)(lVar16 + 0x30) = 0xffffffff;
      *(undefined4 *)(lVar16 + 0x34) = uVar25;
      *(undefined4 *)(lVar16 + 0x38) = uVar28;
      *(undefined4 *)(lVar16 + 0x3c) = uVar26;
      *(undefined8 *)(lVar16 + 0x40) = 0;
      *(undefined **)(lVar16 + 0x48) = &DAT_011b14d0;
      *(undefined4 *)(lVar16 + 0x50) = 2;
      *(undefined1 *)(lVar16 + 0x58) = 0;
      if (param_1[0x14] == 0) {
        param_1[0x14] = lVar16;
      }
      else {
        *(long *)param_1[0x12] = lVar16;
        *(undefined8 *)(lVar16 + 8) = param_1[0x12];
      }
      param_1[0x12] = lVar16;
      return 1;
    }
LAB_00404074:
    FUN_00512fa0(param_1[3]);
    return 0;
  }
  uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
  uVar28 = *(undefined4 *)(param_1 + 0x1b);
  uVar26 = *(undefined4 *)((long)param_1 + 0xdc);
  iVar7 = *(int *)(param_1[0x11] + (ulong)uVar13 * 0x1c + 4);
  if (iVar7 == -8) goto LAB_004039ac;
  cVar5 = FUN_00423ae0(uVar13);
  if (cVar5 != '\0') {
    local_10 = &DAT_011b14d0;
    local_8 = CONCAT44(local_8._4_4_,2);
    if (uVar13 - 2 < 2) {
      iVar7 = *(int *)(param_1 + 8);
      local_18 = 0.0;
      if (iVar7 == 0xf7) {
        iVar7 = *(int *)(param_1 + 5);
        if (iVar7 == 0xf7) {
          iVar7 = FUN_00400840(param_1,&local_10);
        }
        else {
          local_10 = (undefined *)param_1[6];
          local_8 = param_1[7];
          *(undefined4 *)(param_1 + 5) = 0xf7;
        }
      }
      else {
        local_10 = (undefined *)param_1[9];
        local_8 = param_1[10];
        *(undefined4 *)(param_1 + 8) = 0xf7;
      }
      if (1 < iVar7 - 2U) {
        uVar24 = param_1[3];
        uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
        uVar14 = FUN_00423c00(2);
        uVar22 = FUN_00423c00(3);
        uVar23 = FUN_00423c00(iVar7);
        FUN_00512fc0(uVar24,0xc,uVar25,"Expected token \'%s\', or \'%s\' found \'%s\'\n",uVar14,
                     uVar22,uVar23);
        return 0;
      }
      iVar7 = FUN_00526b20(param_1[1],param_1[3],0xc,*(undefined4 *)(param_1[0x10] + 0x10),
                           *(undefined4 *)((long)param_1 + 0xd4),local_10,local_8,&local_18);
      if (iVar7 == 0) {
        return 0;
      }
      uVar22 = FUN_0041eda0(local_18);
      bVar4 = uVar13 == 3;
      uVar10 = 2;
      uVar8 = uVar13;
    }
    else if (uVar13 == 1) {
      iVar7 = *(int *)(param_1 + 8);
      local_18 = 0.0;
      if (iVar7 == 0xf7) {
        iVar7 = *(int *)(param_1 + 5);
        if (iVar7 == 0xf7) {
          iVar7 = FUN_00400840(param_1,&local_10);
        }
        else {
          local_10 = (undefined *)param_1[6];
          local_8 = param_1[7];
          *(undefined4 *)(param_1 + 5) = 0xf7;
        }
      }
      else {
        local_10 = (undefined *)param_1[9];
        local_8 = param_1[10];
        *(undefined4 *)(param_1 + 8) = 0xf7;
      }
      if (iVar7 != 1) {
        uVar14 = 1;
LAB_00403b84:
        uVar23 = param_1[3];
        uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
        uVar14 = FUN_00423c00(uVar14);
        uVar22 = FUN_00423c00(iVar7);
        goto LAB_00403ba8;
      }
      iVar7 = FUN_00526dc0(param_1[1],param_1[3],0xc,*(undefined4 *)((long)param_1 + 0xd4),local_10,
                           local_8,&local_18);
      if (iVar7 == 0) {
        return 0;
      }
      uVar22 = FUN_0041ed80((double)local_18);
      bVar4 = false;
      uVar10 = 1;
      uVar8 = 1;
    }
    else {
      uVar8 = *(uint *)(param_1 + 8);
      if (uVar8 == 0xf7) {
        uVar8 = *(uint *)(param_1 + 5);
        if (uVar8 == 0xf7) {
          uVar8 = FUN_00400840(param_1,0);
        }
        else {
          *(undefined4 *)(param_1 + 5) = 0xf7;
        }
      }
      else {
        *(undefined4 *)(param_1 + 8) = 0xf7;
      }
      uVar22 = FUN_0041edc0(uVar8 == 0x58);
      bVar4 = false;
      uVar10 = 3;
    }
    lVar16 = FUN_003f7260(param_1[4],uVar10,1,3,bVar4);
    if (lVar16 == 0) goto LAB_00403c70;
    lVar19 = FUN_003d5880(param_2,0x68);
    if (lVar19 != 0) {
      *(uint *)(lVar19 + 0x10) = uVar8;
      *(undefined4 *)(lVar19 + 0x30) = 0xffffffff;
      *(undefined4 *)(lVar19 + 0x20) = 0xffffffff;
      *(undefined8 *)(lVar19 + 0x18) = 0;
      *(undefined8 *)(lVar19 + 0x28) = uVar22;
      *(undefined4 *)(lVar19 + 0x34) = uVar25;
      *(undefined4 *)(lVar19 + 0x38) = uVar28;
      *(undefined4 *)(lVar19 + 0x3c) = uVar26;
      *(long *)(lVar19 + 0x40) = lVar16;
      *(undefined **)(lVar19 + 0x48) = &DAT_011b14d0;
      *(undefined1 *)(lVar19 + 0x58) = 0;
      *(undefined4 *)(lVar19 + 0x50) = 2;
      if (param_1[0x14] == 0) {
        param_1[0x14] = lVar19;
      }
      else {
        *(long *)param_1[0x12] = lVar19;
        *(undefined8 *)(lVar19 + 8) = param_1[0x12];
      }
      uVar8 = *(uint *)(param_1 + 8);
      param_1[0x12] = lVar19;
      goto joined_r0x00403d50;
    }
    goto LAB_00404074;
  }
  if ((uVar13 == 0x5e) || (iVar7 != 0x14)) {
    if ((uVar13 != 0x35) || (cVar5 = FUN_004018a0(param_1), cVar5 == '\0')) {
      iVar12 = *(int *)(param_1 + 5);
      if (iVar12 == 0xf7) {
        iVar12 = FUN_00400840(param_1,param_1 + 6);
        *(int *)(param_1 + 5) = iVar12;
        iVar11 = *(int *)(param_1 + 8);
      }
      else {
        iVar11 = *(int *)(param_1 + 8);
      }
      if (iVar11 == 0xf7) {
        *(int *)(param_1 + 8) = iVar12;
        param_1[9] = param_1[6];
        param_1[10] = param_1[7];
        iVar12 = FUN_00400840(param_1);
        *(int *)(param_1 + 5) = iVar12;
      }
      cVar5 = FUN_00423aa0(uVar13,iVar12);
      if (cVar5 != '\0') {
        iVar7 = *(int *)(param_1 + 8);
        local_10 = &DAT_011b14d0;
        local_8 = CONCAT44(local_8._4_4_,2);
        if (iVar7 == 0xf7) {
          iVar7 = *(int *)(param_1 + 5);
          if (iVar7 == 0xf7) {
            iVar7 = FUN_00400840(param_1,&local_10);
          }
          else {
            local_10 = (undefined *)param_1[6];
            local_8 = param_1[7];
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
        }
        else {
          local_10 = (undefined *)param_1[9];
          local_8 = param_1[10];
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        if (iVar7 != 0x35) {
LAB_00403b80:
          uVar14 = 0x35;
          goto LAB_00403b84;
        }
        puVar17 = (undefined8 *)FUN_00514060(param_1[0xc],local_10,local_8);
        if (puVar17 == (void *)0x0) {
LAB_00404518:
          lVar16 = FUN_00513ce0(*(undefined8 *)param_1[3],local_10,local_8);
          if (lVar16 != 0) {
            FUN_00512fc0(param_1[3],0xd,*(undefined4 *)((long)param_1 + 0xd4),
                         "No matching function for call to \'%s\'\n",lVar16);
            return 0;
          }
          goto LAB_00403c70;
        }
        if ((byte)((*(byte *)((long)puVar17 + 0x139) & 0xf) - 5) < 2) {
          iVar7 = FUN_0051dba0(param_1,puVar17[2],puVar17[3],&local_18,*puVar17);
          if (iVar7 == 0) {
LAB_00404f28:
            FUN_00512fa0(param_1[3]);
            FUN_00512fa0(param_1[3]);
            return 0;
          }
          if ((void *)CONCAT44(uStack_14,local_18) == (void *)0x0) {
            puVar17 = (undefined8 *)*puVar17;
            if (puVar17 == (undefined8 *)0x0) goto LAB_00404518;
          }
          else {
            memcpy(puVar17,(void *)CONCAT44(uStack_14,local_18),0x140);
          }
        }
        if (((*(int *)param_1[0xd] == 5) && ((*(byte *)((long)puVar17 + 0x139) & 0xf) == 3)) &&
           (*(int *)((long)puVar17 + 0x84) == 0xbf)) {
          cVar5 = FUN_00513c40(*(undefined8 *)(*(long *)(param_1[0xe] + 0x30) + 0x10),
                               *(undefined8 *)(*(long *)(param_1[0xe] + 0x30) + 0x18),
                               PTR_LAB_01351c78,DAT_01351c80);
          if (cVar5 == '\0') {
            FUN_00512fc0(param_1[3],0x68,*(undefined4 *)((long)param_1 + 0xd4),
                         "barrier() call from a function that is not \'main\'\n");
            return 0;
          }
          if (*(char *)(param_1 + 0x25) != '\0') {
            FUN_00512fc0(param_1[3],0x68,*(undefined4 *)((long)param_1 + 0xd4),
                         "barrier() call after a return statement\n");
            return 0;
          }
          if (param_1[0x16] != 0) {
            FUN_00512fc0(param_1[3],0x68,*(undefined4 *)((long)param_1 + 0xd4),
                         "barrier() used as operand in a selection operation\n");
            return 0;
          }
          plVar21 = (long *)param_1[0x17];
          while (plVar21 != (long *)0x0) {
            switch(*(undefined4 *)((long)plVar21 + 0xc)) {
            case 0x3f:
            case 0x40:
            case 0x43:
            case 0x45:
            case 0x5f:
            case 0x69:
              FUN_00512fc0(param_1[3],0x68,*(undefined4 *)((long)param_1 + 0xd4),
                           "barrier() call within control flow\n");
              return 0;
            default:
              plVar21 = (long *)*plVar21;
            }
          }
        }
        puVar18 = (undefined8 *)FUN_003d5880(param_2,0x48);
        if (puVar18 == (undefined8 *)0x0) goto LAB_00403c70;
        *puVar18 = param_1[0x13];
        *(undefined4 *)(puVar18 + 3) = 0x11;
        *(uint *)(puVar18 + 1) = uVar13;
        puVar18[2] = puVar17;
        *(undefined4 *)((long)puVar18 + 0x1c) = uVar25;
        *(undefined4 *)(puVar18 + 4) = uVar28;
        *(undefined4 *)((long)puVar18 + 0x24) = uVar26;
        puVar18[5] = 0;
        puVar18[6] = &DAT_011b14d0;
        *(undefined1 *)(puVar18 + 8) = 0;
        *(undefined4 *)(puVar18 + 7) = 2;
        if (param_1[0x13] != 0) {
          iVar7 = *(int *)(param_1[0x13] + 0x44);
          if (uVar13 == 0xd) {
            iVar7 = iVar7 + 1;
          }
          *(int *)((long)puVar18 + 0x44) = iVar7;
        }
        param_1[0x13] = puVar18;
        puVar17 = (undefined8 *)FUN_003d5880(param_2,0x10);
        if (puVar17 == (undefined8 *)0x0) goto LAB_00403c70;
        goto LAB_0040395c;
      }
      iVar12 = *(int *)(param_1 + 5);
      if (iVar12 == 0xf7) {
        iVar12 = FUN_00400840(param_1,param_1 + 6);
        *(int *)(param_1 + 5) = iVar12;
        iVar11 = *(int *)(param_1 + 8);
      }
      else {
        iVar11 = *(int *)(param_1 + 8);
      }
      if (iVar11 == 0xf7) {
        *(int *)(param_1 + 8) = iVar12;
        param_1[9] = param_1[6];
        param_1[10] = param_1[7];
        iVar12 = FUN_00400840(param_1);
        *(int *)(param_1 + 5) = iVar12;
      }
      cVar5 = FUN_00423ac0(uVar13,iVar12);
      if (cVar5 != '\0') {
        iVar7 = *(int *)(param_1 + 8);
        local_10 = &DAT_011b14d0;
        local_8 = CONCAT44(local_8._4_4_,2);
        if (iVar7 == 0xf7) {
          iVar7 = *(int *)(param_1 + 5);
          if (iVar7 == 0xf7) {
            iVar7 = FUN_00400840(param_1,&local_10);
          }
          else {
            local_10 = (undefined *)param_1[6];
            local_8 = param_1[7];
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
        }
        else {
          local_10 = (undefined *)param_1[9];
          local_8 = param_1[10];
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        if (iVar7 != 0x35) goto LAB_00403b80;
        puVar17 = (undefined8 *)FUN_00514060(param_1[0xc],local_10,local_8);
        if (puVar17 == (void *)0x0) {
LAB_00405388:
          lVar16 = FUN_00513ce0(*(undefined8 *)param_1[3],local_10,local_8);
          if (lVar16 != 0) {
            FUN_00512fc0(param_1[3],0xd,*(undefined4 *)((long)param_1 + 0xd4),
                         "Undeclared variable \'%s\'\n",lVar16);
            return 0;
          }
          goto LAB_00403c70;
        }
        bVar6 = *(byte *)((long)puVar17 + 0x139) & 0xf;
        if ((byte)(bVar6 - 5) < 2) {
          iVar7 = FUN_0051dba0(param_1,puVar17[2],puVar17[3],&local_18,*puVar17);
          if (iVar7 == 0) goto LAB_00404f28;
          if ((void *)CONCAT44(uStack_14,local_18) == (void *)0x0) {
            puVar17 = (undefined8 *)*puVar17;
            if (puVar17 == (undefined8 *)0x0) goto LAB_00405388;
            bVar6 = *(byte *)((long)puVar17 + 0x139) & 0xf;
          }
          else {
            memcpy(puVar17,(void *)CONCAT44(uStack_14,local_18),0x140);
            bVar6 = *(byte *)((long)puVar17 + 0x139) & 0xf;
          }
        }
        puVar3 = local_10;
        if (bVar6 == 7) {
LAB_00405218:
          lVar16 = FUN_00513ce0(*(undefined8 *)param_1[3],local_10,local_8);
          if (lVar16 != 0) {
            FUN_00512fc0(param_1[3],0x5e,*(undefined4 *)((long)param_1 + 0xd4),
                         "Type \'%s\' referred to as a variable\n",lVar16);
            return 0;
          }
          goto LAB_00403c70;
        }
        lVar16 = param_1[0x10];
        uVar10 = FUN_003d4880(lVar16 + 0xe8,local_10,local_8);
        FUN_003fe7c0(lVar16,"Extension \'%s\' used, variable \'%s\' referred\n",uVar10,puVar3,0,
                     uVar25);
        uVar22 = FUN_0041eda0(0xffffffffffffffff);
        lVar16 = FUN_003d5880(param_2,0x68);
        if (lVar16 == 0) goto LAB_00403c70;
        *(uint *)(lVar16 + 0x10) = uVar13;
        *(undefined4 *)(lVar16 + 0x20) = 0xfffffffa;
        *(undefined8 **)(lVar16 + 0x18) = puVar17;
        *(undefined4 *)(lVar16 + 0x30) = 0xffffffff;
        *(undefined8 *)(lVar16 + 0x28) = uVar22;
        *(undefined4 *)(lVar16 + 0x34) = uVar25;
        *(undefined4 *)(lVar16 + 0x38) = uVar28;
        *(undefined4 *)(lVar16 + 0x3c) = uVar26;
        *(undefined8 *)(lVar16 + 0x40) = 0;
        *(undefined **)(lVar16 + 0x48) = &DAT_011b14d0;
        *(undefined1 *)(lVar16 + 0x58) = 0;
        *(undefined4 *)(lVar16 + 0x50) = 2;
        if (param_1[0x14] == 0) {
          param_1[0x14] = lVar16;
        }
        else {
          *(long *)param_1[0x12] = lVar16;
          *(undefined8 *)(lVar16 + 8) = param_1[0x12];
        }
        param_1[0x12] = lVar16;
        puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
        if (puVar17 == (undefined8 *)0x0) goto LAB_00403c70;
        uVar22 = param_1[0x13];
        *(undefined4 *)(puVar17 + 1) = 0xf7;
        *puVar17 = uVar22;
        *(undefined4 *)(puVar17 + 3) = 0x12;
        puVar17[2] = 0;
        *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
        *(undefined4 *)(puVar17 + 4) = uVar28;
        *(undefined4 *)((long)puVar17 + 0x24) = uVar26;
        puVar17[5] = 0;
        puVar17[6] = &DAT_011b14d0;
        *(undefined1 *)(puVar17 + 8) = 0;
        *(undefined4 *)(puVar17 + 7) = 2;
        if (param_1[0x13] != 0) {
          *(undefined4 *)((long)puVar17 + 0x44) = *(undefined4 *)(param_1[0x13] + 0x44);
        }
        uVar8 = *(uint *)(param_1 + 8);
        param_1[0x13] = puVar17;
        uVar9 = uVar8;
        if (uVar8 == 0xf7) {
          uVar8 = *(uint *)(param_1 + 5);
          if (*(uint *)(param_1 + 5) == 0xf7) {
            uVar9 = FUN_00400840(param_1,param_1 + 6);
            uVar8 = *(uint *)(param_1 + 8);
            *(uint *)(param_1 + 5) = uVar9;
            if (uVar8 != 0xf7) goto LAB_00404364;
            uVar8 = uVar9;
            if (uVar9 != 0xf7) goto LAB_00405788;
            uVar8 = FUN_00400840(param_1,0);
          }
          else {
LAB_00405788:
            *(undefined4 *)(param_1 + 5) = 0xf7;
            uVar9 = uVar8;
          }
        }
        else {
LAB_00404364:
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        if (uVar8 != 0xf) {
LAB_00404374:
          uVar14 = 0xf;
          goto LAB_00403ac4;
        }
        uVar25 = 0xfffffff8;
        cVar5 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),uVar9);
        if (cVar5 == '\0') {
          uVar25 = *(undefined4 *)(param_1[0x11] + (ulong)uVar9 * 0x1c + 4);
        }
        uVar28 = *(undefined4 *)((long)param_1 + 0xd4);
        uVar26 = *(undefined4 *)(param_1 + 0x1b);
        uVar10 = *(undefined4 *)((long)param_1 + 0xdc);
        puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
        if (puVar17 == (undefined8 *)0x0) goto LAB_00403c70;
        *puVar17 = param_1[0x13];
        *(uint *)(puVar17 + 1) = uVar9;
        puVar17[2] = 0;
        *(undefined4 *)(puVar17 + 3) = uVar25;
        *(undefined4 *)((long)puVar17 + 0x1c) = uVar28;
        *(undefined4 *)(puVar17 + 4) = uVar26;
        *(undefined4 *)((long)puVar17 + 0x24) = uVar10;
        puVar17[5] = 0;
        puVar17[6] = &DAT_011b14d0;
        *(undefined4 *)(puVar17 + 7) = 2;
        *(undefined1 *)(puVar17 + 8) = 0;
        if (param_1[0x13] != 0) {
          iVar7 = *(int *)(param_1[0x13] + 0x44);
          if (uVar9 == 0xd) {
            iVar7 = iVar7 + 1;
          }
LAB_00404804:
          *(int *)((long)puVar17 + 0x44) = iVar7;
        }
LAB_00404808:
        param_1[0x13] = puVar17;
        uVar13 = 0xf;
        goto LAB_00403974;
      }
      if (uVar13 == 0x35) {
        uVar8 = *(uint *)(param_1 + 8);
        local_10 = &DAT_011b14d0;
        local_8 = CONCAT44(local_8._4_4_,2);
        if (uVar8 == 0xf7) {
          uVar8 = *(uint *)(param_1 + 5);
          if (uVar8 == 0xf7) {
            uVar8 = FUN_00400840(param_1,&local_10);
          }
          else {
            local_10 = (undefined *)param_1[6];
            local_8 = param_1[7];
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
        }
        else {
          local_10 = (undefined *)param_1[9];
          local_8 = param_1[10];
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        puVar3 = local_10;
        if (uVar8 != 0x35) {
          uVar14 = 0x35;
          goto LAB_00403ac4;
        }
        lVar16 = param_1[0x10];
        uVar10 = FUN_003d4880(lVar16 + 0xe8,local_10,local_8);
        FUN_003fe7c0(lVar16,"Extension \'%s\' used, variable \'%s\' referred\n",uVar10,puVar3,0,
                     uVar25);
        lVar16 = FUN_003d4880(param_1[0x10] + 0x108,local_10,local_8);
        if (lVar16 == 0) {
          puVar17 = (undefined8 *)FUN_00514060(param_1[0xc],local_10,local_8);
          if (puVar17 == (void *)0x0) goto LAB_00405388;
          bVar6 = *(byte *)((long)puVar17 + 0x139) & 0xf;
          if ((byte)(bVar6 - 5) < 2) {
            iVar7 = FUN_0051dba0(param_1,puVar17[2],puVar17[3],&local_18,*puVar17);
            if (iVar7 == 0) goto LAB_00404f28;
            if ((void *)CONCAT44(uStack_14,local_18) == (void *)0x0) {
              puVar17 = (undefined8 *)*puVar17;
              if (puVar17 == (undefined8 *)0x0) goto LAB_00405388;
              bVar6 = *(byte *)((long)puVar17 + 0x139) & 0xf;
            }
            else {
              memcpy(puVar17,(void *)CONCAT44(uStack_14,local_18),0x140);
              bVar6 = *(byte *)((long)puVar17 + 0x139) & 0xf;
            }
          }
          if (bVar6 == 7) goto LAB_00405218;
          uVar22 = FUN_0041eda0(0xffffffffffffffff);
          lVar16 = FUN_003d5880(param_2,0x68);
          if (lVar16 == 0) goto LAB_00403c70;
          *(undefined4 *)(lVar16 + 0x10) = 0x35;
          *(undefined8 **)(lVar16 + 0x18) = puVar17;
          *(undefined4 *)(lVar16 + 0x30) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x20) = 0xfffffffa;
          *(undefined8 *)(lVar16 + 0x28) = uVar22;
          *(undefined4 *)(lVar16 + 0x34) = uVar25;
          *(undefined4 *)(lVar16 + 0x38) = uVar28;
          *(undefined4 *)(lVar16 + 0x3c) = uVar26;
          *(undefined8 *)(lVar16 + 0x40) = 0;
        }
        else {
          uVar22 = *(undefined8 *)(lVar16 + 8);
          uVar23 = **(undefined8 **)(lVar16 + 0x38);
          lVar16 = FUN_003d5880(param_2,0x68);
          if (lVar16 == 0) goto LAB_00403c70;
          *(undefined4 *)(lVar16 + 0x10) = 0x35;
          *(undefined8 *)(lVar16 + 0x18) = 0;
          *(undefined4 *)(lVar16 + 0x30) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x20) = 0xffffffff;
          *(undefined8 *)(lVar16 + 0x28) = uVar23;
          *(undefined4 *)(lVar16 + 0x34) = uVar25;
          *(undefined4 *)(lVar16 + 0x38) = uVar28;
          *(undefined4 *)(lVar16 + 0x3c) = uVar26;
          *(undefined8 *)(lVar16 + 0x40) = uVar22;
        }
        *(undefined **)(lVar16 + 0x48) = &DAT_011b14d0;
        *(undefined1 *)(lVar16 + 0x58) = 0;
        *(undefined4 *)(lVar16 + 0x50) = 2;
        if (param_1[0x14] == 0) {
          param_1[0x14] = lVar16;
        }
        else {
          *(long *)param_1[0x12] = lVar16;
          *(undefined8 *)(lVar16 + 8) = param_1[0x12];
        }
        param_1[0x12] = lVar16;
        uVar13 = 0x35;
        goto LAB_00403974;
      }
      if (uVar13 == 0x5e) {
        uVar8 = *(uint *)(param_1 + 8);
        if (uVar8 == 0xf7) {
          uVar8 = *(uint *)(param_1 + 5);
          if (uVar8 == 0xf7) {
            uVar8 = FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
          if (uVar8 != 0x5e) goto LAB_004057b0;
          uVar13 = *(uint *)(param_1 + 8);
          if (uVar13 == 0xf7) goto LAB_00404650;
          if (uVar13 == 0xe) goto LAB_00404fac;
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0xf7;
          if (uVar8 != 0x5e) {
LAB_004057b0:
            uVar14 = 0x5e;
            goto LAB_00403ac4;
          }
LAB_00404650:
          iVar7 = *(int *)(param_1 + 5);
          if (iVar7 == 0xf7) {
            iVar7 = FUN_00400840(param_1,param_1 + 6);
            *(int *)(param_1 + 5) = iVar7;
          }
          if (iVar7 == 0xe) {
LAB_00404fac:
            uVar22 = FUN_004022c0(param_1,param_2,0xe,0x5e,param_4,uVar25,&local_10);
            if ((int)uVar22 == 0) {
              return uVar22;
            }
          }
          uVar13 = *(uint *)(param_1 + 8);
          if (uVar13 == 0xf7) {
            uVar13 = *(uint *)(param_1 + 5);
            if (uVar13 == 0xf7) {
              uVar13 = FUN_00400840(param_1,0);
            }
            else {
              *(undefined4 *)(param_1 + 5) = 0xf7;
            }
            if (uVar13 == 0xe) goto LAB_00403974;
          }
          else {
            *(undefined4 *)(param_1 + 8) = 0xf7;
            if (uVar13 == 0xe) goto LAB_00403d54;
          }
        }
        uVar23 = param_1[3];
        uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
        uVar14 = FUN_00423c00(0xe);
        uVar22 = FUN_00423c00(uVar13);
        goto LAB_00404168;
      }
      if (uVar13 == 0xf) {
        uVar8 = *(uint *)(param_1 + 8);
        if (uVar8 == 0xf7) {
          uVar8 = *(uint *)(param_1 + 5);
          if (uVar8 == 0xf7) {
            uVar8 = FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        if (uVar8 != 0xf) goto LAB_00404374;
        if ((param_1[0x13] == 0) || (1 < *(int *)(param_1[0x13] + 0x18) - 0x15U)) {
          puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
          if (puVar17 == (undefined8 *)0x0) goto LAB_00404074;
          *puVar17 = param_1[0x13];
          *(undefined4 *)(puVar17 + 1) = 0xf7;
          puVar17[2] = 0;
          *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
          *(undefined4 *)(puVar17 + 3) = 0x12;
        }
        else {
          iVar12 = *(int *)(param_1 + 8);
          if ((iVar12 == 0xf7) && (iVar12 = *(int *)(param_1 + 5), iVar12 == 0xf7)) {
            iVar12 = FUN_00400840(param_1,param_1 + 6);
            *(int *)(param_1 + 5) = iVar12;
          }
          uVar10 = 0x15;
          if (iVar12 != 0x10) {
            uVar10 = 0x16;
          }
          puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
          if (puVar17 == (undefined8 *)0x0) goto LAB_00404074;
          *puVar17 = param_1[0x13];
          *(undefined4 *)(puVar17 + 1) = 0xf7;
          puVar17[2] = 0;
          *(undefined4 *)(puVar17 + 3) = uVar10;
          *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
        }
        *(undefined4 *)(puVar17 + 4) = uVar28;
        *(undefined4 *)((long)puVar17 + 0x24) = uVar26;
        puVar17[5] = 0;
        puVar17[6] = &DAT_011b14d0;
        *(undefined1 *)(puVar17 + 8) = 0;
        *(undefined4 *)(puVar17 + 7) = 2;
        if (param_1[0x13] != 0) {
          *(undefined4 *)((long)puVar17 + 0x44) = *(undefined4 *)(param_1[0x13] + 0x44);
        }
        param_1[0x13] = puVar17;
        puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
        if (puVar17 != (undefined8 *)0x0) {
          *puVar17 = param_1[0x13];
          *(undefined4 *)(puVar17 + 1) = 0xf;
          puVar17[2] = 0;
          *(int *)(puVar17 + 3) = iVar7;
          *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
          *(undefined4 *)(puVar17 + 4) = uVar28;
          *(undefined4 *)((long)puVar17 + 0x24) = uVar26;
          puVar17[5] = 0;
          puVar17[6] = &DAT_011b14d0;
          *(undefined4 *)(puVar17 + 7) = 2;
          *(undefined1 *)(puVar17 + 8) = 1;
          if (param_1[0x13] != 0) {
            iVar7 = *(int *)(param_1[0x13] + 0x44);
            goto LAB_00404804;
          }
          goto LAB_00404808;
        }
        goto LAB_00404074;
      }
      if (uVar13 == 0x10) {
        while( true ) {
          puVar17 = (undefined8 *)param_1[0x13];
          if (puVar17 == (undefined8 *)0x0) {
            if (param_4 == 0x10) {
              return 1;
            }
            uVar14 = 0xf;
            goto LAB_00403ec4;
          }
          if (*(int *)(puVar17 + 1) == 0xf) break;
          iVar7 = FUN_00401420(param_1,param_2);
          if (iVar7 == 0) {
            return 0;
          }
        }
        plVar21 = (long *)*puVar17;
        param_1[0x13] = plVar21;
        if (plVar21 != (long *)0x0) {
          if ((int)plVar21[3] == 0x12) {
            uVar25 = *(undefined4 *)((long)plVar21 + 0x1c);
            lVar29 = plVar21[5];
            lVar16 = plVar21[4];
            uVar28 = *(undefined4 *)((long)plVar21 + 0x24);
            lVar27 = plVar21[6];
            lVar19 = plVar21[7];
            lVar20 = FUN_003d5880(param_2,0x68);
            if (lVar20 == 0) goto LAB_00404074;
            *(undefined4 *)(lVar20 + 0x10) = 0xf7;
            *(undefined4 *)(lVar20 + 0x30) = 2;
            *(undefined8 *)(lVar20 + 0x18) = 0;
            *(undefined4 *)(lVar20 + 0x20) = 0x12;
            *(undefined8 *)(lVar20 + 0x28) = uVar14;
            *(undefined4 *)(lVar20 + 0x34) = uVar25;
            *(int *)(lVar20 + 0x38) = (int)lVar16;
            *(undefined4 *)(lVar20 + 0x3c) = uVar28;
            *(long *)(lVar20 + 0x40) = lVar29;
            *(long *)(lVar20 + 0x48) = lVar27;
            *(int *)(lVar20 + 0x50) = (int)lVar19;
            *(undefined1 *)(lVar20 + 0x58) = 0;
            if (param_1[0x14] == 0) {
              param_1[0x14] = lVar20;
            }
            else {
              *(long *)param_1[0x12] = lVar20;
              *(undefined8 *)(lVar20 + 8) = param_1[0x12];
            }
            param_1[0x12] = lVar20;
            param_1[0x13] = *(undefined8 *)param_1[0x13];
          }
          lVar16 = *plVar21;
          if (((lVar16 != 0) && ((int)plVar21[3] - 0x15U < 2)) &&
             (*(int *)(lVar16 + 0x18) - 0x15U < 2)) {
            lVar16 = FUN_003f9320(*param_1,*(undefined8 *)(lVar16 + 0x28),0);
            if (lVar16 == 0) goto LAB_00404074;
            if ((int)plVar21[3] == 0x16) {
              *(undefined1 *)(lVar16 + 0x18) = 1;
            }
            *(long *)(*plVar21 + 0x28) = lVar16;
            param_1[0x13] = *(undefined8 *)param_1[0x13];
          }
        }
        uVar13 = *(uint *)(param_1 + 8);
        if (uVar13 == 0xf7) {
          uVar13 = *(uint *)(param_1 + 5);
          if (uVar13 == 0xf7) {
            uVar13 = FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
          if (uVar13 == 0x10) goto LAB_00403974;
          uVar14 = 0x10;
LAB_00404d28:
          uVar23 = param_1[3];
          uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
          uVar14 = FUN_00423c00(uVar14);
          uVar22 = FUN_00423c00(uVar13);
LAB_00403ba8:
          FUN_00512fc0(uVar23,0xc,uVar25,"Expected token \'%s\', found \'%s\'\n",uVar14,uVar22);
          return 0;
        }
        *(undefined4 *)(param_1 + 8) = 0xf7;
        if (uVar13 != 0x10) {
          uVar14 = 0x10;
          goto LAB_00404d28;
        }
        goto LAB_00403d54;
      }
      if (uVar13 == 0xd) {
        uVar8 = *(uint *)(param_1 + 8);
        if (uVar8 == 0xf7) {
          uVar8 = *(uint *)(param_1 + 5);
          if (uVar8 == 0xf7) {
            uVar8 = FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        if (uVar8 != 0xd) {
          uVar14 = 0xd;
          goto LAB_00403ac4;
        }
        puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
        if (puVar17 == (undefined8 *)0x0) goto LAB_00403c70;
        *puVar17 = param_1[0x13];
        *(undefined4 *)(puVar17 + 1) = 0xd;
        puVar17[2] = 0;
        *(int *)(puVar17 + 3) = iVar7;
        *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
        *(undefined4 *)(puVar17 + 4) = uVar28;
        *(undefined4 *)((long)puVar17 + 0x24) = uVar26;
        puVar17[5] = 0;
        puVar17[6] = &DAT_011b14d0;
        *(undefined4 *)(puVar17 + 7) = 2;
        *(undefined1 *)(puVar17 + 8) = 0;
        if (param_1[0x13] != 0) {
          *(int *)((long)puVar17 + 0x44) = *(int *)(param_1[0x13] + 0x44) + 1;
        }
        lVar16 = param_1[0x15];
        param_1[0x13] = puVar17;
        if (lVar16 != 0) {
          *(int *)(lVar16 + 0xc) = *(int *)(lVar16 + 0xc) + 1;
        }
        uVar13 = 0xd;
        goto LAB_00403974;
      }
      if (uVar13 == 0xe) {
        iVar7 = FUN_004022c0(param_1,param_2,0xe,uVar9,param_4,uVar25,&local_10);
        if (iVar7 == 0) {
          return 0;
        }
        if ((char)local_10 == '\0') {
          uVar13 = *(uint *)(param_1 + 8);
          if (uVar13 == 0xf7) {
            uVar13 = *(uint *)(param_1 + 5);
            if (uVar13 == 0xf7) {
              uVar13 = FUN_00400840(param_1,0);
            }
            else {
              *(undefined4 *)(param_1 + 5) = 0xf7;
            }
          }
          else {
            *(undefined4 *)(param_1 + 8) = 0xf7;
          }
          if (uVar13 != 0xe) {
            uVar14 = 0xe;
            goto LAB_00404d28;
          }
          goto LAB_00403974;
        }
        goto LAB_00403a5c;
      }
      if (uVar13 == 10) {
        lVar19 = param_1[0x16];
        lVar16 = param_1[0x13];
        if (((lVar19 == 0) || (*(int *)(lVar19 + 0x10) != *(int *)(lVar16 + 0x44))) ||
           (*(char *)(lVar19 + 8) != '\0')) {
          if ((param_1[0x15] == 0) || (*(int *)(param_1[0x15] + 0xc) != 1)) {
            if (lVar16 != 0) goto LAB_0040494c;
LAB_00404c50:
            if (param_4 == 10) {
              return 1;
            }
            goto LAB_00404c5c;
          }
          while( true ) {
            if (lVar16 == 0) {
              uVar14 = 0xd;
              *(int *)(param_1[0x15] + 8) = *(int *)(param_1[0x15] + 8) + 1;
              goto LAB_00403ec4;
            }
            if (*(int *)(lVar16 + 8) == 0xd) break;
            iVar7 = FUN_00401420(param_1,param_2);
            if (iVar7 == 0) {
              return 0;
            }
            lVar16 = param_1[0x13];
          }
          *(int *)(param_1[0x15] + 8) = *(int *)(param_1[0x15] + 8) + 1;
        }
        else {
LAB_0040494c:
          iVar12 = *(int *)(lVar16 + 0x18);
          while (iVar7 <= iVar12) {
            iVar12 = FUN_00401420(param_1,param_2);
            if (iVar12 == 0) {
              return 0;
            }
            if (param_1[0x13] == 0) goto LAB_00404c50;
            iVar12 = *(int *)(param_1[0x13] + 0x18);
          }
LAB_00404c5c:
          puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
          if (puVar17 == (undefined8 *)0x0) goto LAB_00404074;
          *puVar17 = param_1[0x13];
          *(undefined4 *)(puVar17 + 1) = 10;
          puVar17[2] = 0;
          *(int *)(puVar17 + 3) = iVar7;
          *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
          *(undefined4 *)(puVar17 + 4) = uVar28;
          *(undefined4 *)((long)puVar17 + 0x24) = uVar26;
          puVar17[5] = 0;
          puVar17[6] = &DAT_011b14d0;
          *(undefined1 *)(puVar17 + 8) = 0;
          *(undefined4 *)(puVar17 + 7) = 2;
          if (param_1[0x13] != 0) {
            *(undefined4 *)((long)puVar17 + 0x44) = *(undefined4 *)(param_1[0x13] + 0x44);
          }
          param_1[0x13] = puVar17;
        }
        uVar13 = *(uint *)(param_1 + 8);
        if (uVar13 == 0xf7) {
          uVar13 = *(uint *)(param_1 + 5);
          if (uVar13 == 0xf7) {
            uVar13 = FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
          if (uVar13 == 10) goto LAB_00403974;
          uVar14 = 10;
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0xf7;
          if (uVar13 == 10) goto LAB_00403d54;
          uVar14 = 10;
        }
        goto LAB_00404d28;
      }
      if (iVar7 == 1) {
        if (*(int *)(param_1 + 8) == 0xf7) {
          if (*(int *)(param_1 + 5) == 0xf7) {
            FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        while ((((lVar16 = param_1[0x13], lVar16 != 0 && (1 < *(int *)(lVar16 + 0x18))) &&
                (*(int *)(lVar16 + 8) != 0x1a)) && (*(int *)(lVar16 + 8) != 0xb))) {
          iVar7 = FUN_00401420(param_1,param_2);
          if (iVar7 == 0) {
            return 0;
          }
        }
        puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
        if (puVar17 != (undefined8 *)0x0) {
          *puVar17 = param_1[0x13];
          *(undefined4 *)(puVar17 + 3) = 1;
          *(uint *)(puVar17 + 1) = uVar13;
          puVar17[2] = 0;
          *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
          *(undefined4 *)(puVar17 + 4) = uVar28;
          *(undefined4 *)((long)puVar17 + 0x24) = uVar26;
          puVar17[5] = 0;
          puVar17[6] = &DAT_011b14d0;
          *(undefined1 *)(puVar17 + 8) = 0;
          *(undefined4 *)(puVar17 + 7) = 2;
          lVar16 = param_1[0x13];
          if (lVar16 == 0) {
            param_1[0x13] = puVar17;
            goto LAB_00403974;
          }
          goto LAB_00404904;
        }
        goto LAB_00404074;
      }
      local_8 = CONCAT44(local_8._4_4_,2);
      local_10 = &DAT_011b14d0;
      if ((param_4 != uVar13) || (uVar13 != 0xb)) {
        if (*(int *)(param_1 + 8) == 0xf7) {
          if (*(int *)(param_1 + 5) == 0xf7) {
            FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        cVar5 = FUN_00423b20(uVar13,uVar9);
        if (cVar5 == '\0') {
          cVar5 = FUN_00423ba0(uVar13,uVar9);
          if (cVar5 != '\0') {
            bVar4 = true;
            iVar7 = 0xe;
            uVar2 = 1;
            goto LAB_00404848;
          }
          if (iVar7 == 0xf) {
            iVar7 = *(int *)(param_1 + 8);
            if (iVar7 == 0xf7) {
              iVar7 = *(int *)(param_1 + 5);
              if (iVar7 == 0xf7) {
                iVar7 = FUN_00400840(param_1,&local_10);
              }
              else {
                local_10 = (undefined *)param_1[6];
                local_8 = param_1[7];
                *(undefined4 *)(param_1 + 5) = 0xf7;
              }
            }
            else {
              local_10 = (undefined *)param_1[9];
              local_8 = param_1[10];
              *(undefined4 *)(param_1 + 8) = 0xf7;
            }
            if (iVar7 != 0x35) goto LAB_00403b80;
LAB_0040483c:
            bVar4 = false;
            uVar2 = 0;
            iVar7 = 0xf;
            goto LAB_00404848;
          }
          if (0xf < iVar7) goto LAB_0040483c;
          if (iVar7 != -7) {
            bVar4 = false;
            uVar2 = 0;
            if (iVar7 == 2) {
              do {
                puVar17 = (undefined8 *)param_1[0x13];
                if (puVar17 == (undefined8 *)0x0) {
                  uVar14 = 0x1a;
LAB_00403ec4:
                  uVar22 = param_1[3];
                  uVar14 = FUN_00423c00(uVar14);
                  FUN_00512fc0(uVar22,0xc,uVar25,"No matching \'%s\'\n",uVar14);
                  return 0;
                }
                if (*(int *)(puVar17 + 1) == 0x1a) goto LAB_004054c4;
                iVar12 = FUN_00401420(param_1,param_2);
                if (iVar12 == 0) {
                  return 0;
                }
              } while( true );
            }
            goto LAB_00404848;
          }
          iVar12 = -8;
          cVar5 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),0xb);
          if (cVar5 == '\0') {
            iVar12 = *(int *)(param_1[0x11] + 0x138);
          }
          if (param_1[0x13] != 0) {
            iVar11 = *(int *)(param_1[0x13] + 0x18);
            while (iVar12 < iVar11) {
              iVar11 = FUN_00401420(param_1,param_2);
              if (iVar11 == 0) {
                return 0;
              }
              if (param_1[0x13] == 0) break;
              iVar11 = *(int *)(param_1[0x13] + 0x18);
            }
          }
          puVar17 = (undefined8 *)FUN_003d5880(param_2,0x18);
          if (puVar17 == (undefined8 *)0x0) goto LAB_00403c70;
          *puVar17 = param_1[0x16];
          *(undefined1 *)(puVar17 + 1) = 0;
          *(undefined4 *)((long)puVar17 + 0xc) = uVar25;
          if (param_1[0x13] != 0) {
            *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(param_1[0x13] + 0x44);
          }
          param_1[0x16] = puVar17;
          uVar2 = 0;
        }
        else {
          bVar4 = true;
          uVar2 = 0;
          iVar7 = 0xe;
LAB_00404848:
          lVar16 = param_1[0x13];
          if (lVar16 != 0) {
            if (bVar4) {
              do {
                if (*(int *)(lVar16 + 0x18) <= iVar7) break;
                iVar12 = FUN_00401420(param_1,param_2);
                if (iVar12 == 0) {
                  return 0;
                }
                lVar16 = param_1[0x13];
              } while (lVar16 != 0);
            }
            else {
              do {
                if (*(int *)(lVar16 + 0x18) < iVar7) break;
                iVar12 = FUN_00401420(param_1,param_2);
                if (iVar12 == 0) {
                  return 0;
                }
                lVar16 = param_1[0x13];
              } while (lVar16 != 0);
            }
          }
        }
        goto LAB_004048a4;
      }
      goto LAB_00403a5c;
    }
    puVar15 = (undefined4 *)FUN_003f6e80(param_1[1]);
    if (puVar15 != (undefined4 *)0x0) {
      *puVar15 = 0;
      *(undefined1 *)(puVar15 + 5) = 1;
      lVar16 = FUN_00401a40(param_1,puVar15);
      if (lVar16 == 0) {
        return 0;
      }
      uVar8 = *(uint *)(param_1 + 8);
      if (uVar8 == 0xf7) {
        uVar9 = *(uint *)(param_1 + 5);
        if (uVar9 == 0xf7) {
          uVar9 = FUN_00400840(param_1,param_1 + 6);
          *(uint *)(param_1 + 5) = uVar9;
          if ((uVar9 & 0xfffffffd) != 0xd) goto LAB_004050f8;
          uVar8 = *(uint *)(param_1 + 8);
          uVar13 = uVar8;
          if (uVar8 == 0xf7) {
            uVar13 = uVar9;
          }
        }
        else {
          if ((uVar9 & 0xfffffffd) != 0xd) {
LAB_004050f8:
            uVar8 = uVar9;
LAB_004050fc:
            uVar24 = param_1[3];
            uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
            uVar14 = FUN_00423c00(0xd);
            uVar22 = FUN_00423c00(0xf);
            uVar23 = FUN_00423c00(uVar8);
            FUN_00512fc0(uVar24,0xc,uVar25,"Expected token \'%s\', or \'%s\' found \'%s\'\n",uVar14,
                         uVar22,uVar23);
            return 0;
          }
          uVar13 = uVar9;
        }
      }
      else {
        uVar13 = uVar8;
        if ((uVar8 & 0xfffffffd) != 0xd) goto LAB_004050fc;
      }
      if (uVar13 == 0xf) {
        iVar7 = *(int *)(param_1 + 5);
        if (iVar7 == 0xf7) {
          iVar7 = FUN_00400840(param_1,param_1 + 6);
          *(int *)(param_1 + 5) = iVar7;
          uVar8 = *(uint *)(param_1 + 8);
        }
        if (uVar8 == 0xf7) {
          *(int *)(param_1 + 8) = iVar7;
          param_1[9] = param_1[6];
          param_1[10] = param_1[7];
          iVar7 = FUN_00400840(param_1);
          *(int *)(param_1 + 5) = iVar7;
        }
        uVar8 = (uint)(iVar7 != 0x10);
        uVar10 = 0x15;
        if (iVar7 != 0x10) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar8 = 0xffffffff;
        uVar10 = 0x14;
      }
      puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
      if (puVar17 == (undefined8 *)0x0) goto LAB_00404074;
      *puVar17 = param_1[0x13];
      *(undefined4 *)(puVar17 + 1) = 0x35;
      puVar17[2] = 0;
      *(undefined4 *)(puVar17 + 3) = uVar10;
      *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
      *(undefined4 *)(puVar17 + 4) = uVar28;
      *(undefined4 *)((long)puVar17 + 0x24) = uVar26;
      puVar17[5] = lVar16;
      puVar17[6] = &DAT_011b14d0;
      *(undefined1 *)(puVar17 + 8) = 0;
      *(undefined4 *)(puVar17 + 7) = 2;
      if (param_1[0x13] != 0) {
        *(undefined4 *)((long)puVar17 + 0x44) = *(undefined4 *)(param_1[0x13] + 0x44);
      }
      param_1[0x13] = puVar17;
      if (uVar8 < 2) {
        uVar25 = 0xfffffff8;
        cVar5 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),0xf);
        if (cVar5 == '\0') {
          uVar25 = *(undefined4 *)(param_1[0x11] + 0x1a8);
        }
        uVar28 = *(undefined4 *)((long)param_1 + 0xd4);
        uVar26 = *(undefined4 *)(param_1 + 0x1b);
        uVar10 = *(undefined4 *)((long)param_1 + 0xdc);
        puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
        if (puVar17 == (undefined8 *)0x0) goto LAB_00404074;
        *puVar17 = param_1[0x13];
        *(undefined4 *)(puVar17 + 1) = 0xf;
        puVar17[2] = 0;
        *(undefined4 *)(puVar17 + 3) = uVar25;
        *(undefined4 *)((long)puVar17 + 0x1c) = uVar28;
        *(undefined4 *)(puVar17 + 4) = uVar26;
        *(undefined4 *)((long)puVar17 + 0x24) = uVar10;
        puVar17[5] = 0;
        puVar17[6] = &DAT_011b14d0;
        *(undefined4 *)(puVar17 + 7) = 2;
        *(undefined1 *)(puVar17 + 8) = 1;
        if (param_1[0x13] != 0) {
          *(undefined4 *)((long)puVar17 + 0x44) = *(undefined4 *)(param_1[0x13] + 0x44);
        }
        uVar8 = *(uint *)(param_1 + 8);
        param_1[0x13] = puVar17;
        if (uVar8 == 0xf7) {
          uVar8 = *(uint *)(param_1 + 5);
          if (uVar8 == 0xf7) {
            uVar8 = FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 5) = 0xf7;
          }
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0xf7;
        }
        if (uVar8 != 0xf) {
          uVar14 = 0xf;
LAB_00403ac4:
          uVar23 = param_1[3];
          uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
          uVar14 = FUN_00423c00(uVar14);
          uVar22 = FUN_00423c00(uVar8);
          FUN_00512fc0(uVar23,0xc,uVar25,"Expected token \'%s\', found \'%s\'\n",uVar14,uVar22);
          return 0;
        }
      }
      puVar17 = (undefined8 *)FUN_003d5880(param_2,0x10);
      if (puVar17 != (undefined8 *)0x0) {
        uVar22 = param_1[0x15];
        uVar13 = 0x35;
        *(undefined4 *)(puVar17 + 1) = 0;
        *puVar17 = uVar22;
        *(undefined4 *)((long)puVar17 + 0xc) = 0;
        param_1[0x15] = puVar17;
        goto LAB_00403974;
      }
    }
    goto LAB_00404074;
  }
  if (param_3 == 1) {
    uVar8 = *(uint *)(param_1 + 5);
    if (uVar8 == 0xf7) {
      uVar8 = FUN_00400840(param_1,param_1 + 6);
      *(uint *)(param_1 + 5) = uVar8;
      iVar7 = *(int *)(param_1 + 8);
    }
    else {
      iVar7 = *(int *)(param_1 + 8);
    }
    if (iVar7 == 0xf7) {
      *(uint *)(param_1 + 8) = uVar8;
      param_1[9] = param_1[6];
      param_1[10] = param_1[7];
      uVar8 = FUN_00400840(param_1);
      *(uint *)(param_1 + 5) = uVar8;
    }
    if (1 < uVar1) {
      uVar8 = uVar8 & 0xfffffffd;
    }
    if (uVar8 != 0xd) goto LAB_00403a5c;
  }
  puVar15 = (undefined4 *)FUN_003f6e80(param_1[1]);
  if (puVar15 != (undefined4 *)0x0) {
    *puVar15 = 0;
    *(undefined1 *)(puVar15 + 5) = 1;
    lVar16 = FUN_00401d20(param_1,puVar15);
    if (lVar16 == 0) {
      return 0;
    }
    uVar8 = *(uint *)(param_1 + 8);
    if (uVar8 == 0xf7) {
      uVar9 = *(uint *)(param_1 + 5);
      if (uVar9 == 0xf7) {
        uVar9 = FUN_00400840(param_1,param_1 + 6);
        *(uint *)(param_1 + 5) = uVar9;
        if ((uVar9 & 0xfffffffd) != 0xd) goto LAB_00404bf8;
        uVar8 = *(uint *)(param_1 + 8);
        if (uVar8 == 0xf7) goto LAB_00404034;
        goto LAB_004038d4;
      }
      if ((uVar9 & 0xfffffffd) != 0xd) {
LAB_00404bf8:
        uVar8 = uVar9;
LAB_00404bfc:
        uVar24 = param_1[3];
        uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
        uVar14 = FUN_00423c00(0xd);
        uVar22 = FUN_00423c00(0xf);
        uVar23 = FUN_00423c00(uVar8);
        FUN_00512fc0(uVar24,0xc,uVar25,"Expected token \'%s\', or \'%s\' found \'%s\'\n",uVar14,
                     uVar22,uVar23);
        return 0;
      }
LAB_00404034:
      if (uVar9 == 0xf) goto LAB_0040403c;
LAB_004038dc:
      uVar8 = 0xffffffff;
      uVar10 = 0x14;
      puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
    }
    else {
      if ((uVar8 & 0xfffffffd) != 0xd) goto LAB_00404bfc;
LAB_004038d4:
      if (uVar8 != 0xf) goto LAB_004038dc;
LAB_0040403c:
      iVar7 = *(int *)(param_1 + 5);
      if (iVar7 == 0xf7) {
        iVar7 = FUN_00400840(param_1,param_1 + 6);
        *(int *)(param_1 + 5) = iVar7;
        uVar8 = *(uint *)(param_1 + 8);
      }
      if (uVar8 == 0xf7) {
        *(int *)(param_1 + 8) = iVar7;
        param_1[9] = param_1[6];
        param_1[10] = param_1[7];
        iVar7 = FUN_00400840(param_1);
        *(int *)(param_1 + 5) = iVar7;
      }
      uVar10 = 0x15;
      if (iVar7 != 0x10) {
        uVar10 = 0x16;
      }
      uVar8 = (uint)(iVar7 != 0x10);
      puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
    }
    if (puVar17 == (undefined8 *)0x0) goto LAB_00404074;
    *puVar17 = param_1[0x13];
    *(uint *)(puVar17 + 1) = uVar13;
    puVar17[2] = 0;
    *(undefined4 *)(puVar17 + 3) = uVar10;
    *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
    *(undefined4 *)(puVar17 + 4) = uVar28;
    *(undefined4 *)((long)puVar17 + 0x24) = uVar26;
    puVar17[5] = lVar16;
    puVar17[6] = &DAT_011b14d0;
    *(undefined4 *)(puVar17 + 7) = 2;
    *(undefined1 *)(puVar17 + 8) = 0;
    if (param_1[0x13] != 0) {
      iVar7 = *(int *)(param_1[0x13] + 0x44);
      if (uVar13 == 0xd) {
        iVar7 = iVar7 + 1;
      }
      *(int *)((long)puVar17 + 0x44) = iVar7;
    }
    param_1[0x13] = puVar17;
    if (uVar8 < 2) {
      uVar25 = 0xfffffff8;
      cVar5 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),0xf);
      if (cVar5 == '\0') {
        uVar25 = *(undefined4 *)(param_1[0x11] + 0x1a8);
      }
      uVar28 = *(undefined4 *)((long)param_1 + 0xd4);
      uVar26 = *(undefined4 *)(param_1 + 0x1b);
      uVar10 = *(undefined4 *)((long)param_1 + 0xdc);
      puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
      if (puVar17 == (undefined8 *)0x0) goto LAB_00404074;
      *puVar17 = param_1[0x13];
      *(undefined4 *)(puVar17 + 1) = 0xf;
      puVar17[2] = 0;
      *(undefined4 *)(puVar17 + 3) = uVar25;
      *(undefined4 *)((long)puVar17 + 0x1c) = uVar28;
      *(undefined4 *)(puVar17 + 4) = uVar26;
      *(undefined4 *)((long)puVar17 + 0x24) = uVar10;
      puVar17[5] = 0;
      puVar17[6] = &DAT_011b14d0;
      *(undefined4 *)(puVar17 + 7) = 2;
      *(undefined1 *)(puVar17 + 8) = 1;
      if (param_1[0x13] != 0) {
        *(undefined4 *)((long)puVar17 + 0x44) = *(undefined4 *)(param_1[0x13] + 0x44);
      }
      iVar7 = *(int *)(param_1 + 8);
      param_1[0x13] = puVar17;
      if (iVar7 == 0xf7) {
        iVar7 = *(int *)(param_1 + 5);
        if (iVar7 == 0xf7) {
          iVar7 = FUN_00400840(param_1,0);
        }
        else {
          *(undefined4 *)(param_1 + 5) = 0xf7;
        }
      }
      else {
        *(undefined4 *)(param_1 + 8) = 0xf7;
      }
      if (iVar7 != 0xf) {
        uVar23 = param_1[3];
        uVar25 = *(undefined4 *)((long)param_1 + 0xd4);
        uVar14 = FUN_00423c00(0xf);
        uVar22 = FUN_00423c00(iVar7);
LAB_00404168:
        FUN_00512fc0(uVar23,0xc,uVar25,"Expected token \'%s\', found \'%s\'\n",uVar14,uVar22);
        return 0;
      }
    }
    puVar17 = (undefined8 *)FUN_003d5880(param_2,0x10);
    if (puVar17 != (undefined8 *)0x0) {
LAB_0040395c:
      uVar22 = param_1[0x15];
      *(undefined4 *)(puVar17 + 1) = 0;
      *puVar17 = uVar22;
      *(undefined4 *)((long)puVar17 + 0xc) = 0;
      param_1[0x15] = puVar17;
      goto LAB_00403974;
    }
  }
  goto LAB_00404074;
LAB_004054c4:
  param_1[0x13] = *puVar17;
  *(undefined1 *)(param_1[0x16] + 8) = 1;
LAB_004048a4:
  if (uVar13 == 0x11) {
    iVar12 = *(int *)(param_1 + 8);
    if ((iVar12 == 0xf7) && (iVar12 = *(int *)(param_1 + 5), iVar12 == 0xf7)) {
      iVar12 = FUN_00400840(param_1,param_1 + 6);
      *(int *)(param_1 + 5) = iVar12;
    }
    puVar3 = local_10;
    if (iVar12 == 0xf) {
      uVar10 = (undefined4)local_8;
      lVar16 = FUN_003d5880(param_2,0x68);
      if (lVar16 == 0) goto LAB_00403c70;
      *(undefined4 *)(lVar16 + 0x10) = 0x11;
      *(undefined4 *)(lVar16 + 0x30) = 1;
      *(undefined8 *)(lVar16 + 0x18) = 0;
      *(undefined4 *)(lVar16 + 0x20) = 0xf;
      *(undefined8 *)(lVar16 + 0x28) = uVar14;
      *(undefined4 *)(lVar16 + 0x34) = uVar25;
      *(undefined4 *)(lVar16 + 0x38) = uVar28;
      *(undefined4 *)(lVar16 + 0x3c) = uVar26;
      *(undefined8 *)(lVar16 + 0x40) = 0;
      *(undefined **)(lVar16 + 0x48) = puVar3;
      *(undefined4 *)(lVar16 + 0x50) = uVar10;
      *(undefined1 *)(lVar16 + 0x58) = 0;
      if (param_1[0x14] == 0) {
        param_1[0x14] = lVar16;
        param_1[0x12] = lVar16;
      }
      else {
        *(long *)param_1[0x12] = lVar16;
        *(undefined8 *)(lVar16 + 8) = param_1[0x12];
        param_1[0x12] = lVar16;
      }
      goto LAB_00403974;
    }
    cVar5 = FUN_00513c40(local_10,local_8,"length");
    if (cVar5 != '\0') {
      puVar17 = (undefined8 *)FUN_003d5880(param_2,0x10);
      if (puVar17 == (undefined8 *)0x0) goto LAB_00403c70;
      uVar22 = param_1[0x15];
      iVar7 = 0x13;
      *(undefined4 *)(puVar17 + 1) = 0;
      *puVar17 = uVar22;
      *(undefined4 *)((long)puVar17 + 0xc) = 0;
      param_1[0x15] = puVar17;
    }
  }
  puVar3 = local_10;
  uVar10 = (undefined4)local_8;
  puVar17 = (undefined8 *)FUN_003d5880(param_2,0x48);
  if (puVar17 == (undefined8 *)0x0) {
LAB_00403c70:
    FUN_00512fa0(param_1[3]);
    return 0;
  }
  *puVar17 = param_1[0x13];
  *(uint *)(puVar17 + 1) = uVar13;
  puVar17[2] = 0;
  *(int *)(puVar17 + 3) = iVar7;
  *(undefined4 *)((long)puVar17 + 0x1c) = uVar25;
  *(undefined4 *)(puVar17 + 4) = uVar28;
  *(undefined4 *)((long)puVar17 + 0x24) = uVar26;
  puVar17[5] = 0;
  puVar17[6] = puVar3;
  *(undefined4 *)(puVar17 + 7) = uVar10;
  *(undefined1 *)(puVar17 + 8) = uVar2;
  lVar16 = param_1[0x13];
  if (lVar16 != 0) {
LAB_00404904:
    *(undefined4 *)((long)puVar17 + 0x44) = *(undefined4 *)(lVar16 + 0x44);
  }
  param_1[0x13] = puVar17;
LAB_00403974:
  uVar8 = *(uint *)(param_1 + 8);
joined_r0x00403d50:
  if (uVar8 == 0xf7) {
LAB_00403d54:
    uVar8 = *(uint *)(param_1 + 5);
    if (uVar8 == 0xf7) {
      uVar8 = FUN_00400840(param_1,param_1 + 6);
      *(uint *)(param_1 + 5) = uVar8;
    }
  }
  if (uVar8 == 7) goto LAB_00403a5c;
  cVar5 = FUN_0041f140(*(undefined8 *)(param_1[2] + 0x80),uVar8);
  uVar9 = uVar13;
  goto joined_r0x00403830;
}

