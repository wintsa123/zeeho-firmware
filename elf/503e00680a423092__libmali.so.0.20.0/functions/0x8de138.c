// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_008de138
// address: 0x8de138
// body: available
// range: 0x8de138-0x8df6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008de138(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 uVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  undefined8 uVar19;
  ulong *puVar20;
  ulong uVar21;
  long *plVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined8 uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [12];
  char *local_1b0;
  uint local_1a8;
  undefined8 local_170;
  undefined8 local_168;
  long *local_c0;
  ulong uStack_b8;
  ulong local_b0;
  long local_98;
  long local_90;
  undefined4 local_88;
  long local_80;
  undefined4 local_78;
  byte local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long *local_48;
  uint local_40;
  undefined4 uStack_3c;
  ulong local_38;
  long *local_30;
  ulong uStack_28;
  ulong local_20;
  long *local_18;
  ulong local_10;
  int local_8;
  uint uStack_4;
  
  puVar10 = *(undefined8 **)(param_2 + 0x20);
  local_90 = *(long *)(param_2 + 0x40);
  uVar13 = *puVar10;
  uVar25 = puVar10[1];
  uVar21 = puVar10[0xb];
  lVar33 = puVar10[10];
  uVar2 = *(uint *)(puVar10 + 0xb);
  if (local_90 != 0) {
    FUN_00ef4498(&local_90,local_90,2);
  }
  local_88 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
  lVar11 = *(long *)(param_2 + 0x60);
  local_60 = *(undefined8 *)(lVar11 + 0x28);
  uStack_58 = *(undefined8 *)(lVar11 + 0x30);
  local_50 = *(undefined8 *)(lVar11 + 0x38);
  if ((*(byte *)(param_2 + 0x1b) >> 2 & 1) == 0) {
    puVar10 = *(undefined8 **)(param_2 + 0x20);
    uVar15 = *puVar10;
    uVar24 = puVar10[1];
    lVar11 = puVar10[10];
    uVar26 = puVar10[0xb];
    uVar29 = (ulong)*(uint *)(puVar10 + 0xb);
    FUN_00a7a8d4();
    lVar18 = *(long *)(param_2 + 0x60);
    local_80 = *(long *)(param_2 + 0x40);
    local_30 = *(long **)(lVar18 + 0x28);
    uStack_28 = *(ulong *)(lVar18 + 0x30);
    local_20 = *(ulong *)(lVar18 + 0x38);
    if (local_80 != 0) {
      FUN_00ef4498(&local_80,local_80,2);
    }
    local_78 = *(undefined4 *)(param_2 + 0x3c);
    lVar18 = *(long *)(param_2 + 0x20);
    lVar32 = *(long *)(lVar18 + 0x28);
    if ((*(short *)(lVar32 + 0x18) == 0xb) || (*(short *)(lVar32 + 0x18) == 0x22)) {
      if (**(char **)(lVar32 + 0x28) == '\t') {
        if (*(long *)(*(long *)(param_1 + 8) + 0x98) == 0) goto LAB_008de258;
        lVar31 = *(long *)(lVar32 + 0x50);
        lVar18 = FUN_00fcdc28();
        uVar23 = *(undefined8 *)(param_1 + 0x10);
        if (*(long *)(lVar31 + 0x20) == lVar18) {
          FUN_00fd4a20(&local_48,lVar31 + 0x20);
        }
        else {
          FUN_00fd1234();
        }
        FUN_00fda678(&local_70,&local_48,0x20);
        local_18 = *(long **)(lVar32 + 0x40);
        if (local_18 != (long *)0x0) {
          FUN_00ef4498(&local_18,local_18,2);
        }
        uVar19 = 5;
LAB_008deb58:
        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar32 + 0x3c));
        auVar34 = FUN_007e2c9c(uVar23,&local_70,&local_18,uVar19,0,0,0);
        if (local_18 != (long *)0x0) {
          FUN_00ef1b74(&local_18);
        }
        if ((0x40 < (uint)local_68) && ((void *)CONCAT71(uStack_6f,local_70) != (void *)0x0)) {
          operator_delete__((void *)CONCAT71(uStack_6f,local_70));
        }
        if ((0x40 < local_40) && (local_48 != (long *)0x0)) {
          operator_delete__(local_48);
        }
        puVar20 = *(ulong **)(param_2 + 0x60);
        local_c0 = (long *)*puVar20;
        uStack_b8 = puVar20[1];
        local_b0 = puVar20[2];
        lVar11 = FUN_007d8368(*(undefined8 *)(param_1 + 0x10),uVar15,uVar24,&local_80,auVar34._0_8_,
                              auVar34._8_8_,lVar11,uVar26 & 0xffffffff00000000 | uVar29,&local_c0);
      }
      else {
        if (**(char **)(lVar32 + 0x28) != '\n') goto LAB_008de258;
        if (*(long *)(*(long *)(param_1 + 8) + 0xa0) != 0) {
          lVar31 = *(long *)(lVar32 + 0x50);
          lVar18 = FUN_00fcdc28();
          uVar23 = *(undefined8 *)(param_1 + 0x10);
          if (*(long *)(lVar31 + 0x20) == lVar18) {
            FUN_00fd4a20(&local_48,lVar31 + 0x20);
          }
          else {
            FUN_00fd1234(&local_48,lVar31 + 0x20);
          }
          FUN_00fda678(&local_70,&local_48,0x40);
          local_18 = *(long **)(lVar32 + 0x40);
          if (local_18 != (long *)0x0) {
            FUN_00ef4498(&local_18,local_18,2);
          }
          uVar19 = 6;
          goto LAB_008deb58;
        }
        if ((*(long *)(*(long *)(param_1 + 8) + 0x98) == 0) ||
           ((*(byte *)(param_2 + 0x1a) >> 3 & 1) != 0)) goto LAB_008de258;
        lVar32 = *(long *)(lVar32 + 0x50);
        lVar18 = FUN_00fcdc28();
        if (*(long *)(lVar32 + 0x20) == lVar18) {
          FUN_00fd4a20(&local_70,lVar32 + 0x20);
        }
        else {
          FUN_00fd1234();
        }
        uVar23 = *(undefined8 *)(param_1 + 0x10);
        FUN_00fda330(&local_18,&local_70,0x20);
        auVar34 = FUN_007e2c9c(uVar23,&local_18,&local_80,5,0,0,0);
        if ((0x40 < (uint)local_10) && (local_18 != (long *)0x0)) {
          operator_delete__(local_18);
        }
        uVar23 = *(undefined8 *)(param_1 + 0x10);
        local_10 = CONCAT44(local_10._4_4_,(uint)local_68);
        if ((uint)local_68 < 0x41) {
          local_18 = (long *)CONCAT71(uStack_6f,local_70);
          uVar6 = (uint)local_68;
LAB_008df244:
          if (uVar6 == 0x20) {
            local_18 = (long *)0x0;
          }
          else {
            local_18 = (long *)((ulong)local_18 >> 0x20);
          }
        }
        else {
          FUN_00fd8bd8(&local_18,&local_70);
          uVar6 = (uint)local_10;
          if ((uint)local_10 < 0x41) goto LAB_008df244;
          FUN_00fdefb0(&local_18,0x20);
        }
        FUN_00fda330(&local_48,&local_18,0x20);
        auVar35 = FUN_007e2c9c(uVar23,&local_48,&local_80,5,0,0,0);
        if ((0x40 < local_40) && (local_48 != (long *)0x0)) {
          operator_delete__(local_48);
        }
        if ((0x40 < (uint)local_10) && (local_18 != (long *)0x0)) {
          operator_delete__(local_18);
        }
        pcVar14 = (char *)FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x20));
        local_170 = auVar34._0_8_;
        local_168 = auVar35._0_8_;
        uVar6 = auVar35._8_4_;
        uVar1 = auVar34._8_4_;
        if (*pcVar14 != '\0') {
          local_170 = auVar35._0_8_;
          local_168 = auVar34._0_8_;
          uVar6 = auVar34._8_4_;
          uVar1 = auVar35._8_4_;
        }
        puVar10 = *(undefined8 **)(param_2 + 0x60);
        uVar28 = uVar26 & 0xffffffff00000000 | uVar29;
        local_c0 = (long *)*puVar10;
        uStack_b8 = puVar10[1];
        uVar27 = auVar34._8_8_ & 0xffffffff00000000;
        local_b0 = puVar10[2];
        auVar34 = FUN_007d8368(*(undefined8 *)(param_1 + 0x10),uVar15,uVar24,&local_80,local_170,
                               uVar27 | uVar1,lVar11,uVar28,&local_c0);
        uVar3 = *(undefined1 *)(*(long *)(lVar11 + 0x28) + uVar29 * 0x10);
        uVar30 = *(undefined8 *)(param_1 + 0x10);
        uVar19 = *(undefined8 *)(*(long *)(lVar11 + 0x28) + uVar29 * 0x10 + 8);
        uVar23 = FUN_007e2ee4(uVar30,4,&local_80,uVar3,uVar19,0,0);
        auVar36 = FUN_007e3d8c(uVar30,0x35,&local_80,uVar3,uVar19,lVar11,uVar28,uVar19,uVar23);
        puVar20 = *(ulong **)(param_2 + 0x60);
        plVar12 = (long *)(*puVar20 & 0xfffffffffffffff8);
        if (plVar12 == (long *)0x0) {
          uStack_4 = *(uint *)((long)puVar20 + 0x14);
          local_18 = (long *)0x0;
          local_10 = 0;
          local_8 = (uint)local_8._1_3_ << 8;
        }
        else if (((uint)*puVar20 >> 2 & 1) == 0) {
          local_8 = CONCAT31(local_8._1_3_,(char)puVar20[2]);
          local_10 = puVar20[1] + 4;
          lVar11 = *plVar12;
          if (*(char *)(lVar11 + 8) == '\x10') {
            lVar11 = **(long **)(lVar11 + 0x10);
          }
          uStack_4 = *(uint *)(lVar11 + 8) >> 8;
          local_18 = plVar12;
        }
        else {
          local_10 = puVar20[1] + 4;
          local_8 = CONCAT31(local_8._1_3_,(char)puVar20[2]);
          local_18 = (long *)((ulong)plVar12 | 4);
          uStack_4 = *(uint *)((long)plVar12 + 0xc);
        }
        local_b0 = CONCAT44(uStack_4,local_8);
        local_c0 = local_18;
        uStack_b8 = local_10;
        uVar15 = FUN_007d8368(*(undefined8 *)(param_1 + 0x10),uVar15,uVar24,&local_80,local_168,
                              auVar35._8_8_ & 0xffffffff00000000 | (ulong)uVar6,auVar36._0_8_,
                              uVar26 & 0xffffffff00000000 | auVar36._8_8_ & 0xffffffff,&local_c0);
        lVar11 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),2,&local_80,1,0,auVar34._0_8_,
                              uVar27 | auVar34._8_8_ & 0xffffffff,*(undefined8 *)(param_1 + 0x10),
                              uVar15);
        if ((0x40 < (uint)local_68) && ((void *)CONCAT71(uStack_6f,local_70) != (void *)0x0)) {
          operator_delete__((void *)CONCAT71(uStack_6f,local_70));
        }
      }
      if (local_80 != 0) goto LAB_008de268;
