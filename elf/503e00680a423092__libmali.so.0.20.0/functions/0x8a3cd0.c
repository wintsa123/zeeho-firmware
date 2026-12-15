// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_008a3cd0
// address: 0x8a3cd0
// body: available
// range: 0x8a3cd0-0x8a46e3 inclusive
// range: 0x8a4744-0x8a4cd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a3cd0(long *param_1,ulong param_2)

{
  undefined8 uVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  char cVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  char *pcVar23;
  ulong uVar24;
  undefined8 *puVar25;
  ulong uVar26;
  long *plVar27;
  long lVar28;
  code *pcVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  uint local_a0;
  undefined8 local_80;
  byte local_70;
  undefined7 uStack_6f;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  long local_48;
  byte local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  char local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  auVar36._8_8_ = local_10._8_8_;
  auVar36._0_8_ = local_10._0_8_;
  auVar35._8_8_ = local_10._8_8_;
  auVar35._0_8_ = local_10._0_8_;
  plVar27 = *(long **)(param_2 + 0x20);
  local_70 = **(byte **)(param_2 + 0x28);
  local_68 = *(long *)(*(byte **)(param_2 + 0x28) + 8);
  uVar32 = plVar27[1];
  lVar30 = *plVar27;
  uVar20 = *(uint *)(plVar27 + 1);
  sVar4 = *(short *)(lVar30 + 0x18);
  if (sVar4 == 0x31) {
    local_10._0_8_ = 0;
    local_10._8_8_ = local_10._8_8_ & 0xffffffff00000000;
    auVar35 = FUN_007d7788(*param_1,0x31,local_10,CONCAT71(uStack_6f,local_70),local_68);
    goto joined_r0x008a4484;
  }
  if (((local_70 == 1) ||
      ((local_70 != 0 &&
       (local_10 = auVar35, *(long *)(param_1[1] + ((long)(int)(uint)local_70 + 0xe) * 8) != 0))))
     && ((bVar2 = *(byte *)(param_1[1] + (ulong)local_70 * 0x113 + 0xaea), bVar2 < 2 ||
         (local_10 = auVar36, bVar2 == 4)))) {
    lVar22 = *param_1;
    pcVar23 = (char *)FUN_00a4f330(*(undefined8 *)(lVar22 + 0x20));
    auVar11._8_8_ = local_10._8_8_;
    auVar11._0_8_ = local_10._0_8_;
    auVar10._8_8_ = local_10._8_8_;
    auVar10._0_8_ = local_10._0_8_;
    auVar9._8_8_ = local_10._8_8_;
    auVar9._0_8_ = local_10._0_8_;
    auVar8._8_8_ = local_10._8_8_;
    auVar8._0_8_ = local_10._0_8_;
    if (*pcVar23 == '\0') {
      lVar28 = **(long **)(param_2 + 0x20);
      local_10 = auVar8;
      if (*(short *)(lVar28 + 0x18) == 0xca) {
        lVar33 = (*(long **)(param_2 + 0x20))[5];
        sVar4 = *(short *)(lVar33 + 0x18);
        if ((sVar4 == 10) || (lVar31 = 0, sVar4 == 0x21)) {
          lVar31 = lVar33;
        }
        local_10 = auVar9;
        if ((((*(byte *)(lVar28 + 0x1b) >> 2 & 3) == 0) && (local_10 = auVar10, lVar31 != 0)) &&
           (local_10 = auVar11, (*(byte *)(lVar28 + 0x1a) >> 3 & 1) == 0)) {
          local_30 = **(char **)(param_2 + 0x28);
          local_28 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
          pcVar29 = *(code **)(**(long **)(lVar22 + 0x10) + 0x1b8);
          if (pcVar29 == FUN_0062b434) {
            local_60 = CONCAT71(uStack_2f,local_30);
            uStack_58 = local_28;
            if (local_30 == '\0') {
              cVar17 = FUN_00b44b3c(&local_60);
            }
            else {
              cVar17 = (byte)(local_30 - 0xeU) < 0x69;
            }
            auVar12._8_8_ = local_10._8_8_;
            auVar12._0_8_ = local_10._0_8_;
            if (cVar17 != '\0') {
              if ((*(long *)(lVar28 + 0x30) == 0) ||
                 (local_10 = auVar12, *(long *)(*(long *)(lVar28 + 0x30) + 0x20) != 0))
              goto LAB_008a3e4c;
            }
          }
          else {
            cVar17 = (*pcVar29)(*(long **)(lVar22 + 0x10),lVar28,0,CONCAT71(uStack_2f,local_30),
                                local_28);
            if (cVar17 == '\0') {
              sVar4 = *(short *)(lVar30 + 0x18);
              goto joined_r0x008a3e54;
            }
          }
          local_20._0_8_ = *(long *)(param_2 + 0x40);
          FUN_00620e6c(local_20);
          local_20._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          lVar33 = *(long *)(lVar31 + 0x50);
          uVar34 = *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28);
          uVar1 = *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30);
          if (*(uint *)(lVar33 + 0x20) < 0x41) {
            iVar18 = (int)*(undefined8 *)(lVar33 + 0x18);
          }
          else {
            iVar18 = (int)**(undefined8 **)(lVar33 + 0x18);
          }
          local_10 = FUN_0062f260(&local_30);
          iVar19 = FUN_0062f470(local_10);
          iVar18 = (iVar19 + 7U >> 3) * iVar18;
          auVar35 = FUN_007e6840(lVar22,uVar34,uVar1,iVar18,local_20);
          iVar19 = FUN_0062f470(&local_30);
          uVar34 = FUN_00a51a1c(*(undefined8 *)(lVar22 + 0x20),*(undefined8 *)(lVar28 + 0x60),iVar18
                                ,iVar19 + 7U >> 3);
          auVar35 = FUN_007d7c40(lVar22,CONCAT71(uStack_2f,local_30),local_28,local_20,
                                 **(undefined8 **)(lVar28 + 0x20),
                                 (*(undefined8 **)(lVar28 + 0x20))[1],auVar35._0_8_,auVar35._8_8_,
                                 uVar34);
          lVar33 = auVar35._0_8_;
          FUN_007ed040(lVar22,lVar28,lVar33,auVar35._8_8_);
          if (local_20._0_8_ != 0) {
            FUN_00ef1b74(local_20);
          }
          if (lVar33 != 0) {
            auVar16._8_8_ = auVar35._8_8_ & 0xffffffff;
            auVar16._0_8_ = lVar33;
            return auVar16;
          }
        }
      }
    }
