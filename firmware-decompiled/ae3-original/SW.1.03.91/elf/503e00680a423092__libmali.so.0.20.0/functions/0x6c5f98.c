// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_006c5f98
// address: 0x6c5f98
// body: available
// range: 0x6c5f98-0x6c6e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_006c5f98(long param_1)

{
  uint uVar1;
  long *plVar2;
  undefined1 *puVar3;
  char *pcVar4;
  byte bVar5;
  ulong uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  char cVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar14;
  undefined1 *puVar13;
  char *pcVar15;
  ulong uVar16;
  char *pcVar17;
  long lVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  byte *pbVar25;
  byte bVar26;
  ulong uVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  byte bVar36;
  uint uVar37;
  int iVar38;
  byte *pbVar39;
  long lVar40;
  ulong uVar41;
  byte *pbVar42;
  uint uVar43;
  int iVar44;
  long *local_80;
  byte local_78;
  undefined8 uStack_77;
  byte local_6f;
  undefined8 local_6e;
  byte abStack_66 [6];
  long local_60;
  long *local_58;
  ulong local_50;
  uint local_48;
  byte *local_40;
  uint local_38;
  uint local_34;
  byte local_30 [16];
  uint local_20;
  undefined1 *local_18;
  uint local_10;
  undefined4 local_c;
  undefined1 auStack_8 [8];
  
  uVar37 = *(uint *)(param_1 + 0x3a8);
  *(undefined4 *)(param_1 + 0x988) = 0;
  local_58 = (long *)0x0;
  uVar43 = uVar37 + 0x3f >> 6;
  uVar41 = (ulong)uVar43;
  local_50 = 0;
  local_60 = param_1;
  local_48 = uVar37;
  plVar10 = malloc(uVar41 << 3);
  uVar29 = local_6e;
  uVar23 = uStack_77;
  if (plVar10 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    local_6e = uVar29;
    uStack_77 = uVar23;
    uVar29 = local_6e;
    uVar23 = uStack_77;
    uVar37 = *(uint *)(param_1 + 0x3a8);
  }
  local_6e = uVar29;
  uStack_77 = uVar23;
  uVar8 = local_6e._6_2_;
  uVar7 = uStack_77._7_1_;
  uVar23 = uStack_77;
  uVar29 = local_6e;
  local_58 = plVar10;
  local_50 = uVar41;
  if (uVar43 != 0) {
    uStack_77._7_1_ = uVar7;
    local_6e._6_2_ = uVar8;
    memset(plVar10,0,uVar41 << 3);
    uVar29 = local_6e;
    uVar23 = uStack_77;
    uVar7 = uStack_77._7_1_;
    uVar8 = local_6e._6_2_;
  }
  local_6e._6_2_ = uVar8;
  uStack_77._7_1_ = uVar7;
  local_6e = uVar29;
  uStack_77 = uVar23;
  uVar8 = local_6e._6_2_;
  uVar7 = uStack_77._7_1_;
  uVar41 = (ulong)uVar37;
  local_18 = auStack_8;
  local_40 = local_30;
  local_38 = 0;
  local_34 = 0x10;
  local_20 = 0;
  local_10 = 0;
  local_c = 8;
  uVar23 = uStack_77;
  uVar29 = local_6e;
  if (8 < uVar41) {
    uStack_77._7_1_ = uVar7;
    local_6e._6_2_ = uVar8;
    FUN_00ffe354(&local_18,local_18,uVar41,1);
    uVar29 = local_6e;
    uVar23 = uStack_77;
    uVar7 = uStack_77._7_1_;
    uVar8 = local_6e._6_2_;
  }
  local_6e._6_2_ = uVar8;
  uStack_77._7_1_ = uVar7;
  local_6e = uVar29;
  uStack_77 = uVar23;
  uVar8 = local_6e._6_2_;
  uVar7 = uStack_77._7_1_;
  local_10 = uVar37;
  uVar23 = uStack_77;
  uStack_77._7_1_ = uVar7;
  uVar29 = local_6e;
  local_6e._6_2_ = uVar8;
  memset(local_18,0xff,uVar41);
  uVar29 = local_6e;
  uVar23 = uStack_77;
  plVar10 = *(long **)(param_1 + 0x3a0);
  uVar41 = (ulong)*(uint *)(param_1 + 0x778);
  plVar2 = plVar10 + (ulong)*(uint *)(param_1 + 0x3a8) * 0xf;
  if (plVar10 != plVar2) {
    do {
      local_6e = uVar29;
      uStack_77 = uVar23;
      uVar8 = local_6e._6_2_;
      uVar7 = uStack_77._7_1_;
      uVar23 = uStack_77;
      uVar29 = local_6e;
      if (*(int *)(*plVar10 + 0x10) != 2) {
        pbVar39 = *(byte **)(param_1 + 0x770);
        pbVar22 = pbVar39 + uVar41 * 0x20;
        if (pbVar39 != pbVar22) {
          do {
            local_6e._6_2_ = uVar8;
            uStack_77._7_1_ = uVar7;
            uVar8 = local_6e._6_2_;
            uVar7 = uStack_77._7_1_;
            uVar23 = uStack_77;
            uVar29 = local_6e;
            if (*(int *)(*(long *)(*(long *)(param_1 + 0x3a0) + (ulong)*pbVar39 * 0x78) +
                         (ulong)pbVar39[1] * 0x30 + 0x10) != 1) {
              bVar26 = *(byte *)(plVar10 + 0xe);
              if (*pbVar39 != bVar26) {
                lVar12 = *(long *)(pbVar39 + 8) + (ulong)*(uint *)(pbVar39 + 0x10);
                local_78 = bVar26;
                uStack_77._7_1_ = uVar7;
                local_6e._6_2_ = uVar8;
                lVar11 = FUN_006c469c(*(long *)(pbVar39 + 8),lVar12,&local_78,0);
                uVar29 = local_6e;
                uVar23 = uStack_77;
                uVar7 = uStack_77._7_1_;
                uVar8 = local_6e._6_2_;
                if (lVar12 != lVar11) {
                  if (local_18[bVar26] != -1) {
                    local_18[bVar26] = 0xff;
                    uVar41 = (ulong)*(uint *)(param_1 + 0x778);
                    uVar7 = uStack_77._7_1_;
                    uVar8 = local_6e._6_2_;
                    goto LAB_006c6144;
                  }
                  local_18[bVar26] = (char)((long)pbVar39 - *(long *)(param_1 + 0x770) >> 5);
                  uVar7 = uStack_77._7_1_;
                  uVar8 = local_6e._6_2_;
                }
              }
            }
            local_6e._6_2_ = uVar8;
            uStack_77._7_1_ = uVar7;
            local_6e = uVar29;
            uStack_77 = uVar23;
            uVar8 = local_6e._6_2_;
            uVar7 = uStack_77._7_1_;
            pbVar39 = pbVar39 + 0x20;
          } while (pbVar22 != pbVar39);
          uVar41 = (ulong)*(uint *)(param_1 + 0x778);
          uVar23 = uStack_77;
          uVar29 = local_6e;
        }
      }
LAB_006c6144:
      local_6e._6_2_ = uVar8;
      uStack_77._7_1_ = uVar7;
      local_6e = uVar29;
      uStack_77 = uVar23;
      uVar8 = local_6e._6_2_;
      uVar7 = uStack_77._7_1_;
      plVar10 = plVar10 + 0xf;
      uVar23 = uStack_77;
      uVar29 = local_6e;
      uStack_77._7_1_ = uVar7;
      local_6e._6_2_ = uVar8;
    } while (plVar2 != plVar10);
  }
  local_6e = uVar29;
  uStack_77 = uVar23;
  uVar8 = local_6e._6_2_;
  uVar7 = uStack_77._7_1_;
  iVar44 = (int)uVar41;
  uVar23 = uStack_77;
  uVar29 = local_6e;
  if (iVar44 != 0) {
    iVar38 = 0;
    uStack_77._7_1_ = uVar7;
    local_6e._6_2_ = uVar8;
    do {
      while( true ) {
        local_6e = uVar29;
        uStack_77 = uVar23;
        uVar8 = local_6e._6_2_;
        uVar29 = local_6e;
        uVar7 = uStack_77._7_1_;
        uVar23 = uStack_77;
        bVar26 = (byte)iVar38;
        iVar38 = iVar38 + 1;
        uStack_77._7_1_ = uVar7;
        local_6e._6_2_ = uVar8;
        if (local_38 < local_34) break;
        FUN_00ffe354(&local_40,local_30,0,1);
        uVar29 = local_6e;
        uVar23 = uStack_77;
        local_40[local_38] = bVar26;
        local_38 = local_38 + 1;
        uVar7 = uStack_77._7_1_;
        uVar8 = local_6e._6_2_;
        if (iVar38 == iVar44) goto LAB_006c61d0;
      }
      local_40[local_38] = bVar26;
      local_38 = local_38 + 1;
      uVar7 = uStack_77._7_1_;
      uVar8 = local_6e._6_2_;
    } while (iVar38 != iVar44);
  }
LAB_006c61d0:
  local_6e._6_2_ = uVar8;
  uStack_77._7_1_ = uVar7;
  local_6e = uVar29;
  uStack_77 = uVar23;
  uVar8 = local_6e._6_2_;
  uVar7 = uStack_77._7_1_;
  pbVar39 = local_40;
  pbVar22 = local_40;
  do {
    local_6e._6_2_ = uVar8;
    uStack_77._7_1_ = uVar7;
    uVar8 = local_6e._6_2_;
    uVar7 = uStack_77._7_1_;
    pbVar42 = pbVar22 + 1;
    uVar37 = local_48 >> 6;
    uStack_77._7_1_ = uVar7;
    local_6e._6_2_ = uVar8;
    if (uVar37 == 0) {
LAB_006c625c:
      if (((local_48 & 0x3f) == 0) || (local_58[uVar37] == (1L << (local_48 & 0x3f)) + -1)) {
        uVar23 = uStack_77;
        uVar29 = local_6e;
        if (local_18 != auStack_8) {
          free(local_18);
          uVar29 = local_6e;
          uVar23 = uStack_77;
          uVar7 = uStack_77._7_1_;
          uVar8 = local_6e._6_2_;
        }
        local_6e._6_2_ = uVar8;
        uStack_77._7_1_ = uVar7;
        local_6e = uVar29;
        uStack_77 = uVar23;
        uVar8 = local_6e._6_2_;
        uVar7 = uStack_77._7_1_;
        uVar23 = uStack_77;
        uVar29 = local_6e;
        if (local_40 != local_30) {
          uStack_77._7_1_ = uVar7;
          local_6e._6_2_ = uVar8;
          free(local_40);
          uVar29 = local_6e;
          uVar23 = uStack_77;
          uVar7 = uStack_77._7_1_;
          uVar8 = local_6e._6_2_;
        }
        local_6e._6_2_ = uVar8;
        uStack_77._7_1_ = uVar7;
        local_6e = uVar29;
        uStack_77 = uVar23;
        uVar8 = local_6e._6_2_;
        uVar7 = uStack_77._7_1_;
        uVar23 = uStack_77;
        uStack_77._7_1_ = uVar7;
        uVar29 = local_6e;
        local_6e._6_2_ = uVar8;
        free(local_58);
        return;
      }
    }
    else if (*local_58 == -1) {
      plVar10 = local_58;
      do {
        plVar10 = plVar10 + 1;
        if (plVar10 == local_58 + (ulong)(uVar37 - 1) + 1) goto LAB_006c625c;
      } while (*plVar10 == -1);
    }
    pbVar25 = local_40 + local_38;
    uVar23 = uStack_77;
    uVar29 = local_6e;
    if (pbVar39 != pbVar25) {
      FUN_006c0728(pbVar39,pbVar25,(0x3f - LZCOUNT((long)pbVar25 - (long)pbVar39)) * 2,&local_60);
      uVar29 = local_6e;
      uVar23 = uStack_77;
      uStack_77 = uVar23;
      local_6e = uVar29;
      if ((long)pbVar25 - (long)pbVar39 < 0x11) {
        uVar7 = uStack_77._7_1_;
        uVar8 = local_6e._6_2_;
        uVar23 = uStack_77;
        uStack_77._7_1_ = uVar7;
        uVar29 = local_6e;
        local_6e._6_2_ = uVar8;
        FUN_006c096c(pbVar39,pbVar25,&local_60);
        uVar29 = local_6e;
        uVar23 = uStack_77;
        uVar7 = uStack_77._7_1_;
        uVar8 = local_6e._6_2_;
      }
      else {
        pbVar21 = pbVar22 + 0x10;
        uVar7 = uStack_77._7_1_;
        uVar8 = local_6e._6_2_;
        uVar23 = uStack_77;
        uStack_77._7_1_ = uVar7;
        uVar29 = local_6e;
        local_6e._6_2_ = uVar8;
        FUN_006c096c(pbVar39,pbVar21,&local_60);
        uVar29 = local_6e;
        uVar23 = uStack_77;
        while( true ) {
          uVar7 = uStack_77._7_1_;
          uVar8 = local_6e._6_2_;
          if (pbVar21 == pbVar25) break;
          uStack_77._7_1_ = (undefined1)((ulong)uVar23 >> 0x38);
          local_6e._6_2_ = (undefined2)((ulong)uVar29 >> 0x30);
          bVar26 = *pbVar21;
          pbVar20 = pbVar21;
          local_80 = &local_60;
          while( true ) {
            local_6e = uVar29;
            uStack_77 = uVar23;
            uVar8 = local_6e._6_2_;
            uVar7 = uStack_77._7_1_;
            bVar36 = pbVar20[-1];
            uVar23 = uStack_77;
            uStack_77._7_1_ = uVar7;
            uVar29 = local_6e;
            local_6e._6_2_ = uVar8;
            cVar9 = FUN_006c03c0(&local_80,bVar26,bVar36);
            uVar29 = local_6e;
            uVar23 = uStack_77;
            if (cVar9 == '\0') break;
            *pbVar20 = bVar36;
            pbVar20 = pbVar20 + -1;
          }
          *pbVar20 = bVar26;
          pbVar21 = pbVar21 + 1;
        }
      }
    }
    local_6e._6_2_ = uVar8;
    uStack_77._7_1_ = uVar7;
    local_6e = uVar29;
    uStack_77 = uVar23;
    uVar37 = local_20;
    lVar18 = local_60;
    uVar8 = local_6e._6_2_;
    uVar7 = uStack_77._7_1_;
    lVar40 = *(long *)(local_60 + 0x770);
    lVar34 = *(long *)(local_60 + 0x3a0);
    lVar12 = lVar40 + (ulong)*pbVar39 * 0x20;
    lVar31 = (ulong)*(byte *)(lVar12 + 1) * 0x30;
    lVar35 = *(long *)(lVar34 + (ulong)*(byte *)(lVar40 + (ulong)*pbVar39 * 0x20) * 0x78);
    lVar11 = lVar35 + lVar31;
    if (*(int *)(lVar11 + 0x10) == 2) {
      lVar12 = *(long *)(local_60 + 0x980);
      local_78 = **(byte **)(lVar11 + 8);
      local_6f = (*(byte **)(lVar11 + 8))[9];
      uStack_77 = 0;
      uStack_77._7_1_ = 0;
      local_6e = 0;
      local_6e._6_2_ = 0;
      uVar41 = (ulong)local_20;
      uVar37 = *(uint *)(local_60 + 0x988);
      uVar27 = (ulong)uVar37;
      pbVar25 = (byte *)(lVar12 + uVar41 * 0x12);
      lVar31 = uVar27 * 0x12;
      pbVar22 = (byte *)(lVar12 + lVar31);
      if (pbVar25 == pbVar22) goto LAB_006c69ec;
      if (uVar37 < *(uint *)(local_60 + 0x98c)) {
        uVar23 = uStack_77;
        uVar29 = local_6e;
        if (pbVar22 != (byte *)0x0) goto LAB_006c6524;
LAB_006c6618:
        local_6e = uVar29;
        uStack_77 = uVar23;
        uVar8 = local_6e._6_2_;
        uVar7 = uStack_77._7_1_;
        puVar19 = (undefined1 *)0x0;
      }
      else {
        FUN_006beb1c(local_60 + 0x980,0);
        uVar29 = local_6e;
        uVar23 = uStack_77;
        lVar12 = *(long *)(lVar18 + 0x980);
        lVar31 = (ulong)*(uint *)(lVar18 + 0x988) * 0x12;
        pbVar25 = (byte *)(lVar12 + uVar41 * 0x12);
        uVar27 = (ulong)*(uint *)(lVar18 + 0x988);
        pbVar22 = (byte *)(lVar12 + lVar31);
        if (pbVar22 == (byte *)0x0) goto LAB_006c6618;
LAB_006c6524:
        local_6e = uVar29;
        uStack_77 = uVar23;
        uVar8 = local_6e._6_2_;
        uVar7 = uStack_77._7_1_;
        *(undefined8 *)pbVar22 = *(undefined8 *)(pbVar22 + -0x12);
        *(undefined8 *)(pbVar22 + 8) = *(undefined8 *)(pbVar22 + -10);
        *(undefined2 *)(pbVar22 + 0x10) = *(undefined2 *)(pbVar22 + -2);
        lVar12 = *(long *)(lVar18 + 0x980);
        lVar31 = (ulong)*(uint *)(lVar18 + 0x988) * 0x12;
        uVar27 = (ulong)*(uint *)(lVar18 + 0x988);
        puVar19 = (undefined1 *)(lVar12 + lVar31);
      }
      local_6e._6_2_ = uVar8;
      uStack_77._7_1_ = uVar7;
      uVar8 = local_6e._6_2_;
      uVar7 = uStack_77._7_1_;
      puVar3 = (undefined1 *)(lVar12 + lVar31 + -0x12);
      if (0 < ((long)puVar3 - (long)pbVar25 >> 1) * -0x71c71c71c71c71c7) {
        puVar14 = puVar3;
        do {
          puVar13 = puVar14 + -0x12;
          puVar19[-0x12] = *puVar13;
          *(undefined8 *)(puVar19 + -0x11) = *(undefined8 *)(puVar14 + -0x11);
          puVar19[-9] = puVar14[-9];
          *(undefined8 *)(puVar19 + -8) = *(undefined8 *)(puVar14 + -8);
          puVar14 = puVar13;
          puVar19 = puVar19 + -0x12;
        } while (puVar13 != puVar3 + -((long)puVar3 - (long)pbVar25));
        uVar27 = (ulong)*(uint *)(lVar18 + 0x988);
      }
      *(int *)(lVar18 + 0x988) = (int)(uVar27 + 1);
      pbVar22 = &local_78;
      if ((pbVar25 <= &local_78) &&
         (&local_78 < (byte *)(*(long *)(lVar18 + 0x980) + (uVar27 + 1 & 0xffffffff) * 0x12))) {
        pbVar22 = abStack_66;
      }
      *pbVar25 = *pbVar22;
      *(undefined8 *)(pbVar25 + 1) = *(undefined8 *)(pbVar22 + 1);
      pbVar25[9] = pbVar22[9];
      *(undefined8 *)(pbVar25 + 10) = *(undefined8 *)(pbVar22 + 10);
LAB_006c65d4:
      local_6e._6_2_ = uVar8;
      uStack_77._7_1_ = uVar7;
      uVar8 = local_6e._6_2_;
      uVar7 = uStack_77._7_1_;
      uVar23 = uStack_77;
      uVar29 = local_6e;
      if (*(int *)(lVar11 + 0x10) == 2) {
LAB_006c6430:
        local_6e._6_2_ = uVar8;
        uStack_77._7_1_ = uVar7;
        uVar8 = local_6e._6_2_;
        uVar7 = uStack_77._7_1_;
        uVar23 = uStack_77;
        uVar29 = local_6e;
        local_20 = local_20 + 1;
      }
    }
    else {
      uVar41 = (ulong)local_20;
      uVar43 = *(uint *)(local_60 + 0x988);
      if (local_20 == uVar43) {
        bVar26 = **(byte **)(lVar11 + 8);
        pbVar25 = (byte *)(*(long *)(local_60 + 0x980) + uVar41 * 0x12);
        if (*(int *)(*(long *)(local_60 + 0x10) + (ulong)bVar26 * 0x38 + 0x30) == 0) {
          local_6f = 0xff;
          local_78 = bVar26;
        }
        else {
          local_78 = 0xff;
          local_6f = bVar26;
        }
LAB_006c69ec:
        local_6e = 0;
        local_6e._6_2_ = 0;
        uStack_77 = 0;
        uStack_77._7_1_ = 0;
        uVar23 = uStack_77;
        uVar29 = local_6e;
        if (*(uint *)(local_60 + 0x98c) <= uVar37) {
          FUN_006beb1c(local_60 + 0x980,0);
          uVar29 = local_6e;
          uVar23 = uStack_77;
          uVar37 = *(uint *)(lVar18 + 0x988);
          pbVar25 = (byte *)(*(long *)(lVar18 + 0x980) + (ulong)uVar37 * 0x12);
        }
        local_6e = uVar29;
        uStack_77 = uVar23;
        uVar8 = local_6e._6_2_;
        uVar7 = uStack_77._7_1_;
        if (pbVar25 != (byte *)0x0) {
          *(ulong *)pbVar25 = CONCAT81(uStack_77,local_78);
          *(ulong *)(pbVar25 + 8) = CONCAT82(local_6e,CONCAT11(local_6f,uVar7));
          *(undefined2 *)(pbVar25 + 0x10) = uVar8;
          uVar37 = *(uint *)(lVar18 + 0x988);
        }
        *(uint *)(lVar18 + 0x988) = uVar37 + 1;
        goto LAB_006c65d4;
      }
      if (local_20 < uVar43) {
        lVar28 = *(long *)(local_60 + 0x10);
        do {
          pbVar25 = (byte *)(*(long *)(local_60 + 0x980) + uVar41 * 0x12);
          bVar26 = *(byte *)(*(long *)(local_60 + 0x980) + uVar41 * 0x12);
          if ((bVar26 == 0xff) &&
             (bVar36 = **(byte **)(lVar11 + 8), *(int *)(lVar28 + (ulong)bVar36 * 0x38 + 0x30) == 0)
             ) {
            *pbVar25 = bVar36;
            bVar26 = bVar36;
LAB_006c63dc:
            lVar18 = *(long *)(local_60 + 0x980);
            lVar11 = (ulong)local_20 * 0x12;
            lVar12 = lVar18 + lVar11;
            bVar5 = *(byte *)(lVar18 + lVar11);
            uVar29 = *(undefined8 *)(lVar12 + 1);
            bVar36 = *(byte *)(lVar12 + 9);
            uVar23 = *(undefined8 *)(lVar12 + 10);
            *(byte *)(lVar18 + lVar11) = bVar26;
            *(undefined8 *)(lVar12 + 1) = *(undefined8 *)(pbVar25 + 1);
            *(byte *)(lVar12 + 9) = pbVar25[9];
            *(undefined8 *)(lVar12 + 10) = *(undefined8 *)(pbVar25 + 10);
            *pbVar25 = bVar5;
            *(undefined8 *)(pbVar25 + 1) = uVar29;
            pbVar25[9] = bVar36;
            *(undefined8 *)(pbVar25 + 10) = uVar23;
            goto LAB_006c6430;
          }
          if ((pbVar25[9] == 0xff) &&
             (*(int *)(lVar28 + (ulong)**(byte **)(lVar11 + 8) * 0x38 + 0x30) == 1)) {
            pbVar25[9] = **(byte **)(lVar11 + 8);
            goto LAB_006c63dc;
          }
          uVar1 = (int)uVar41 + 1;
          uVar41 = (ulong)uVar1;
        } while (uVar1 < uVar43);
      }
      else {
        lVar28 = *(long *)(local_60 + 0x10);
      }
      bVar26 = *(byte *)(lVar35 + lVar31);
      lVar35 = *(long *)(lVar34 + (ulong)bVar26 * 0x78);
      uVar1 = *(uint *)(lVar34 + (ulong)bVar26 * 0x78 + 8);
      lVar32 = (ulong)uVar1 * 0x30;
      uVar41 = (ulong)uVar1;
      lVar34 = (lVar32 >> 4) * -0x5555555555555555 >> 2;
      lVar31 = lVar35;
      while( true ) {
        uVar23 = uStack_77;
        uVar29 = local_6e;
        uStack_77._7_1_ = uVar7;
        local_6e._6_2_ = uVar8;
        if (lVar34 == 0) break;
        if (*(uint *)(lVar31 + 0x10) != 2) {
          pcVar15 = *(char **)(lVar31 + 8);
          pcVar17 = *(char **)(lVar11 + 8);
          pcVar4 = pcVar15 + (ulong)*(uint *)(lVar31 + 0x10) * 9;
          while( true ) {
            if (pcVar15 == pcVar4) goto LAB_006c66dc;
            if (*pcVar15 != *pcVar17) break;
            pcVar15 = pcVar15 + 9;
            pcVar17 = pcVar17 + 9;
          }
        }
        if (*(uint *)(lVar31 + 0x40) != 2) {
          pcVar15 = *(char **)(lVar31 + 0x38);
          lVar33 = lVar31 + 0x30;
          pcVar17 = *(char **)(lVar11 + 8);
          pcVar4 = pcVar15 + (ulong)*(uint *)(lVar31 + 0x40) * 9;
          if (pcVar15 == pcVar4) goto LAB_006c66e0;
          while (*pcVar15 == *pcVar17) {
            pcVar15 = pcVar15 + 9;
            pcVar17 = pcVar17 + 9;
            if (pcVar15 == pcVar4) goto LAB_006c66e0;
          }
        }
        if (*(uint *)(lVar31 + 0x70) != 2) {
          pcVar15 = *(char **)(lVar31 + 0x68);
          lVar33 = lVar31 + 0x60;
          pcVar17 = *(char **)(lVar11 + 8);
          pcVar4 = pcVar15 + (ulong)*(uint *)(lVar31 + 0x70) * 9;
          if (pcVar15 == pcVar4) goto LAB_006c66e0;
          while (*pcVar15 == *pcVar17) {
            pcVar15 = pcVar15 + 9;
            pcVar17 = pcVar17 + 9;
            if (pcVar15 == pcVar4) goto LAB_006c66e0;
          }
        }
        if (*(uint *)(lVar31 + 0xa0) != 2) {
          pcVar15 = *(char **)(lVar31 + 0x98);
          lVar33 = lVar31 + 0x90;
          pcVar17 = *(char **)(lVar11 + 8);
          pcVar4 = pcVar15 + (ulong)*(uint *)(lVar31 + 0xa0) * 9;
          if (pcVar15 == pcVar4) goto LAB_006c66e0;
          while (*pcVar15 == *pcVar17) {
            pcVar15 = pcVar15 + 9;
            pcVar17 = pcVar17 + 9;
            if (pcVar15 == pcVar4) goto LAB_006c66e0;
          }
        }
        lVar31 = lVar31 + 0xc0;
        lVar34 = lVar34 + -1;
      }
      lVar33 = lVar35 + lVar32;
      lVar34 = (lVar33 - lVar31 >> 4) * -0x5555555555555555;
      if (lVar34 == 2) {
LAB_006c6da4:
        local_6e._6_2_ = uVar8;
        uStack_77._7_1_ = uVar7;
        local_6e = uVar29;
        uStack_77 = uVar23;
        uVar8 = local_6e._6_2_;
        uVar7 = uStack_77._7_1_;
        uVar23 = uStack_77;
        uStack_77._7_1_ = uVar7;
        uVar29 = local_6e;
        local_6e._6_2_ = uVar8;
        cVar9 = FUN_006bdde0(lVar31,lVar11);
        uVar29 = local_6e;
        uVar23 = uStack_77;
        uVar7 = uStack_77._7_1_;
        uVar8 = local_6e._6_2_;
        if (cVar9 == '\0') {
          lVar31 = lVar31 + 0x30;
LAB_006c6c1c:
          local_6e = uVar29;
          uStack_77 = uVar23;
          uVar8 = local_6e._6_2_;
          uVar7 = uStack_77._7_1_;
          uVar23 = uStack_77;
          uStack_77._7_1_ = uVar7;
          uVar29 = local_6e;
          local_6e._6_2_ = uVar8;
          cVar9 = FUN_006bdde0(lVar31,lVar11);
          uVar29 = local_6e;
          uVar23 = uStack_77;
          if (cVar9 == '\0') {
            lVar31 = lVar33;
          }
          lVar33 = lVar31;
        }
        else {
LAB_006c66dc:
          local_6e._6_2_ = uVar8;
          uStack_77._7_1_ = uVar7;
          local_6e = uVar29;
          uStack_77 = uVar23;
          uVar8 = local_6e._6_2_;
          uVar7 = uStack_77._7_1_;
          lVar33 = lVar31;
          uVar23 = uStack_77;
          uVar29 = local_6e;
          uStack_77._7_1_ = uVar7;
          local_6e._6_2_ = uVar8;
        }
      }
      else {
        if (lVar34 == 3) {
          uVar23 = uStack_77;
          uVar29 = local_6e;
          cVar9 = FUN_006bdde0(lVar31,lVar11);
          uVar29 = local_6e;
          uVar23 = uStack_77;
          uVar7 = uStack_77._7_1_;
          uVar8 = local_6e._6_2_;
          if (cVar9 == '\0') {
            lVar31 = lVar31 + 0x30;
            goto LAB_006c6da4;
          }
          goto LAB_006c66dc;
        }
        if (lVar34 == 1) goto LAB_006c6c1c;
      }
LAB_006c66e0:
      local_6e = uVar29;
      uStack_77 = uVar23;
      uVar8 = local_6e._6_2_;
      uVar29 = local_6e;
      uVar7 = uStack_77._7_1_;
      uVar23 = uStack_77;
      uVar16 = (lVar33 - lVar35 >> 4) * -0x5555555555555555;
      uVar27 = (uVar16 & 0xff) + 1;
      uVar6 = 0;
      if (uVar41 != 0) {
        uVar6 = uVar27 / uVar41;
      }
      uVar27 = uVar27 - uVar6 * uVar41;
      uStack_77._7_1_ = uVar7;
      local_6e._6_2_ = uVar8;
      if ((uVar27 != (uVar16 & 0xff)) && (lVar35 = lVar35 + uVar27 * 0x30, lVar35 != 0)) {
        uVar41 = (ulong)local_38;
        pbVar21 = local_40 + uVar41;
        lVar34 = (long)pbVar21 - (long)pbVar42;
        lVar31 = lVar34 >> 2;
        pbVar25 = pbVar42;
        if (lVar31 < 1) {
LAB_006c6cb0:
          if (lVar34 == 2) {
LAB_006c6cf4:
            lVar34 = lVar40 + (ulong)*pbVar25 * 0x20;
            if (*(byte *)(lVar40 + (ulong)*pbVar25 * 0x20) == bVar26) goto LAB_006c6bcc;
            pbVar25 = pbVar25 + 1;
          }
          else {
            if (lVar34 == 3) {
              lVar34 = lVar40 + (ulong)*pbVar25 * 0x20;
              if (*(byte *)(lVar40 + (ulong)*pbVar25 * 0x20) == bVar26) goto LAB_006c6bcc;
              pbVar25 = pbVar25 + 1;
              goto LAB_006c6cf4;
            }
            if (lVar34 != 1) {
              lVar34 = lVar40 + (ulong)local_40[uVar41] * 0x20;
              goto LAB_006c67e4;
            }
          }
          lVar34 = lVar40 + (ulong)*pbVar25 * 0x20;
          if (*(byte *)(lVar40 + (ulong)*pbVar25 * 0x20) != bVar26) {
            lVar34 = lVar40 + (ulong)local_40[uVar41] * 0x20;
            goto LAB_006c67e4;
          }
LAB_006c6bcc:
          pbVar20 = *(byte **)(lVar34 + 8);
          pbVar22 = pbVar20 + *(uint *)(lVar34 + 0x10);
          if (pbVar20 == pbVar22) goto LAB_006c6be8;
LAB_006c67f8:
          uVar41 = 0;
          do {
            pbVar21 = pbVar20 + 1;
            if ((1L << (*pbVar20 & 0x3f) & local_58[*pbVar20 >> 6]) == 0) {
              uVar41 = uVar41 + 1;
            }
            pbVar20 = pbVar21;
          } while (pbVar21 != pbVar22);
        }
        else {
          lVar34 = lVar40 + (ulong)*pbVar42 * 0x20;
          if (*(byte *)(lVar40 + (ulong)*pbVar42 * 0x20) == bVar26) goto LAB_006c6bcc;
          lVar34 = lVar40 + (ulong)pbVar22[2] * 0x20;
          pbVar20 = pbVar42;
          if (*(byte *)(lVar40 + (ulong)pbVar22[2] * 0x20) == bVar26) {
            pbVar21 = pbVar22 + 2;
          }
          else {
            while( true ) {
              pbVar25 = pbVar20 + 4;
              lVar34 = lVar40 + (ulong)pbVar20[2] * 0x20;
              if (*(byte *)(lVar40 + (ulong)pbVar20[2] * 0x20) == bVar26) break;
              lVar34 = lVar40 + (ulong)pbVar20[3] * 0x20;
              if (*(byte *)(lVar40 + (ulong)pbVar20[3] * 0x20) == bVar26) {
                pbVar21 = pbVar20 + 3;
                goto LAB_006c67e4;
              }
              lVar31 = lVar31 + -1;
              if (lVar31 == 0) {
                lVar34 = (long)pbVar21 - (long)pbVar25;
                goto LAB_006c6cb0;
              }
              lVar34 = lVar40 + (ulong)pbVar20[4] * 0x20;
              if (*(byte *)(lVar40 + (ulong)pbVar20[4] * 0x20) == bVar26) goto LAB_006c6bcc;
              lVar34 = lVar40 + (ulong)pbVar20[5] * 0x20;
              if (*(byte *)(lVar40 + (ulong)pbVar20[5] * 0x20) == bVar26) {
                pbVar21 = pbVar20 + 5;
                goto LAB_006c67e4;
              }
              pbVar20 = pbVar25;
            }
            pbVar21 = pbVar20 + 2;
          }
LAB_006c67e4:
          pbVar20 = *(byte **)(lVar34 + 8);
          pbVar22 = pbVar20 + *(uint *)(lVar34 + 0x10);
          pbVar25 = pbVar21;
          if (pbVar20 != pbVar22) goto LAB_006c67f8;
LAB_006c6be8:
          uVar41 = 0;
        }
        pbVar22 = *(byte **)(lVar12 + 8);
        if (pbVar22 != pbVar22 + *(uint *)(lVar12 + 0x10)) {
          uVar27 = 0;
          pbVar21 = pbVar22;
          do {
            pbVar20 = pbVar21 + 1;
            if ((1L << (*pbVar21 & 0x3f) & local_58[*pbVar21 >> 6]) == 0) {
              uVar27 = uVar27 + 1;
            }
            pbVar21 = pbVar20;
          } while (pbVar20 != pbVar22 + *(uint *)(lVar12 + 0x10));
          if (uVar41 < uVar27) goto LAB_006c686c;
        }
        if (uVar37 < uVar43) {
          do {
            pbVar22 = (byte *)(*(long *)(lVar18 + 0x980) + (ulong)uVar37 * 0x12);
            bVar26 = *(byte *)(*(long *)(lVar18 + 0x980) + (ulong)uVar37 * 0x12);
            if ((bVar26 == 0xff) &&
               (bVar36 = **(byte **)(lVar35 + 8),
               *(int *)(lVar28 + (ulong)bVar36 * 0x38 + 0x30) == 0)) {
              *pbVar22 = bVar36;
              bVar26 = bVar36;
LAB_006c6b34:
              lVar18 = *(long *)(lVar18 + 0x980);
              lVar11 = (ulong)local_20 * 0x12;
              lVar12 = lVar18 + lVar11;
              bVar5 = *(byte *)(lVar18 + lVar11);
              uVar30 = *(undefined8 *)(lVar12 + 1);
              bVar36 = *(byte *)(lVar12 + 9);
              uVar24 = *(undefined8 *)(lVar12 + 10);
              *(byte *)(lVar18 + lVar11) = bVar26;
              *(undefined8 *)(lVar12 + 1) = *(undefined8 *)(pbVar22 + 1);
              *(byte *)(lVar12 + 9) = pbVar22[9];
              *(undefined8 *)(lVar12 + 10) = *(undefined8 *)(pbVar22 + 10);
              *pbVar22 = bVar5;
              *(undefined8 *)(pbVar22 + 1) = uVar30;
              pbVar22[9] = bVar36;
              *(undefined8 *)(pbVar22 + 10) = uVar24;
              bVar26 = *pbVar39;
              *pbVar39 = *pbVar25;
              *pbVar25 = bVar26;
              local_20 = local_20 + 1;
              uVar7 = uStack_77._7_1_;
              uVar8 = local_6e._6_2_;
              goto LAB_006c643c;
            }
            if ((pbVar22[9] == 0xff) &&
               (*(int *)(lVar28 + (ulong)**(byte **)(lVar35 + 8) * 0x38 + 0x30) == 1)) {
              pbVar22[9] = **(byte **)(lVar35 + 8);
              goto LAB_006c6b34;
            }
            uVar37 = uVar37 + 1;
          } while (uVar37 < uVar43);
        }
      }
LAB_006c686c:
      bVar26 = **(byte **)(lVar11 + 8);
      if (*(int *)(lVar28 + (ulong)bVar26 * 0x38 + 0x30) == 0) {
        bVar36 = bVar26;
        bVar26 = 0xff;
      }
      else {
        bVar36 = 0xff;
      }
      if (*(uint *)(lVar18 + 0x98c) <= uVar43) {
        FUN_006beb1c(lVar18 + 0x980,0);
        uVar29 = local_6e;
        uVar23 = uStack_77;
        uVar43 = *(uint *)(lVar18 + 0x988);
        uVar7 = uStack_77._7_1_;
        uVar8 = local_6e._6_2_;
      }
      local_6e._6_2_ = uVar8;
      uStack_77._7_1_ = uVar7;
      local_6e = uVar29;
      uStack_77 = uVar23;
      uVar8 = local_6e._6_2_;
      uVar7 = uStack_77._7_1_;
      lVar12 = *(long *)(lVar18 + 0x980) + (ulong)uVar43 * 0x12;
      if (lVar12 != 0) {
        *(byte *)(*(long *)(lVar18 + 0x980) + (ulong)uVar43 * 0x12) = bVar36;
        *(undefined8 *)(lVar12 + 1) = 0;
        *(byte *)(lVar12 + 9) = bVar26;
        *(undefined8 *)(lVar12 + 10) = 0;
        uVar43 = *(uint *)(lVar18 + 0x988);
      }
      *(uint *)(lVar18 + 0x988) = uVar43 + 1;
      uVar23 = uStack_77;
      uVar29 = local_6e;
    }
LAB_006c643c:
    local_6e._6_2_ = uVar8;
    uStack_77._7_1_ = uVar7;
    local_6e = uVar29;
    uStack_77 = uVar23;
    uVar8 = local_6e._6_2_;
    uVar7 = uStack_77._7_1_;
    lVar12 = *(long *)(local_60 + 0x770) + (ulong)*pbVar39 * 0x20;
    pbVar25 = *(byte **)(lVar12 + 8);
    pbVar22 = pbVar25 + *(uint *)(lVar12 + 0x10);
    for (; pbVar25 != pbVar22; pbVar25 = pbVar25 + 1) {
      bVar26 = *pbVar25 >> 6;
      local_58[bVar26] = local_58[bVar26] | 1L << (*pbVar25 & 0x3f);
    }
    pbVar39 = pbVar39 + 1;
    pbVar22 = pbVar42;
  } while( true );
}