LAB_008de270:
      if (lVar11 != 0) {
        local_98 = lVar11;
        FUN_007ec4c4(*(undefined8 *)(param_1 + 0x10),param_2,lVar11);
        if (*(long *)(param_1 + 0x20) != 0) {
          FUN_008dbfc0(*(long *)(param_1 + 0x20),&local_98);
        }
        plVar22 = *(long **)(param_1 + 0x18);
        plVar12 = (long *)*plVar22;
        local_80 = param_2;
        if (plVar12 == (long *)plVar22[1]) {
          plVar16 = plVar12 + *(uint *)((long)plVar22 + 0x14);
          if (plVar12 == plVar16) {
            plVar16 = plVar12;
          }
          else {
            do {
              if (param_2 == *plVar12) goto LAB_008de2e4;
              plVar12 = plVar12 + 1;
            } while (plVar16 != plVar12);
            plVar12 = plVar16;
          }
        }
        else {
          plVar12 = (long *)FUN_00ffdd34(plVar22,param_2);
          if (param_2 == *plVar12) {
            if (*plVar22 == plVar22[1]) {
              plVar16 = (long *)(*plVar22 + (ulong)*(uint *)((long)plVar22 + 0x14) * 8);
            }
            else {
              plVar16 = (long *)(plVar22[1] + (ulong)*(uint *)(plVar22 + 2) * 8);
            }
          }
          else if (*plVar22 == plVar22[1]) {
            plVar12 = (long *)(*plVar22 + (ulong)*(uint *)((long)plVar22 + 0x14) * 8);
            plVar16 = plVar12;
          }
          else {
            plVar12 = (long *)(plVar22[1] + (ulong)*(uint *)(plVar22 + 2) * 8);
            plVar16 = plVar12;
          }
        }
LAB_008de2e4:
        if (plVar16 != plVar12) {
          *plVar12 = -2;
          *(int *)(plVar22 + 3) = (int)plVar22[3] + 1;
        }
        if (*(long *)(param_1 + 0x20) != 0) {
          FUN_008dbfc0(*(long *)(param_1 + 0x20),&local_80);
        }
        goto LAB_008de310;
      }
      lVar18 = *(long *)(param_2 + 0x20);
    }
    else {
LAB_008de258:
      if (local_80 != 0) {
        lVar11 = 0;
LAB_008de268:
        FUN_00ef1b74(&local_80);
        goto LAB_008de270;
      }
    }
    uVar29 = *(ulong *)(lVar18 + 0x30);
    plVar12 = *(long **)(param_1 + 8);
    bVar4 = *(byte *)(*(long *)(*(long *)(lVar18 + 0x28) + 0x28) +
                     (ulong)*(uint *)(lVar18 + 0x30) * 0x10);
    uVar26 = (ulong)bVar4;
    cVar5 = *(char *)((long)plVar12 + uVar26 * 0x113 + 0xaeb);
    if (cVar5 == '\x01') {
      if ((long *)plVar12[0x2994] == (long *)0x0) {
LAB_008defb0:
        do {
          do {
            uVar6 = (int)uVar26 + 1;
            uVar26 = (ulong)(byte)uVar6;
            uVar6 = uVar6 & 0xff;
          } while (uVar6 == 0);
        } while ((plVar12[(long)(int)uVar6 + 0xe] == 0) ||
                (*(char *)((long)plVar12 + uVar26 * 0x113 + 0xaeb) == '\x01'));
      }
      else {
        plVar22 = (long *)plVar12[0x2994];
        plVar16 = plVar12 + 0x2993;
        do {
          if ((*(uint *)(plVar22 + 4) < 0xcb) ||
             ((*(uint *)(plVar22 + 4) == 0xcb && (*(byte *)((long)plVar22 + 0x24) < bVar4)))) {
            plVar17 = (long *)plVar22[3];
          }
          else {
            plVar17 = (long *)plVar22[2];
            plVar16 = plVar22;
          }
          plVar22 = plVar17;
        } while (plVar17 != (long *)0x0);
        if (((plVar12 + 0x2993 == plVar16) || (0xcb < *(uint *)(plVar16 + 4))) ||
           ((*(uint *)(plVar16 + 4) == 0xcb && (bVar4 < *(byte *)((long)plVar16 + 0x24)))))
        goto LAB_008defb0;
        uVar26 = (ulong)*(byte *)(plVar16 + 5);
      }
      auVar34 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0xac,&local_90,uVar26,0,
                             *(long *)(lVar18 + 0x28),
                             uVar29 & 0xffffffff00000000 | (ulong)*(uint *)(lVar18 + 0x30),0);
      puVar20 = *(ulong **)(param_2 + 0x60);
      local_c0 = (long *)*puVar20;
      uStack_b8 = puVar20[1];
      local_b0 = puVar20[2];
      auVar34 = FUN_007d8368(*(undefined8 *)(param_1 + 0x10),uVar13,uVar25,&local_90,auVar34._0_8_,
                             uVar29 & 0xffffffff00000000 | auVar34._8_8_ & 0xffffffff,lVar33,
                             uVar21 & 0xffffffff00000000 | (ulong)uVar2,&local_c0);
    }
    else if (cVar5 == '\0') {
      uVar3 = *(undefined1 *)(param_2 + 0x50);
      uVar25 = *(undefined8 *)(param_2 + 0x58);
      uVar8 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60));
      uVar9 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
      uVar13 = FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x20));
      cVar5 = FUN_00b2e394(*(undefined8 *)(param_1 + 8),
                           *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x30),uVar13,uVar3,uVar25,
                           uVar8,uVar9,0);