LAB_008a3e4c:
    sVar4 = *(short *)(lVar30 + 0x18);
  }
joined_r0x008a3e54:
  if (sVar4 == 0x77) {
    lVar22 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
    sVar4 = *(short *)(lVar22 + 0x18);
    if ((sVar4 == 10) || (sVar4 == 0x21)) {
      plVar27 = *(long **)(lVar30 + 0x20);
      if ((*(byte *)(*(long *)(*plVar27 + 0x28) + (ulong)*(uint *)(plVar27 + 1) * 0x10) == local_70)
         && ((local_70 != 0 ||
             (local_68 ==
              *(long *)(*(long *)(*plVar27 + 0x28) + (ulong)*(uint *)(plVar27 + 1) * 0x10 + 8))))) {
        lVar30 = *(long *)(lVar22 + 0x50);
        puVar25 = *(undefined8 **)(lVar30 + 0x18);
        if (0x40 < *(uint *)(lVar30 + 0x20)) {
          puVar25 = (undefined8 *)*puVar25;
        }
        if (local_70 != 0) {
                    /* WARNING: Could not recover jumptable at 0x008a46e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          auVar35 = (*(code *)(&UNK_008a46e4 + (long)(char)(&DAT_01288d68)[local_70 - 0xe] * 4))();
          return auVar35;
        }
        uVar21 = FUN_00b44b50(&local_70);
        uVar20 = 0;
        if (uVar21 != 0) {
          uVar20 = (uint)puVar25 / uVar21;
        }
        auVar15._8_8_ = plVar27[(ulong)uVar20 * 5 + 1];
        auVar15._0_8_ = plVar27[(ulong)uVar20 * 5];
        return auVar15;
      }
    }
  }
  auVar35 = thunk_FUN_007c8f34(lVar30,uVar32 & 0xffffffff00000000 | (ulong)uVar20);
  lVar30 = auVar35._0_8_;
  sVar4 = *(short *)(lVar30 + 0x18);
  if (sVar4 == 0x74) {
    puVar25 = *(undefined8 **)(param_2 + 0x20);
    lVar22 = puVar25[5];
    sVar4 = *(short *)(lVar22 + 0x18);
    bVar7 = sVar4 == 10 || sVar4 == 0x21;
    if (sVar4 == 10 || sVar4 == 0x21) {
      lVar28 = (auVar35._8_8_ & 0xffffffff) * 0x10;
      local_20._8_8_ = *(long *)(*(long *)(lVar30 + 0x28) + lVar28 + 8);
      local_20[0] = *(undefined1 *)(*(long *)(lVar30 + 0x28) + lVar28);
      if (local_70 == 0) {
        uVar20 = FUN_00b44b5c();
      }
      else {
        uVar20 = FUN_005c814c(&local_70);
      }
      auVar35 = FUN_0062f260(local_20);
      local_10 = auVar35;
      if (auVar35[0] == '\0') {
        uVar21 = FUN_00b44b5c(local_10);
      }
      else {
        uVar21 = FUN_005c814c(local_10);
      }
      uVar6 = 0;
      if (uVar21 != 0) {
        uVar6 = uVar20 / uVar21;
      }
      if (uVar20 == uVar6 * uVar21) {
        auVar35 = FUN_0062f34c(local_20);
        lVar28 = auVar35._8_8_;
        uVar20 = (uint)auVar35[0];
        if (uVar6 == 1) {
          uVar32 = (ulong)uVar20;
        }
        else {
          auVar35 = FUN_00866650(*(undefined8 *)(*param_1 + 0x30),auVar35._0_8_,lVar28,uVar6);
          uVar32 = auVar35._0_8_ & 0xff;
          if (2 < (int)param_1[2]) {
            cVar17 = FUN_00864568(param_1[1],0x74,uVar32,auVar35._8_8_);
            if (cVar17 == '\0') goto LAB_008a4538;
          }
          bVar7 = false;
        }
        local_80 = auVar35._8_8_;
        if (*(char *)((long)param_1 + 0x19) == '\0') {
LAB_008a4594:
          lVar22 = *(long *)(lVar22 + 0x50);
          if (*(uint *)(lVar22 + 0x20) < 0x41) {
            lVar22 = *(long *)(lVar22 + 0x18);
          }
          else {
            lVar22 = **(long **)(lVar22 + 0x18);
          }
          auVar36 = FUN_0062f260(&local_70);
          local_10 = auVar36;
          uVar24 = FUN_0062f470(local_10);
          uVar26 = 0;
          if ((ulong)uVar21 != 0) {
            uVar26 = ((uVar24 & 0xffffffff) * lVar22) / (ulong)uVar21;
          }
          if (bVar7) {
            lVar33 = (uVar26 & 0xffffffff) * 0x28;
            lVar22 = *(long *)(lVar30 + 0x20) + lVar33;
            lVar30 = *(long *)(*(long *)(lVar30 + 0x20) + lVar33);
            uVar32 = (ulong)*(uint *)(lVar22 + 8);
            uVar26 = *(ulong *)(lVar22 + 8);
            if ((*(byte *)(*(long *)(lVar30 + 0x28) + uVar32 * 0x10) != uVar20) ||
               ((uVar20 == 0 && (*(long *)(*(long *)(lVar30 + 0x28) + uVar32 * 0x10 + 8) != lVar28))
               )) {
              local_10._0_8_ = *(long *)(param_2 + 0x40);
              lVar22 = *param_1;
              FUN_00620e6c(local_10);
              local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar35 = FUN_007df47c(lVar22,0x9f,local_10,local_20._0_8_,local_20._8_8_,lVar30,
                                     uVar26 & 0xffffffff00000000 | uVar32,0);
              lVar30 = auVar35._0_8_;
              uVar32 = auVar35._8_8_ & 0xffffffff;
              uVar26 = uVar26 & 0xffffffff00000000;
              if (local_10._0_8_ != 0) {
                FUN_00ef1b74(local_10,local_10._0_8_);
              }
            }
            uVar32 = uVar26 & 0xffffffff00000000 | uVar32;
          }
          else {
            local_10._0_8_ = *(long *)(param_2 + 0x40);
            lVar22 = *param_1;
            FUN_00620e6c(local_10);
            local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            auVar35 = FUN_007e8f74(lVar22,0x74,local_10,auVar35._0_8_ & 0xffffffffffffff00 | uVar32,
                                   local_80,*(long *)(lVar30 + 0x20) + (uVar26 & 0xffffffff) * 0x28,
                                   uVar6);
            lVar30 = auVar35._0_8_;
            uVar32 = auVar35._8_8_ & 0xffffffff;
            if (local_10._0_8_ != 0) {
              FUN_00ef1b74(local_10,local_10._0_8_);
            }
          }
          auVar35 = FUN_007e0ac4(*param_1,CONCAT71(uStack_6f,local_70),local_68,lVar30,uVar32);
          return auVar35;
        }
        if (((int)uVar32 != 0) && (*(long *)(param_1[1] + ((long)(int)uVar32 + 0xe) * 8) != 0))
        goto LAB_008a4594;
      }
LAB_008a4538:
      sVar4 = *(short *)(lVar30 + 0x18);
      goto LAB_008a3d5c;
    }
LAB_008a3f24:
    lVar22 = puVar25[5];
    bVar7 = *(short *)(lVar22 + 0x18) == 0x21 || *(short *)(lVar22 + 0x18) == 10;
  }
  else {
LAB_008a3d5c:
    if (sVar4 != 0x78) {
      puVar25 = *(undefined8 **)(param_2 + 0x20);
      goto LAB_008a3f24;
    }
    lVar33 = *(long *)(lVar30 + 0x20);
    lVar28 = *(long *)(*(long *)(lVar33 + 0x28) + 0x28);
    lVar22 = (ulong)*(uint *)(lVar33 + 0x30) * 0x10;
    bVar2 = *(byte *)(lVar28 + lVar22);
    local_48 = *(long *)(lVar28 + lVar22 + 8);
    local_20[0] = bVar2;
    local_50 = local_20._0_8_;
    local_20._8_8_ = local_48;
    if (bVar2 == local_70) {
      if ((bVar2 == 0) && (local_48 != local_68)) goto LAB_008a3dac;
    }
    else {
      if (local_70 == 0) {
LAB_008a3dac:
        iVar18 = FUN_00b44b5c(&local_70);
      }
      else {
        iVar18 = FUN_005c814c(&local_70);
      }
      if (bVar2 == 0) {
        iVar19 = FUN_00b44b5c();
      }
      else {
        iVar19 = FUN_005c814c(&local_50);
      }
      if (iVar18 != iVar19) {
        return ZEXT816(0);
      }
    }
    puVar25 = *(undefined8 **)(param_2 + 0x20);
    lVar22 = puVar25[5];
    sVar4 = *(short *)(lVar22 + 0x18);
    bVar7 = sVar4 == 10 || sVar4 == 0x21;
    if (sVar4 == 10 || sVar4 == 0x21) {
      sVar4 = *(short *)(*(long *)(lVar33 + 0x50) + 0x18);
      if ((sVar4 == 10) || (sVar4 == 0x21)) {
        lVar28 = *(long *)(*(long *)(lVar33 + 0x50) + 0x50);
        if (*(uint *)(lVar28 + 0x20) < 0x41) {
          lVar28 = *(long *)(lVar28 + 0x18);
        }
        else {
          lVar28 = **(long **)(lVar28 + 0x18);
        }
        auVar35 = FUN_0062f260(local_20);
        local_10 = auVar35;
        uVar32 = FUN_0062f470(local_10);
        lVar22 = *(long *)(lVar22 + 0x50);
        if (*(uint *)(lVar22 + 0x20) < 0x41) {
          lVar22 = *(long *)(lVar22 + 0x18);
        }
        else {
          lVar22 = **(long **)(lVar22 + 0x18);
        }
        auVar35 = FUN_0062f260(&local_70);
        local_10 = auVar35;
        uVar26 = FUN_0062f470(local_10);
        if ((uVar32 & 0xffffffff) * lVar28 != (uVar26 & 0xffffffff) * lVar22) {
          local_10._0_8_ = *(long *)(param_2 + 0x40);
          FUN_00620e6c(local_10);
          lVar33 = *param_1;
          local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
          lVar22 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
          lVar28 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
          auVar35 = FUN_007e0ac4(lVar33,*(undefined1 *)(lVar28 + lVar22),
                                 *(undefined8 *)(lVar28 + lVar22 + 8),
                                 **(undefined8 **)(lVar30 + 0x20),
                                 (*(undefined8 **)(lVar30 + 0x20))[1]);
          puVar25 = (undefined8 *)(*(long *)(param_2 + 0x20) + 0x28);
          auVar35 = FUN_007e3d8c(lVar33,0x79,local_10,CONCAT71(uStack_6f,local_70),local_68,
                                 auVar35._0_8_,auVar35._8_8_,puVar25,*puVar25,
                                 *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
joined_r0x008a4484:
          if (local_10._0_8_ == 0) {
            return auVar35;
          }
          FUN_00ef1b74(local_10);
          return auVar35;
        }
        goto switchD_008a49ac_default;
      }
    }
  }
  lVar30 = *param_1;
  if (!bVar7) goto LAB_008a3f48;
  auVar35 = thunk_FUN_007c8f34(*puVar25,puVar25[1]);
  lVar28 = auVar35._0_8_;
  sVar4 = *(short *)(lVar28 + 0x18);
  if (((6 < (ushort)(sVar4 - 0x35U)) && (2 < ((int)sVar4 - 0x82U & 0xfffb))) &&
     (4 < (ushort)(sVar4 - 0x52U))) goto LAB_008a3f48;
  lVar33 = (auVar35._8_8_ & 0xffffffff) * 0x10;
  bVar2 = *(byte *)(*(long *)(lVar28 + 0x28) + lVar33);
  local_38 = *(undefined8 *)(*(long *)(lVar28 + 0x28) + lVar33 + 8);
  local_40 = bVar2;
  if (bVar2 == 0) {
    cVar17 = FUN_00b44b3c(&local_40);
  }
  else {
    cVar17 = (byte)(bVar2 - 0xe) < 0x69;
  }
  if (cVar17 == '\0') goto LAB_008a3f48;
  cVar17 = **(char **)(param_2 + 0x28);
  local_28 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  puVar25 = *(undefined8 **)(*(long *)(lVar22 + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(lVar22 + 0x50) + 0x20)) {
    puVar25 = (undefined8 *)*puVar25;
  }
  local_30 = cVar17;
  if (bVar2 == 0) {
    uVar20 = FUN_00b44b5c();
  }
  else {
    uVar20 = FUN_005c814c(&local_40);
  }
  if (cVar17 == '\0') {
    uVar21 = FUN_00b44b5c(&local_30);
  }
  else {
    uVar21 = FUN_005c814c(&local_30);
  }
  uVar6 = 0;
  if (uVar21 != 0) {
    uVar6 = uVar20 / uVar21;
  }
  if (uVar20 != uVar6 * uVar21) goto LAB_008a3f48;
  if (bVar2 == 0) {
    uVar20 = FUN_00b44b50(&local_40);
  }
  else {
    switch(bVar2) {
    case 0xe:
    case 0x19:
    case 0x23:
    case 0x2c:
    case 0x34:
    case 0x3b:
    case 0x3c:
    case 0x42:
    case 0x48:
    case 0x4e:
    case 0x54:
    case 0x5f:
    case 0x65:
    case 0x6e:
    case 0x73:
      uVar20 = 1;
      break;
    case 0xf:
    case 0x1a:
    case 0x24:
    case 0x2d:
    case 0x35:
    case 0x3d:
    case 0x43:
    case 0x49:
    case 0x4f:
    case 0x55:
    case 0x5a:
    case 0x60:
    case 0x66:
    case 0x6b:
    case 0x6f:
    case 0x74:
      uVar20 = 2;
      break;
    case 0x10:
    case 0x1b:
    case 0x25:
    case 0x2e:
    case 0x36:
    case 0x5b:
    case 0x61:
    case 0x67:
      uVar20 = 3;
      break;
    case 0x11:
    case 0x1c:
    case 0x26:
    case 0x2f:
    case 0x37:
    case 0x3e:
    case 0x44:
    case 0x4a:
    case 0x50:
    case 0x56:
    case 0x5c:
    case 0x62:
    case 0x68:
    case 0x6c:
    case 0x70:
    case 0x75:
      uVar20 = 4;
      break;
    case 0x12:
    case 0x1d:
    case 0x27:
    case 0x30:
    case 0x38:
    case 0x3f:
    case 0x45:
    case 0x4b:
    case 0x51:
    case 0x57:
    case 0x5d:
    case 99:
    case 0x69:
    case 0x6d:
    case 0x71:
    case 0x76:
      uVar20 = 8;
      break;
    case 0x13:
    case 0x1e:
    case 0x28:
    case 0x31:
    case 0x39:
    case 0x40:
    case 0x46:
    case 0x4c:
    case 0x52:
    case 0x58:
    case 0x5e:
    case 100:
    case 0x6a:
    case 0x72:
      uVar20 = 0x10;
      break;
    case 0x14:
    case 0x1f:
    case 0x29:
    case 0x32:
    case 0x3a:
    case 0x41:
    case 0x47:
    case 0x4d:
    case 0x53:
    case 0x59:
      uVar20 = 0x20;
      break;
    case 0x15:
    case 0x20:
    case 0x2a:
    case 0x33:
      uVar20 = 0x40;
      break;
    case 0x16:
    case 0x21:
    case 0x2b:
      uVar20 = 0x80;
      break;
    case 0x17:
      uVar20 = 0x200;
      break;
    case 0x18:
      uVar20 = 0x400;
      break;
    case 0x22:
      uVar20 = 0x100;
      break;
    default:
switchD_008a49ac_default:
      auVar35 = FUN_007e0ac4(*param_1,CONCAT71(uStack_6f,local_70),local_68,
                             *(undefined8 *)(*(long *)(lVar30 + 0x20) + 0x28),
                             *(undefined8 *)(*(long *)(lVar30 + 0x20) + 0x30));
      return auVar35;
    }
  }
  uVar21 = 0;
  if (uVar6 != 0) {
    uVar21 = uVar20 / uVar6;
  }
  if (uVar20 != uVar21 * uVar6) goto LAB_008a3f48;
  uVar34 = *(undefined8 *)(lVar30 + 0x30);
  auVar36 = FUN_0062f260(&local_40);
  local_20 = FUN_00866650(uVar34,auVar36._0_8_,auVar36._8_8_,uVar21);
  uVar5 = *(ushort *)(lVar28 + 0x18);
  plVar27 = *(long **)(lVar30 + 0x10);
  uVar20 = (uint)local_20[0];
  if ((local_20[0] != 1) && ((local_20[0] == 0 || (plVar27[(long)(int)uVar20 + 0xe] == 0))))
  goto LAB_008a3f48;
  uVar32 = (ulong)uVar5;
  if ((uVar5 < 0x113) &&
     (((uVar20 == 0 || (*(char *)((long)plVar27 + uVar32 + (ulong)uVar20 * 0x113 + 0xa20) != '\0'))
      && ((cVar17 = *(char *)((long)plVar27 + uVar32 + (ulong)uVar20 * 0x113 + 0xa20),
          cVar17 != '\x04' && (cVar17 != '\x01')))))) goto LAB_008a3f48;
  uVar21 = FUN_0062f3e0(&local_30);
  local_a0 = (uint)puVar25;
  uVar20 = 0;
  if (uVar21 != 0) {
    uVar20 = local_a0 / uVar21;
  }
  iVar18 = FUN_0062f3e0(local_20);
  iVar18 = uVar20 * iVar18;
  lVar22 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10;
  lVar33 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28);
  uVar3 = *(undefined1 *)(lVar33 + lVar22);
  uVar34 = *(undefined8 *)(lVar33 + lVar22 + 8);
  if (*(code **)(*plVar27 + 0x400) == (code *)&LAB_0062b19c) {
LAB_008a42f8:
    if ((uVar6 != 2) || (2 < uVar5 - 0x82)) goto LAB_008a3f48;
    lVar22 = thunk_FUN_007c8f34(**(undefined8 **)(lVar28 + 0x20),
                                (*(undefined8 **)(lVar28 + 0x20))[1]);
    lVar33 = thunk_FUN_007c8f34(*(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28),
                                *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30));
    if ((*(short *)(lVar22 + 0x18) == 0x77) && (*(short *)(lVar22 + 0x38) == 2)) {
      if ((*(short *)(lVar33 + 0x18) == 0x77) && (*(short *)(lVar33 + 0x38) == 2)) {
        local_10._0_8_ = *(long *)(param_2 + 0x40);
        bVar7 = true;
      }
      else {
        local_10._0_8_ = *(long *)(param_2 + 0x40);
        bVar7 = false;
      }
      FUN_00620e6c(local_10);
      local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      puVar25 = (undefined8 *)(*(long *)(lVar22 + 0x20) + (ulong)uVar20 * 0x28);
      auVar35 = FUN_007e0ac4(lVar30,local_20._0_8_,local_20._8_8_,*puVar25,puVar25[1]);
      if (!bVar7) {
        lVar22 = *(long *)(lVar28 + 0x20);
        FUN_007e2ee4(lVar30,iVar18,local_10,uVar3,uVar34,0,0);
        FUN_007e3d8c(lVar30,0x79,local_10,local_20._0_8_,local_20._8_8_,
                     *(undefined8 *)(lVar22 + 0x28),*(undefined8 *)(lVar22 + 0x30));
        goto LAB_008a440c;
      }
    }
    else {
      if ((*(short *)(lVar33 + 0x18) != 0x77) || (*(short *)(lVar33 + 0x38) != 2))
      goto LAB_008a3f48;
      local_10._0_8_ = *(long *)(param_2 + 0x40);
      FUN_00620e6c(local_10);
      local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      puVar25 = *(undefined8 **)(lVar28 + 0x20);
      FUN_007e2ee4(lVar30,iVar18,local_10,uVar3,uVar34,0,0);
      auVar35 = FUN_007e3d8c(lVar30,0x79,local_10,local_20._0_8_,local_20._8_8_,*puVar25,puVar25[1])
      ;
    }
    puVar25 = (undefined8 *)(*(long *)(lVar33 + 0x20) + (ulong)uVar20 * 0x28);
    FUN_007e0ac4(lVar30,local_20._0_8_,local_20._8_8_,*puVar25,puVar25[1]);
  }
  else {
    cVar17 = (**(code **)(*plVar27 + 0x400))
                       (plVar27,local_20._0_8_,local_20._8_8_,CONCAT71(uStack_3f,local_40),local_38,
                        iVar18);
    if (cVar17 == '\0') goto LAB_008a42f8;
    cVar17 = FUN_007c9100(lVar28,1,auVar35._8_8_ & 0xffffffff);
    if (((cVar17 == '\0') || (lVar22 = *(long *)(**(long **)(param_2 + 0x20) + 0x30), lVar22 == 0))
       || (*(long *)(lVar22 + 0x20) != 0)) goto LAB_008a42f8;
    local_10._0_8_ = *(long *)(param_2 + 0x40);
    FUN_00620e6c(local_10);
    local_10._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    FUN_007e2ee4(lVar30,iVar18,local_10,uVar3,uVar34,0,0);
    auVar35 = FUN_007e3d8c(lVar30,0x79,local_10,local_20._0_8_,local_20._8_8_,
                           **(undefined8 **)(lVar28 + 0x20),(*(undefined8 **)(lVar28 + 0x20))[1]);
    FUN_007e3d8c(lVar30,0x79,local_10,local_20._0_8_,local_20._8_8_,
                 *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x28),
                 *(undefined8 *)(*(long *)(lVar28 + 0x20) + 0x30));
  }
LAB_008a440c:
  auVar35 = FUN_007e3d8c(lVar30,uVar32,local_10,local_20._0_8_,local_20._8_8_,auVar35._0_8_,
                         auVar35._8_8_);
  auVar35 = FUN_007e0ac4(lVar30,CONCAT71(uStack_2f,local_30),local_28,auVar35._0_8_,auVar35._8_8_);
  auVar14._8_8_ = auVar35._8_8_ & 0xffffffff;
  auVar14._0_8_ = auVar35._0_8_;
  if (local_10._0_8_ != 0) {
    FUN_00ef1b74(local_10);
  }
  if (auVar35._0_8_ != 0) {
    return auVar14;
  }
LAB_008a3f48:
  cVar17 = FUN_008a1470(param_1,param_2,0);
  if (cVar17 == '\0') {
    param_2 = 0;
  }
  auVar13._8_8_ = 0;
  auVar13._0_8_ = param_2;
  return auVar13;
}

