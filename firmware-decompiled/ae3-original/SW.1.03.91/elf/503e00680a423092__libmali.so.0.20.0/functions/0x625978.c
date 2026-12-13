// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00625978
// address: 0x625978
// body: available
// range: 0x625978-0x6262f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00625978(long param_1,long param_2)

{
  undefined4 uVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 auVar4 [12];
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  byte *pbVar14;
  undefined8 uVar15;
  long lVar16;
  long *plVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined8 local_e0;
  long local_d8;
  undefined4 local_d0;
  byte local_c8;
  undefined7 uStack_c7;
  undefined8 local_c0;
  undefined4 local_b8 [4];
  undefined1 local_a8 [12];
  undefined4 uStack_9c;
  undefined1 local_98 [12];
  undefined4 uStack_8c;
  undefined1 local_88 [16];
  undefined1 *local_78;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined4 local_28;
  
  local_d8 = *(long *)(param_2 + 0x40);
  if (local_d8 != 0) {
    FUN_00ef4498(&local_d8,local_d8,2);
  }
  auVar4._8_4_ = local_98._8_4_;
  auVar4._0_8_ = local_98._0_8_;
  auVar20._8_4_ = local_a8._8_4_;
  auVar20._0_8_ = local_a8._0_8_;
  pbVar14 = *(byte **)(param_2 + 0x28);
  local_d0 = *(undefined4 *)(param_2 + 0x3c);
  uVar3 = *(ushort *)(param_2 + 0x18);
  bVar2 = *pbVar14;
  local_c0 = *(undefined8 *)(pbVar14 + 8);
  uVar6 = uVar3 - 0x120;
  local_c8 = bVar2;
  if ((uVar6 < 0xe) &&
     (((PTR_LAB_01364030[(ulong)uVar6 * 4] & 1) != 0 ||
      (local_a8 = auVar20, local_98 = auVar4,
      ((byte)PTR_LAB_01364030[(ulong)uVar6 * 4] >> 1 & 1) != 0)))) goto joined_r0x00625e08;
  if (uVar3 == 0x117) {
    lVar9 = *(long *)(param_1 + 0x128);
    plVar17 = &local_60;
    local_30 = *(long *)(lVar9 + 0x20);
    uVar8 = *(undefined8 *)(lVar9 + 0x18);
    if (local_30 == 0) goto LAB_00626108;
LAB_00625e24:
    puVar11 = *(undefined8 **)(param_2 + 0x20);
    uVar7 = *(undefined8 *)(param_1 + 0x98);
    uVar15 = 4;
    local_60 = (undefined8 *)*puVar11;
    local_58 = puVar11[1];
    uVar12 = 8;
    local_50 = puVar11[5];
    local_48 = puVar11[6];
    local_40 = puVar11[10];
    uStack_38 = puVar11[0xb];
    local_28 = 0;
    uVar13 = (ulong)*pbVar14;
    uVar8 = *(undefined8 *)(pbVar14 + 8);
LAB_00625a6c:
    uVar8 = FUN_007d8dfc(uVar7,uVar12,&local_d8,uVar13,uVar8,plVar17,uVar15);
    uVar7 = *(undefined8 *)(param_1 + 0x98);
LAB_00625a80:
    FUN_007ec4c4(uVar7,param_2,uVar8);
    FUN_008309a0(uVar8);
    FUN_007db584(*(undefined8 *)(param_1 + 0x98),param_2);
    goto joined_r0x00625e08;
  }
  if (uVar3 < 0x118) {
    if (uVar3 == 0x2c) {
      cVar5 = FUN_00621214(param_1,param_2);
      if (cVar5 != '\0') goto joined_r0x00625e08;
    }
    else if (uVar3 == 0x116) {
      puVar11 = *(undefined8 **)(param_2 + 0x20);
      plVar17 = &local_60;
      uVar7 = *(undefined8 *)(param_1 + 0x98);
      uVar15 = 2;
      local_60 = (undefined8 *)*puVar11;
      local_58 = puVar11[1];
      uVar12 = 7;
      local_50 = puVar11[5];
      local_48 = puVar11[6];
      uVar13 = (ulong)*pbVar14;
      uVar8 = *(undefined8 *)(pbVar14 + 8);
      goto LAB_00625a6c;
    }
LAB_00625de8:
    FUN_008333ec(param_1,param_2,&DAT_011d30e0,0x3c0f0);
    goto joined_r0x00625e08;
  }
  if (uVar3 == 0x118) {
    if (bVar2 == 0) {
      uVar6 = FUN_00b44b5c();
    }
    else {
      uVar6 = FUN_005c814c(&local_c8);
    }
    if (uVar6 == 0x30) {
LAB_006260bc:
      lVar9 = 1;
      iVar18 = 1;
    }
    else if (uVar6 < 0x31) {
      if (uVar6 != 0x10) {
        if (uVar6 < 0x11) {
          if (uVar6 == 8) goto LAB_0062609c;
        }
        else if ((uVar6 == 0x18) || (uVar6 == 0x20)) goto LAB_0062609c;
        goto LAB_006260d0;
      }
LAB_0062609c:
      lVar9 = 0;
      iVar18 = 0;
    }
    else if (uVar6 == 0x60) {
      lVar9 = 2;
      iVar18 = 2;
    }
    else {
      if (uVar6 < 0x61) {
        if (uVar6 == 0x40) goto LAB_006260bc;
      }
      else if ((uVar6 != 0x80) && (uVar6 == 0x100)) {
        lVar9 = 0x16;
        iVar18 = 0x16;
        goto LAB_00625ea8;
      }
LAB_006260d0:
      lVar9 = 3;
      iVar18 = 3;
    }
LAB_00625ea8:
    plVar17 = *(long **)(param_2 + 0x20);
    local_88[0] = bVar2;
    local_88._8_8_ = 0;
    local_70 = 0;
    cVar5 = **(char **)(*plVar17 + 0x28);
    local_78 = (undefined1 *)CONCAT71(local_78._1_7_,cVar5);
    if ((cVar5 != 'z') && (bVar2 != 0x7a)) {
      if (cVar5 == '\0') {
        uVar8 = FUN_00b44b5c(&local_78);
      }
      else {
        uVar8 = FUN_005c814c(&local_78);
      }
      uVar6 = (uint)uVar8;
      if (uVar6 == 0x30) {
LAB_00626158:
        uVar8 = 1;
      }
      else if (uVar6 < 0x31) {
        if (uVar6 != 0x10) {
          if (uVar6 < 0x11) {
            if (uVar6 == 8) goto LAB_006260f8;
          }
          else if ((uVar6 == 0x18) || (uVar6 == 0x20)) goto LAB_006260f8;
LAB_00626108:
          local_60 = (undefined8 *)0x0;
          local_58 = local_58 & 0xffffffff00000000;
          local_30 = FUN_007e2ee4(uVar8,0,plVar17,6,0,1,0);
          *(long *)(lVar9 + 0x20) = local_30;
          if (local_60 != (undefined8 *)0x0) {
            FUN_00ef1b74(plVar17);
            local_30 = *(long *)(lVar9 + 0x20);
          }
          pbVar14 = *(byte **)(param_2 + 0x28);
          goto LAB_00625e24;
        }
LAB_006260f8:
        uVar8 = 0;
      }
      else if (uVar6 == 0x60) {
        uVar8 = 2;
      }
      else {
        if (uVar6 < 0x61) {
          if (uVar6 == 0x40) goto LAB_00626158;
          goto LAB_00626108;
        }
        if (uVar6 == 0x80) {
          uVar8 = 3;
        }
        else {
          uVar8 = 0x16;
          if (uVar6 != 0x100) goto LAB_00626108;
        }
      }
      if (iVar18 != (int)uVar8) {
        local_60 = (undefined8 *)*plVar17;
        local_58 = plVar17[1];
        uVar8 = *(undefined8 *)(param_1 + 0x98);
        if (bVar2 == 0) {
          uVar6 = FUN_00b44b5c();
        }
        else {
          uVar6 = FUN_005c814c(local_88);
        }
        if (uVar6 == 0x30) {
LAB_00626270:
          uVar7 = 2;
        }
        else if (uVar6 < 0x31) {
          if (uVar6 == 0x10) {
LAB_00626248:
            uVar7 = 1;
          }
          else {
            if (uVar6 < 0x11) {
              if (uVar6 == 8) {
                uVar7 = 1;
                goto LAB_00625f60;
              }
            }
            else if ((uVar6 == 0x18) || (uVar6 == 0x20)) goto LAB_00626248;
LAB_00626208:
            uVar7 = 0xf;
          }
        }
        else if (uVar6 == 0x80) {
          uVar7 = 0xc;
        }
        else if (uVar6 < 0x81) {
          if (uVar6 == 0x40) goto LAB_00626270;
          uVar7 = 0xb;
          if (uVar6 != 0x60) goto LAB_00626208;
        }
        else {
          uVar7 = 0xd;
          if ((uVar6 != 0xa0) && (uVar7 = 0xe, uVar6 != 0xc0)) goto LAB_00626208;
        }
LAB_00625f60:
        auVar20 = FUN_007e2ee4(uVar8,uVar7,&local_d8,6,0,1,0);
        local_50 = auVar20._0_8_;
        local_48 = CONCAT44(local_48._4_4_,auVar20._8_4_);
        uVar7 = *(undefined8 *)(param_1 + 0x98);
        plVar17 = &local_60;
        uVar15 = 2;
        uVar12 = 7;
        uVar13 = CONCAT71(uStack_c7,local_c8);
        uVar8 = local_c0;
        goto LAB_00625a6c;
      }
    }
    local_60 = (undefined8 *)*plVar17;
    local_58 = plVar17[1];
    auVar20 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),lVar9,&local_d8,5,0,1,0);
    local_50 = auVar20._0_8_;
    local_48 = CONCAT44(local_48._4_4_,auVar20._8_4_);
    uVar7 = *(undefined8 *)(param_1 + 0x98);
    plVar17 = &local_60;
    uVar15 = 2;
    uVar12 = 0xb;
    uVar13 = CONCAT71(uStack_c7,local_c8);
    uVar8 = local_c0;
    goto LAB_00625a6c;
  }
  if (1 < uVar3 - 0x134) goto LAB_00625de8;
  local_78 = auStack_68;
  local_70 = 0x300000000;
  lVar9 = *(long *)((*(undefined8 **)(param_2 + 0x20))[5] + 0x50);
  puVar11 = *(undefined8 **)(lVar9 + 0x18);
  if (0x40 < *(uint *)(lVar9 + 0x20)) {
    puVar11 = (undefined8 *)*puVar11;
  }
  uVar6 = (uint)puVar11;
  if (uVar6 < 3) {
    if (uVar6 != 0) goto LAB_00625fb8;
  }
  else if (uVar6 == 4) {
LAB_00625fb8:
    uVar8 = **(undefined8 **)(param_2 + 0x20);
    uVar7 = *(undefined8 *)(param_1 + 0x98);
    goto LAB_00625a80;
  }
  lVar16 = *(long *)(param_1 + 0x88);
  lVar9 = *(long *)(lVar16 + 0x30);
  local_e0 = 0x10;
  if (lVar9 == 0) {
    lVar9 = FUN_005beb5c(lVar16 + 0x78,lVar16);
    *(long *)(lVar16 + 0x30) = lVar9;
  }
  if (*(long *)(lVar9 + 0x28) == 0) {
LAB_0062605c:
    local_e0 = 0x20;
  }
  else if (*(long *)(*(long *)(lVar9 + 0x28) + 0x10) == 0) {
    FUN_005bccd8(&local_60,lVar9 + 0x18);
    if (((local_60._4_1_ == '\0') || ((int)local_60 == 3)) || ((int)local_60 == 5))
    goto LAB_0062605c;
  }
  local_b8[0] = 0x60a;
  local_b8[1] = 0x4e9;
  local_b8[3] = 0x531;
  local_b8[2] = 0x796;
  uVar1 = local_b8[(ulong)(*(short *)(param_2 + 0x18) == 0x135) * 2 + (ulong)(bVar2 == 6)];
  local_a8 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),0,&local_d8,6,0,1,0);
  local_98 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),0,&local_d8,6,0,1,0);
  local_58 = 0x500000000;
  local_60 = &local_50;
  if (bVar2 == 5) {
    local_50 = **(undefined8 **)(param_2 + 0x20);
    local_48 = (*(undefined8 **)(param_2 + 0x20))[1];
    uStack_38 = CONCAT44(uStack_9c,local_a8._8_4_);
    local_40 = local_a8._0_8_;
    local_58._0_4_ = 2;
    local_58._4_4_ = 5;
    auVar20 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),0,&local_d8,5,0,1,0);
    local_88._0_8_ = auVar20._0_8_;
    local_88._8_4_ = auVar20._8_4_;
    if (local_58._4_4_ <= (uint)local_58) {
      FUN_00ffe354(&local_60,&local_50,0,0x10);
    }
    pauVar10 = (undefined1 (*) [16])(local_60 + (ulong)(uint)local_58 * 2);
  }
  else {
    local_88 = FUN_007e30b4(*(undefined8 *)(param_1 + 0x98),1,&local_d8,5,0,
                            **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1])
    ;
    if (local_58._4_4_ <= (uint)local_58) {
      FUN_00ffe354(&local_60,&local_50,0,0x10);
    }
    *(undefined1 (*) [16])(local_60 + (ulong)(uint)local_58 * 2) = local_88;
    uVar13 = (local_58 & 0xffffffff) + 1;
    local_58._0_4_ = (uint)uVar13;
    if (local_58._4_4_ <= (uint)local_58) {
      FUN_00ffe354(&local_60,&local_50,0);
      uVar13 = (ulong)(uint)local_58;
    }
    local_60[(uVar13 & 0xffffffff) * 2] = local_a8._0_8_;
    (local_60 + (uVar13 & 0xffffffff) * 2)[1] = CONCAT44(uStack_9c,local_a8._8_4_);
    local_58._0_4_ = (uint)local_58 + 1;
    auVar19 = FUN_007e30b4(*(undefined8 *)(param_1 + 0x98),3,&local_d8,5,0,
                           **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]);
    local_88 = auVar19;
    if (local_58._4_4_ <= (uint)local_58) {
      FUN_00ffe354(&local_60,&local_50,0);
    }
    pauVar10 = (undefined1 (*) [16])(local_60 + (ulong)(uint)local_58 * 2);
  }
  *pauVar10 = local_88;
  local_58._0_4_ = (uint)local_58 + 1;
  if (local_58._4_4_ <= (uint)local_58) {
    FUN_00ffe354(&local_60,&local_50,0);
  }
  local_60[(ulong)(uint)local_58 * 2] = local_98._0_8_;
  (local_60 + (ulong)(uint)local_58 * 2)[1] = CONCAT44(uStack_8c,local_98._8_4_);
  local_58 = CONCAT44(local_58._4_4_,(uint)local_58 + 1);
  auVar20 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),local_e0,&local_d8,6,0,1,0);
  local_88._8_4_ = auVar20._8_4_;
  local_88._0_8_ = auVar20._0_8_;
  FUN_00623230(&local_60,local_88);
  uVar8 = FUN_007d8dfc(*(undefined8 *)(param_1 + 0x98),uVar1,&local_d8,CONCAT71(uStack_c7,local_c8),
                       local_c0,local_60,local_58 & 0xffffffff);
  FUN_007ec4c4(*(undefined8 *)(param_1 + 0x98),param_2,uVar8);
  FUN_008309a0(uVar8);
  FUN_007db584(*(undefined8 *)(param_1 + 0x98),param_2);
  if (local_60 != &local_50) {
    free(local_60);
  }
  if (local_78 != auStack_68) {
    free(local_78);
  }
joined_r0x00625e08:
  if (local_d8 != 0) {
    FUN_00ef1b74(&local_d8);
  }
  return;
}