joined_r0x008de52c:
      if (cVar5 != '\0') goto LAB_008de310;
      auVar34 = FUN_0085f6f4(*(undefined8 *)(param_1 + 8),param_2,*(undefined8 *)(param_1 + 0x10));
    }
    else {
LAB_008deaa0:
      auVar34 = (**(code **)(*plVar12 + 0x590))(plVar12,param_2,0,*(undefined8 *)(param_1 + 0x10));
      if ((auVar34._0_8_ == 0) || ((param_2 == auVar34._0_8_ && (auVar34._8_4_ == 0))))
      goto LAB_008de310;
    }
  }
  else {
    lVar11 = *(long *)(param_2 + 0x20);
    local_70 = *(byte *)(param_2 + 0x50);
    local_68 = *(undefined8 *)(param_2 + 0x58);
    uVar26 = *(ulong *)(lVar11 + 0x30);
    lVar18 = *(long *)(lVar11 + 0x28);
    uVar29 = (ulong)*(uint *)(lVar11 + 0x30);
    if (local_70 == 0) {
      uVar6 = FUN_00b44b5c();
      local_1b0 = (char *)FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x20));
      local_1a8 = (uint)local_70;
      if (local_1a8 == 0) goto LAB_008de398;
LAB_008de56c:
      iVar7 = FUN_005c814c(&local_70);
    }
    else {
      uVar6 = FUN_005c814c(&local_70);
      local_1b0 = (char *)FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x20));
      local_1a8 = (uint)local_70;
      if (local_1a8 != 0) goto LAB_008de56c;
LAB_008de398:
      iVar7 = FUN_00b44b5c();
    }
    uVar1 = iVar7 + 7U & 0xfffffff8;
    if (uVar1 == uVar6) {
      if ((uVar6 - 1 & uVar6) == 0) {
        plVar12 = *(long **)(param_1 + 8);
        bVar4 = *(byte *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28) +
                         (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10);
        if ((bVar4 == 0) || (local_1a8 == 0)) {
          if (local_1a8 != 0) goto LAB_008df0bc;
LAB_008df50c:
          lVar11 = *(long *)(param_1 + 0x10);
          FUN_00b2b05c(&local_18,plVar12,*(undefined8 *)(lVar11 + 0x30),CONCAT71(uStack_6f,local_70)
                       ,local_68);
          auVar34 = FUN_007df47c(lVar11,0x9f,&local_90,local_10 & 0xff,CONCAT44(uStack_4,local_8),
                                 lVar18,uVar26 & 0xffffffff00000000 | uVar29,0);
          puVar20 = *(ulong **)(param_2 + 0x60);
          local_c0 = (long *)*puVar20;
          uStack_b8 = puVar20[1];
          local_b0 = puVar20[2];
          auVar37 = FUN_007d8ac0(*(undefined8 *)(param_1 + 0x10),uVar13,uVar25,&local_90,
                                 auVar34._0_8_,
                                 uVar26 & 0xffffffff00000000 | auVar34._8_8_ & 0xffffffff,lVar33,
                                 uVar21 & 0xffffffff00000000 | (ulong)uVar2,&local_c0);
LAB_008df170:
          FUN_008ddcf0(param_1,param_2,0,auVar37._0_8_,auVar37._8_4_);
          goto LAB_008de310;
        }
        cVar5 = *(char *)((long)plVar12 + (ulong)(byte)local_1a8 + (ulong)bVar4 * 0x7c + 0x10774);
        if (cVar5 == '\x02') {
LAB_008df0bc:
          if (plVar12[(long)(int)local_1a8 + 0xe] == 0) goto LAB_008df50c;
          auVar34 = FUN_007df47c(*(undefined8 *)(param_1 + 0x10),0x9f,&local_90,
                                 CONCAT71(uStack_6f,local_70),local_68,lVar18,
                                 uVar26 & 0xffffffff00000000 | uVar29,0);
          puVar20 = *(ulong **)(param_2 + 0x60);
          local_c0 = (long *)*puVar20;
          uStack_b8 = puVar20[1];
          local_b0 = puVar20[2];
          auVar37 = FUN_007d8368(*(undefined8 *)(param_1 + 0x10),uVar13,uVar25,&local_90,
                                 auVar34._0_8_,
                                 uVar26 & 0xffffffff00000000 | auVar34._8_8_ & 0xffffffff,lVar33,
                                 uVar21 & 0xffffffff00000000 | (ulong)uVar2,&local_c0);
          goto LAB_008df170;
        }
        if (cVar5 == '\x04') goto LAB_008deaa0;
        uVar3 = *(undefined1 *)(param_2 + 0x50);
        uVar13 = *(undefined8 *)(param_2 + 0x58);
        uVar8 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60));
        uVar9 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
        cVar5 = FUN_00b2e394(*(undefined8 *)(param_1 + 8),
                             *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x30),local_1b0,uVar3,
                             uVar13,uVar8,uVar9,0);
        goto joined_r0x008de52c;
      }
      uVar1 = 1 << (ulong)(0x1fU - (int)LZCOUNT(uVar6) & 0x1f);
      lVar11 = *(long *)(param_1 + 0x10);
      uVar6 = uVar6 - uVar1;
      uVar15 = *(undefined8 *)(lVar11 + 0x30);
      if (uVar1 != 0x10) {
        if (uVar1 < 0x11) {
          if ((uVar1 != 1) && (uVar1 != 8)) {
LAB_008dec54:
            FUN_00b44aa4(uVar15,uVar1);
            lVar11 = *(long *)(param_1 + 0x10);
            uVar15 = *(undefined8 *)(lVar11 + 0x30);
          }
        }
        else if (((uVar1 != 0x40) && (uVar1 != 0x80)) && (uVar1 != 0x20)) goto LAB_008dec54;
      }
      if (uVar6 != 0x10) {
        if (uVar6 < 0x11) {
          if ((uVar6 != 1) && (uVar6 != 8)) goto LAB_008de5f4;
        }
        else if ((uVar6 != 0x40) && ((uVar6 != 0x80 && (uVar6 != 0x20)))) {
LAB_008de5f4:
          FUN_00b44aa4(uVar15,uVar6);
          lVar11 = *(long *)(param_1 + 0x10);
        }
      }
      if (*local_1b0 == '\0') {
        puVar10 = *(undefined8 **)(param_2 + 0x60);
        uVar27 = uVar26 & 0xffffffff00000000 | uVar29;
        local_c0 = (long *)*puVar10;
        uStack_b8 = puVar10[1];
        uVar26 = uVar21 & 0xffffffff00000000 | (ulong)uVar2;
        local_b0 = puVar10[2];
        auVar34 = FUN_007d8ac0(lVar11,uVar13,uVar25,&local_90,lVar18,uVar27,lVar33,uVar26,&local_c0)
        ;
        uVar24 = *(undefined8 *)(param_1 + 0x10);
        uVar3 = *(undefined1 *)(*(long *)(lVar33 + 0x28) + (ulong)uVar2 * 0x10);
        uVar15 = *(undefined8 *)(*(long *)(lVar33 + 0x28) + (ulong)uVar2 * 0x10 + 8);
        FUN_007e2ee4(uVar24,uVar1 >> 3,&local_90,uVar3,uVar15,0,0);
        auVar35 = FUN_007e3d8c(uVar24,0x35,&local_90,uVar3,uVar15,lVar33,uVar26);
        uVar3 = *(undefined1 *)(*(long *)(lVar18 + 0x28) + uVar29 * 0x10);
        uVar24 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + uVar29 * 0x10 + 8);
        uVar15 = *(undefined8 *)(param_1 + 0x10);
        auVar36 = FUN_00b2af30(*(undefined8 *)(param_1 + 8),uVar3,uVar24,local_1b0,1);
        FUN_007e2ee4(uVar15,uVar1,&local_90,auVar36._0_8_,auVar36._8_8_,0,0);
        auVar36 = FUN_007e3d8c(uVar15,0x88,&local_90,uVar3,uVar24,lVar18,uVar27);
        uVar15 = *(undefined8 *)(param_1 + 0x10);
        FUN_007c4e6c(&local_48,*(undefined8 *)(param_2 + 0x60),uVar1 >> 3);
        uStack_b8 = CONCAT44(uStack_3c,local_40);
        local_c0 = local_48;
        local_b0 = local_38;
        FUN_007d8ac0(uVar15,uVar13,uVar25,&local_90,auVar36._0_8_,auVar36._8_8_ & 0xffffffff,
                     auVar35._0_8_,uVar21 & 0xffffffff00000000 | auVar35._8_8_ & 0xffffffff,
                     &local_c0);
      }
      else {
        uVar3 = *(undefined1 *)(*(long *)(lVar18 + 0x28) + uVar29 * 0x10);
        uVar27 = uVar26 & 0xffffffff00000000 | uVar29;
        uVar15 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + uVar29 * 0x10 + 8);
        uVar26 = uVar21 & 0xffffffff00000000 | (ulong)uVar2;
        auVar34 = FUN_00b2af30(*(undefined8 *)(param_1 + 8),uVar3,uVar15,local_1b0,1);
        FUN_007e2ee4(lVar11,uVar6,&local_90,auVar34._0_8_,auVar34._8_8_,0,0);
        auVar34 = FUN_007e3d8c(lVar11,0x88,&local_90,uVar3,uVar15,lVar18,uVar27);
        puVar10 = *(undefined8 **)(param_2 + 0x60);
        local_c0 = (long *)*puVar10;
        uStack_b8 = puVar10[1];
        local_b0 = puVar10[2];
        FUN_007d8ac0(*(undefined8 *)(param_1 + 0x10),uVar13,uVar25,&local_90,auVar34._0_8_,
                     auVar34._8_8_ & 0xffffffff,lVar33,uVar26,&local_c0);
        uVar24 = *(undefined8 *)(param_1 + 0x10);
        uVar3 = *(undefined1 *)(*(long *)(lVar33 + 0x28) + (ulong)uVar2 * 0x10);
        uVar23 = *(undefined8 *)(*(long *)(lVar33 + 0x28) + (ulong)uVar2 * 0x10 + 8);
        uVar15 = FUN_007e2ee4(uVar24,uVar1 >> 3,&local_90,uVar3,uVar23,0,0);
        auVar34 = FUN_007e3d8c(uVar24,0x35,&local_90,uVar3,uVar23,lVar33,uVar26,uVar24,uVar15);
        uVar15 = *(undefined8 *)(param_1 + 0x10);
        FUN_007c4e6c(&local_30,*(undefined8 *)(param_2 + 0x60),uVar1 >> 3);
        local_c0 = local_30;
        uStack_b8 = uStack_28;
        local_b0 = local_20;
        auVar34 = FUN_007d8ac0(uVar15,uVar13,uVar25,&local_90,lVar18,uVar27,auVar34._0_8_,
                               uVar21 & 0xffffffff00000000 | auVar34._8_8_ & 0xffffffff,&local_c0);
      }
      auVar34 = FUN_007e3d8c(*(undefined8 *)(param_1 + 0x10),2,&local_90,1,0,auVar34._0_8_,
                             auVar34._8_8_ & 0xffffffff);
    }
    else {
      lVar11 = *(long *)(param_1 + 0x10);
      if (uVar1 != 0x10) {
        if (uVar1 < 0x11) {
          if ((uVar1 != 1) && (uVar1 != 8)) {
LAB_008de3dc:
            FUN_00b44aa4(*(undefined8 *)(lVar11 + 0x30));
            lVar11 = *(long *)(param_1 + 0x10);
          }
        }
        else if (((uVar1 != 0x40) && (uVar1 != 0x80)) && (uVar1 != 0x20)) goto LAB_008de3dc;
      }
      auVar34 = FUN_007e51ac(lVar11,lVar18,uVar26 & 0xffffffff00000000 | uVar29,&local_90,
                             CONCAT71(uStack_6f,local_70),local_68);
      puVar20 = *(ulong **)(param_2 + 0x60);
      local_c0 = (long *)*puVar20;
      uStack_b8 = puVar20[1];
      local_b0 = puVar20[2];
      auVar34 = FUN_007d8ac0(*(undefined8 *)(param_1 + 0x10),uVar13,uVar25,&local_90,auVar34._0_8_,
                             uVar26 & 0xffffffff00000000 | auVar34._8_8_ & 0xffffffff,lVar33,
                             uVar21 & 0xffffffff00000000 | (ulong)uVar2,&local_c0);
    }
  }
  FUN_008ddcf0(param_1,param_2,0,auVar34._0_8_,auVar34._8_8_);
LAB_008de310:
  if (local_90 != 0) {
    FUN_00ef1b74(&local_90);
  }
  return;
}

