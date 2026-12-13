// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_008a16cc
// address: 0x8a16cc
// body: available
// range: 0x8a16cc-0x8a32c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008a16cc(long *param_1,long param_2)

{
  int *piVar1;
  ulong *puVar2;
  size_t __n;
  uint uVar3;
  long *plVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  short sVar21;
  long lVar22;
  long lVar23;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong extraout_x1_01;
  undefined4 uVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 *puVar31;
  long lVar32;
  ulong uVar33;
  long unaff_x20;
  uint unaff_w21;
  int *piVar34;
  long unaff_x23;
  byte *pbVar35;
  long lVar36;
  undefined1 *__src;
  ulong unaff_x26;
  ulong uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  uint local_1e0;
  uint local_1d0;
  undefined8 local_1c0;
  ulong local_190;
  ulong local_180;
  ulong local_178;
  byte local_160;
  undefined7 uStack_15f;
  long local_158;
  undefined1 local_150 [16];
  undefined1 local_140 [8];
  undefined8 local_138;
  undefined1 local_130 [16];
  ulong local_120;
  ulong uStack_118;
  undefined1 local_110 [16];
  long local_100;
  undefined4 local_f8;
  long local_f0;
  undefined8 local_e8;
  int *local_c0;
  undefined8 local_b8;
  undefined1 *local_90;
  undefined8 local_88;
  undefined1 local_80 [128];
  
  pbVar35 = *(byte **)(param_2 + 0x28);
  local_158 = *(long *)(pbVar35 + 8);
  local_160 = *pbVar35;
  if (local_160 == 0) {
    unaff_w21 = FUN_00b44b50(&local_160);
    goto LAB_008a1718;
  }
  switch(local_160) {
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
    unaff_w21 = 1;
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
    unaff_w21 = 2;
    break;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    unaff_w21 = 3;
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
    unaff_w21 = 4;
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
    unaff_w21 = 8;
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
    unaff_w21 = 0x10;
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
    unaff_w21 = 0x20;
    break;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    unaff_w21 = 0x40;
    break;
  case 0x16:
  case 0x21:
  case 0x2b:
    unaff_w21 = 0x80;
    break;
  case 0x17:
    unaff_w21 = 0x200;
    break;
  case 0x18:
    unaff_w21 = 0x400;
    break;
  case 0x22:
    unaff_w21 = 0x100;
    break;
  default:
    goto switchD_008a19ec_default;
  }
LAB_008a1718:
  plVar17 = *(long **)(param_2 + 0x20);
  unaff_x20 = *plVar17;
  local_1e0 = *(uint *)(plVar17 + 1);
  unaff_x26 = plVar17[1];
  uVar37 = plVar17[6];
  unaff_x23 = plVar17[5];
  local_1d0 = *(uint *)(plVar17 + 6);
  if (*(short *)(unaff_x20 + 0x18) == 0x31) {
switchD_008a19ec_default:
    if (*(short *)(unaff_x23 + 0x18) == 0x31) {
      local_90 = (undefined1 *)0x0;
      local_88 = local_88 & 0xffffffff00000000;
      auVar38 = FUN_007d7788(*param_1,0x31,&local_90,CONCAT71(uStack_15f,local_160),local_158);
      uVar37 = auVar38._8_8_;
      unaff_x20 = auVar38._0_8_;
      if (local_90 != (undefined1 *)0x0) {
        FUN_00ef1b74(&local_90);
      }
      goto LAB_008a19ac;
    }
    if ((unaff_x23 == unaff_x20) && (local_1d0 == local_1e0)) goto LAB_008a1e40;
    if ((int)param_1[2] < 1) goto LAB_008a1838;
LAB_008a1994:
    auVar38 = FUN_007e7714(*param_1,param_2);
LAB_008a19a4:
    uVar37 = auVar38._8_8_;
    unaff_x20 = auVar38._0_8_;
    goto LAB_008a19ac;
  }
  if ((unaff_x23 == unaff_x20) && (local_1d0 == local_1e0)) {
LAB_008a1e40:
    local_88 = 0x800000000;
    local_90 = local_80;
    if (unaff_w21 != 0) {
      lVar36 = 0;
      uVar11 = 0;
      uVar15 = 8;
      while( true ) {
        iVar13 = *(int *)(*(long *)(param_2 + 0x50) + lVar36);
        if ((int)unaff_w21 <= iVar13) {
          iVar13 = iVar13 - unaff_w21;
        }
        local_c0 = (int *)CONCAT44(local_c0._4_4_,iVar13);
        if (uVar15 <= uVar11) {
          FUN_00ffe354(&local_90,local_80,0,4);
          uVar11 = (uint)local_88;
        }
        lVar36 = lVar36 + 4;
        *(undefined4 *)(local_90 + (ulong)uVar11 * 4) = local_c0._0_4_;
        uVar11 = (uint)local_88 + 1;
        local_88 = CONCAT44(local_88._4_4_,uVar11);
        if (lVar36 == ((ulong)(unaff_w21 - 1) + 1) * 4) break;
        uVar15 = local_88._4_4_;
      }
    }
    local_f0 = *(long *)(param_2 + 0x40);
    if (local_f0 != 0) {
      FUN_00ef4498(&local_f0,local_f0,2);
    }
    local_e8 = CONCAT44(local_e8._4_4_,*(undefined4 *)(param_2 + 0x3c));
    local_c0 = (int *)0x0;
    local_b8 = (ulong)local_b8._4_4_ << 0x20;
    lVar36 = *param_1;
    auVar38 = FUN_007d7788(lVar36,0x31,&local_c0,CONCAT71(uStack_15f,local_160),local_158);
    if (local_c0 != (int *)0x0) {
      FUN_00ef1b74(&local_c0);
    }
    auVar38 = FUN_007e6df8(lVar36,CONCAT71(uStack_15f,local_160),local_158,&local_f0,unaff_x20,
                           unaff_x26 & 0xffffffff00000000 | (ulong)local_1e0,auVar38._0_8_,
                           auVar38._8_8_,local_90,local_88 & 0xffffffff);
    if (local_f0 != 0) {
      FUN_00ef1b74(&local_f0);
    }
LAB_008a1ac8:
    uVar37 = auVar38._8_8_;
    unaff_x20 = auVar38._0_8_;
    if (local_90 != local_80) {
      free(local_90);
    }
    goto LAB_008a19ac;
  }
  if (*(short *)(unaff_x23 + 0x18) == 0x31) {
    local_88 = 0x800000000;
    local_90 = local_80;
    if (unaff_w21 != 0) {
      lVar36 = 0;
      uVar11 = 0;
      bVar5 = false;
      uVar15 = 8;
      while( true ) {
        iVar13 = *(int *)(*(long *)(param_2 + 0x50) + lVar36);
        if (iVar13 < (int)unaff_w21) {
          local_c0 = (int *)CONCAT44(local_c0._4_4_,iVar13);
        }
        else {
          local_c0 = (int *)CONCAT44(local_c0._4_4_,0xffffffff);
          bVar5 = true;
        }
        if (uVar15 <= uVar11) {
          FUN_00ffe354(&local_90,local_80,0,4);
          uVar11 = (uint)local_88;
        }
        lVar36 = lVar36 + 4;
        *(undefined4 *)(local_90 + (ulong)uVar11 * 4) = local_c0._0_4_;
        uVar11 = (uint)local_88 + 1;
        local_88 = CONCAT44(local_88._4_4_,uVar11);
        if (lVar36 == ((ulong)(unaff_w21 - 1) + 1) * 4) break;
        uVar15 = local_88._4_4_;
      }
      if (bVar5) {
        local_c0 = *(int **)(param_2 + 0x40);
        lVar36 = *param_1;
        FUN_00620e6c(&local_c0);
        local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar38 = FUN_007e6df8(lVar36,CONCAT71(uStack_15f,local_160),local_158,&local_c0,unaff_x20,
                               unaff_x26 & 0xffffffff00000000 | (ulong)local_1e0,unaff_x23,
                               uVar37 & 0xffffffff00000000 | (ulong)local_1d0,local_90,
                               local_88 & 0xffffffff);
        if (local_c0 != (int *)0x0) {
          FUN_00ef1b74(&local_c0);
        }
        goto LAB_008a1ac8;
      }
      if (local_90 != local_80) {
        free(local_90);
      }
      pbVar35 = *(byte **)(param_2 + 0x28);
    }
  }
LAB_008a1838:
  local_88 = *(ulong *)(pbVar35 + 8);
  local_90 = (undefined1 *)CONCAT71(local_90._1_7_,*pbVar35);
  __src = *(undefined1 **)(param_2 + 0x50);
  lVar36 = *param_1;
  if (*pbVar35 == 0) {
    uVar11 = FUN_00b44b50(&local_90);
  }
  else {
    uVar11 = FUN_005c80c4(&local_90);
  }
  __n = (ulong)uVar11 << 2;
  local_90 = local_80;
  uVar37 = (long)__n >> 2;
  local_88 = 0x1000000000;
  if (uVar37 < 0x11) {
    uVar25 = 0;
    lVar18 = 0;
  }
  else {
    FUN_00ffe354(&local_90,local_90,uVar37,4);
    uVar25 = local_88 & 0xffffffff;
    lVar18 = uVar25 << 2;
  }
  if ((ulong)uVar11 != 0) {
    memcpy(local_90 + lVar18,__src,__n);
    uVar25 = local_88 & 0xffffffff;
  }
  plVar17 = *(long **)(param_2 + 0x20);
  iVar13 = (int)(uVar25 + uVar37);
  local_88 = CONCAT44(local_88._4_4_,iVar13);
  lVar32 = *plVar17;
  uVar12 = *(uint *)(plVar17 + 1);
  uVar33 = plVar17[6];
  lVar18 = plVar17[5];
  uVar15 = *(uint *)(plVar17 + 6);
  if (uVar11 == 0) {
LAB_008a190c:
    if ((uVar25 + uVar37 & 0xffffffff) != 0) {
      lVar22 = 0;
      do {
        iVar26 = *(int *)(local_90 + lVar22 * 4);
        if (-1 < iVar26) {
          if (iVar26 < iVar13) {
            *(int *)(local_90 + lVar22 * 4) = iVar26 + iVar13;
          }
          else {
            *(int *)(local_90 + lVar22 * 4) = iVar26 - iVar13;
          }
        }
        lVar22 = lVar22 + 1;
      } while (iVar13 != (int)lVar22);
    }
    if (iVar13 != 0) {
      uVar37 = 0;
      uVar25 = 0xffffffff;
      do {
        iVar26 = *(int *)(local_90 + uVar37 * 4);
        if ((iVar26 < 0) || (iVar13 <= iVar26)) {
          if (iVar13 + (int)uVar37 != iVar26) goto LAB_008a1af8;
        }
        else {
          if ((int)uVar25 != -1) goto LAB_008a1af8;
          uVar25 = uVar37 & 0xffffffff;
        }
        iVar26 = (int)uVar25;
        uVar37 = uVar37 + 1;
      } while (iVar13 != (int)uVar37);
      if (iVar26 != -1) {
        lVar22 = lVar18;
        lVar18 = lVar32;
        __src = local_90;
        uVar11 = uVar12;
        uVar12 = uVar15;
        goto LAB_008a1ae8;
      }
    }
LAB_008a1af8:
    if (local_90 != local_80) {
      lVar36 = 0;
      uVar37 = 0;
      free(local_90);
      goto LAB_008a1b10;
    }
  }
  else {
    uVar19 = 0;
    uVar27 = 0xffffffff;
    do {
      iVar26 = *(int *)(__src + uVar19 * 4);
      if ((iVar26 < 0) || ((int)uVar11 <= iVar26)) {
        if (iVar26 != uVar11 + (int)uVar19) goto LAB_008a190c;
      }
      else {
        if ((int)uVar27 != -1) goto LAB_008a190c;
        uVar27 = uVar19 & 0xffffffff;
      }
      iVar26 = (int)uVar27;
      uVar19 = uVar19 + 1;
    } while (uVar11 != (uint)uVar19);
    lVar22 = lVar32;
    uVar11 = uVar15;
    if (iVar26 == -1) goto LAB_008a190c;
LAB_008a1ae8:
    if (*(short *)(lVar22 + 0x18) != 0x75) goto LAB_008a1af8;
    lVar32 = *(long *)(*(long *)(lVar22 + 0x20) + 0x50);
    sVar21 = *(short *)(lVar32 + 0x18);
    if ((sVar21 != 10) && (sVar21 != 0x21)) goto LAB_008a1af8;
    lVar32 = *(long *)(lVar32 + 0x50);
    if (*(uint *)(lVar32 + 0x20) < 0x41) {
      uVar37 = (ulong)(0x40 - *(uint *)(lVar32 + 0x20));
      lVar32 = (*(long *)(lVar32 + 0x18) << (uVar37 & 0x3f)) >> (uVar37 & 0x3f);
    }
    else {
      lVar32 = **(long **)(lVar32 + 0x18);
    }
    if (*(int *)(__src + (long)iVar26 * 4) != lVar32) goto LAB_008a1af8;
    local_c0 = *(int **)(param_2 + 0x40);
    FUN_00620e6c(&local_c0);
    local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(param_2 + 0x3c));
    lVar32 = (ulong)*(uint *)(*(long *)(lVar22 + 0x20) + 0x58) * 0x10;
    lVar28 = *(long *)(*(long *)(*(long *)(lVar22 + 0x20) + 0x50) + 0x28);
    auVar38 = FUN_007e2ee4(lVar36,(long)iVar26,&local_c0,*(undefined1 *)(lVar28 + lVar32),
                           *(undefined8 *)(lVar28 + lVar32 + 8),0,0);
    if (local_c0 != (int *)0x0) {
      FUN_00ef1b74(&local_c0);
    }
    local_c0 = *(int **)(param_2 + 0x40);
    FUN_00620e6c(&local_c0);
    local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(param_2 + 0x3c));
    puVar31 = (undefined8 *)(*(long *)(lVar22 + 0x20) + 0x28);
    auVar38 = FUN_007e15d4(lVar36,0x75,&local_c0,
                           *(undefined1 *)(*(long *)(lVar22 + 0x28) + (ulong)uVar12 * 0x10),
                           *(undefined8 *)(*(long *)(lVar22 + 0x28) + (ulong)uVar12 * 0x10 + 8),
                           lVar18,uVar33 & 0xffffffff00000000 | (ulong)uVar11,puVar31,*puVar31,
                           *(undefined8 *)(*(long *)(lVar22 + 0x20) + 0x30),auVar38,0);
    lVar36 = auVar38._0_8_;
    uVar37 = auVar38._8_8_ & 0xffffffff;
    if (local_c0 != (int *)0x0) {
      FUN_00ef1b74(&local_c0);
    }
    if (local_90 != local_80) {
      free(local_90);
    }
LAB_008a1b10:
    if (lVar36 != 0) {
      unaff_x20 = lVar36;
      goto LAB_008a19ac;
    }
  }
  if (((*(short *)(unaff_x20 + 0x18) == 0x7a) && (*(short *)(unaff_x23 + 0x18) == 0x31)) &&
     (cVar6 = FUN_00873178(unaff_x20), cVar6 != '\0')) {
    auVar38 = FUN_008478c0(param_2);
    piVar34 = auVar38._0_8_;
    lVar36 = *(long *)(unaff_x20 + 0x50);
    lVar18 = *param_1;
    if (auVar38._8_4_ != 0) {
      lVar32 = 0;
LAB_008a1fb0:
      if (((*(int *)((long)piVar34 + lVar32) == -1) || (*(int *)(lVar36 + lVar32) != -1)) ||
         (*(int *)(lVar36 + (long)*(int *)((long)piVar34 + lVar32) * 4) == -1)) goto LAB_008a1fa4;
      piVar1 = piVar34 + auVar38._8_8_;
      local_88 = 0x2000000000;
      local_90 = local_80;
      if (piVar1 == piVar34) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        uVar15 = 0x20;
        while( true ) {
          iVar13 = *piVar34;
          if (iVar13 != -1) {
            iVar13 = *(int *)(lVar36 + (long)iVar13 * 4);
          }
          local_c0 = (int *)CONCAT44(local_c0._4_4_,iVar13);
          if (uVar15 <= uVar11) {
            FUN_00ffe354(&local_90,local_80,0,4);
            uVar11 = (uint)local_88;
          }
          piVar34 = piVar34 + 1;
          *(undefined4 *)(local_90 + (ulong)uVar11 * 4) = local_c0._0_4_;
          uVar11 = (uint)local_88 + 1;
          local_88 = CONCAT44(local_88._4_4_,uVar11);
          if (piVar1 == piVar34) break;
          uVar15 = local_88._4_4_;
        }
      }
      local_c0 = *(int **)(unaff_x20 + 0x40);
      uVar10 = **(undefined1 **)(unaff_x20 + 0x28);
      uVar29 = *(undefined8 *)(*(undefined1 **)(unaff_x20 + 0x28) + 8);
      if (local_c0 != (int *)0x0) {
        FUN_00ef4498(&local_c0,local_c0,2);
        uVar11 = (uint)local_88;
      }
      local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(unaff_x20 + 0x3c));
      puVar31 = *(undefined8 **)(unaff_x20 + 0x20);
      auVar38 = FUN_007e6df8(lVar18,uVar10,uVar29,&local_c0,*puVar31,puVar31[1],puVar31[5],
                             puVar31[6],local_90,uVar11);
      local_190 = auVar38._8_8_;
      unaff_x20 = auVar38._0_8_;
      uVar37 = local_190 & 0xffffffff;
      if (local_c0 != (int *)0x0) {
        FUN_00ef1b74(&local_c0);
      }
      if (local_90 != local_80) {
        free(local_90);
      }
      goto LAB_008a238c;
    }
LAB_008a239c:
    uVar37 = 0;
LAB_008a238c:
    uVar37 = local_190 & 0xffffffff00000000 | uVar37;
    goto LAB_008a19ac;
  }
  cVar6 = FUN_007d2530(*(undefined8 *)(param_2 + 0x50),**(undefined1 **)(param_2 + 0x28),
                       *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  if ((cVar6 != '\0') && (iVar13 = FUN_00873198(param_2), iVar13 < (int)unaff_w21)) {
    sVar21 = *(short *)(unaff_x20 + 0x18);
    if (sVar21 == 0xac) {
      lVar36 = **(long **)(unaff_x20 + 0x20);
      lVar18 = (ulong)*(uint *)(*(long **)(unaff_x20 + 0x20) + 1) * 0x10;
      cVar6 = *(char *)(*(long *)(lVar36 + 0x28) + lVar18);
      uVar37 = *(ulong *)(*(long *)(lVar36 + 0x28) + lVar18 + 8);
      local_c0 = (int *)CONCAT71(local_c0._1_7_,cVar6);
      local_b8 = uVar37;
      if (cVar6 == '\0') {
        cVar8 = FUN_00b44b3c(&local_c0);
      }
      else {
        cVar8 = (byte)(cVar6 - 0xeU) < 0x69;
      }
      if (cVar8 != '\0') {
        local_90 = (undefined1 *)CONCAT71(local_90._1_7_,cVar6);
        local_88 = uVar37;
        uVar11 = FUN_0062f3e0(&local_90);
        if (uVar11 == unaff_w21) {
          sVar21 = *(short *)(lVar36 + 0x18);
          goto LAB_008a21fc;
        }
      }
    }
    else {
      lVar36 = unaff_x20;
LAB_008a21fc:
      if (sVar21 == 0x74) {
        if (unaff_w21 == 0) {
LAB_008a2250:
          uVar37 = unaff_x26 & 0xffffffff00000000 | (ulong)local_1e0;
          goto LAB_008a19ac;
        }
        plVar17 = *(long **)(lVar36 + 0x20);
        lVar18 = *plVar17;
        if (*(short *)(lVar18 + 0x18) == 0x31) {
          plVar20 = plVar17;
          do {
            plVar4 = plVar20;
            plVar20 = plVar4 + 5;
            if (plVar20 == plVar17 + (ulong)(unaff_w21 - 1) * 5 + 5) goto LAB_008a2250;
          } while (*(short *)(*plVar20 + 0x18) == 0x31);
          iVar13 = (int)plVar4[6];
          if (lVar18 == *plVar20) goto LAB_008a2774;
        }
        else {
          iVar13 = (int)plVar17[1];
LAB_008a2774:
          if ((int)plVar17[1] == iVar13) {
            plVar20 = plVar17 + 6;
            do {
              if (plVar20 == plVar17 + (ulong)(unaff_w21 - 1) * 5 + 6) goto LAB_008a2250;
            } while ((plVar20[-1] == lVar18) &&
                    (lVar32 = *plVar20, plVar20 = plVar20 + 5, (int)lVar32 == (int)plVar17[1]));
          }
        }
        uVar37 = FUN_00873198(param_2);
        local_90 = local_80;
        local_88 = 0x800000000;
        FUN_007fa414(&local_90,unaff_w21,*(long *)(lVar36 + 0x20) + (uVar37 & 0xffffffff) * 0x28);
        local_c0 = *(int **)(param_2 + 0x40);
        uVar29 = *(undefined8 *)(*(undefined1 **)(lVar36 + 0x28) + 8);
        uVar10 = **(undefined1 **)(lVar36 + 0x28);
        lVar18 = *param_1;
        FUN_00620e6c(&local_c0);
        local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar38 = FUN_007e204c(lVar18,uVar10,uVar29,&local_c0,local_90,local_88 & 0xffffffff);
        if (local_c0 != (int *)0x0) {
          FUN_00ef1b74(&local_c0);
        }
        bVar9 = **(byte **)(lVar36 + 0x28);
        if ((bVar9 != local_160) ||
           ((bVar9 == 0 && (local_158 != *(long *)(*(byte **)(lVar36 + 0x28) + 8))))) {
          auVar39 = FUN_007e0ac4(*param_1,CONCAT71(uStack_15f,local_160),local_158,auVar38._0_8_,
                                 auVar38._8_8_);
          auVar38._8_8_ = auVar38._8_8_ & 0xffffffff00000000 | auVar39._8_8_ & 0xffffffff;
          auVar38._0_8_ = auVar39._0_8_;
        }
        uVar37 = auVar38._8_8_;
        unaff_x20 = auVar38._0_8_;
        FUN_007fa02c(&local_90);
        goto LAB_008a19ac;
      }
    }
  }
  cVar6 = FUN_008a1470(param_1,param_2,0);
  if (cVar6 != '\0') {
    uVar37 = 0;
    unaff_x20 = param_2;
    goto LAB_008a19ac;
  }
  if ((3 < *(int *)(*(long *)(param_1[1] + 8) + 0x1c8) - 0x30U) &&
     (auVar38 = FUN_00876b70(param_2,*param_1,param_1[1],(char)param_1[3]), auVar38._0_8_ != 0))
  goto LAB_008a19a4;
  lVar36 = *param_1;
  local_e8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_f0 = CONCAT71(local_f0._1_7_,**(undefined1 **)(param_2 + 0x28));
  pbVar35 = (byte *)FUN_00a4f330(*(undefined8 *)(lVar36 + 0x20));
  bVar9 = *pbVar35;
  if ((byte)local_f0 == '\0') {
    bVar7 = FUN_00b44b00(&local_f0);
  }
  else {
    bVar7 = (byte)((byte)local_f0 - 0xe) < 0x4c || (byte)((byte)local_f0 - 2) < 6;
  }
  if (bVar9 < bVar7) {
    auVar38 = thunk_FUN_007c8f34(**(undefined8 **)(param_2 + 0x20),
                                 (*(undefined8 **)(param_2 + 0x20))[1]);
    lVar18 = auVar38._0_8_;
    if (2 < *(ushort *)(lVar18 + 0x18) - 0xa3) goto LAB_008a1dc8;
    plVar17 = *(long **)(lVar18 + 0x20);
    lVar32 = *(long *)(param_2 + 0x50);
    uVar37 = plVar17[1];
    bVar9 = (byte)local_f0;
    lVar22 = *plVar17;
    uVar11 = *(uint *)(plVar17 + 1);
    if ((byte)local_f0 == 0) {
      uVar15 = FUN_00b44b50(&local_f0);
      cVar6 = FUN_00b44b3c(&local_f0);
      if (cVar6 == '\0') goto LAB_008a2564;
      bVar9 = FUN_00b45f20(&local_f0);
      local_88 = extraout_x1;
    }
    else {
      uVar12 = (byte)local_f0 - 0xe;
      switch(uVar12) {
      case 0:
      case 0xb:
      case 0x15:
      case 0x1e:
      case 0x26:
      case 0x2d:
      case 0x2e:
      case 0x34:
      case 0x3a:
      case 0x40:
      case 0x46:
      case 0x51:
      case 0x57:
      case 0x60:
      case 0x65:
        uVar15 = 1;
        break;
      case 1:
      case 0xc:
      case 0x16:
      case 0x1f:
      case 0x27:
      case 0x2f:
      case 0x35:
      case 0x3b:
      case 0x41:
      case 0x47:
      case 0x4c:
      case 0x52:
      case 0x58:
      case 0x5d:
      case 0x61:
      case 0x66:
        uVar15 = 2;
        break;
      case 2:
      case 0xd:
      case 0x17:
      case 0x20:
      case 0x28:
      case 0x4d:
      case 0x53:
      case 0x59:
        uVar15 = 3;
        break;
      case 3:
      case 0xe:
      case 0x18:
      case 0x21:
      case 0x29:
      case 0x30:
      case 0x36:
      case 0x3c:
      case 0x42:
      case 0x48:
      case 0x4e:
      case 0x54:
      case 0x5a:
      case 0x5e:
      case 0x62:
      case 0x67:
        uVar15 = 4;
        break;
      case 4:
      case 0xf:
      case 0x19:
      case 0x22:
      case 0x2a:
      case 0x31:
      case 0x37:
      case 0x3d:
      case 0x43:
      case 0x49:
      case 0x4f:
      case 0x55:
      case 0x5b:
      case 0x5f:
      case 99:
      case 0x68:
        uVar15 = 8;
        break;
      case 5:
      case 0x10:
      case 0x1a:
      case 0x23:
      case 0x2b:
      case 0x32:
      case 0x38:
      case 0x3e:
      case 0x44:
      case 0x4a:
      case 0x50:
      case 0x56:
      case 0x5c:
      case 100:
        uVar15 = 0x10;
        break;
      case 6:
      case 0x11:
      case 0x1b:
      case 0x24:
      case 0x2c:
      case 0x33:
      case 0x39:
      case 0x3f:
      case 0x45:
      case 0x4b:
        uVar15 = 0x20;
        break;
      case 7:
      case 0x12:
      case 0x1c:
      case 0x25:
        uVar15 = 0x40;
        break;
      case 8:
      case 0x13:
      case 0x1d:
        uVar15 = 0x80;
        break;
      case 9:
        uVar15 = 0x200;
        goto LAB_008a3018;
      case 10:
        uVar15 = 0x400;
        break;
      case 0x14:
        uVar15 = 0x100;
        bVar9 = 3;
        goto LAB_008a300c;
      default:
        goto switchD_008a2740_default;
      }
      if ((uVar12 & 0xff) < 0x69) {
        if ((byte)local_f0 < 0x54) {
          if ((byte)local_f0 < 0x4e) {
            if ((byte)local_f0 < 0x3b) {
              if ((byte)local_f0 < 0x34) {
                if ((byte)local_f0 < 0x2c) {
                  if ((byte)local_f0 < 0x23) {
                    if ((byte)local_f0 < 0x19) goto LAB_008a3018;
                    goto LAB_008a3008;
                  }
                  goto LAB_008a3020;
                }
                goto LAB_008a3050;
              }
LAB_008a3028:
              bVar9 = 6;
            }
            else if ((byte)local_f0 < 0x48) {
              if ((byte)local_f0 < 0x42) {
                bVar9 = 7;
                if ((byte)local_f0 != 0x3b) {
LAB_008a3018:
                  bVar9 = 2;
                }
              }
              else {
LAB_008a3008:
                bVar9 = 3;
              }
            }
            else {
LAB_008a3020:
              bVar9 = 4;
            }
          }
          else {
LAB_008a3050:
            bVar9 = 5;
          }
        }
        else {
          if ((byte)local_f0 < 0x6b) {
            if (100 < (byte)local_f0) goto LAB_008a3268;
            if (0x5e < (byte)local_f0) goto LAB_008a3258;
            if ((byte)local_f0 < 0x5a) goto LAB_008a3028;
          }
          else {
            if (0x72 < (byte)local_f0) {
              if (0x76 < (byte)local_f0) goto LAB_008a3018;
LAB_008a3268:
              bVar9 = 10;
              goto LAB_008a300c;
            }
            if (0x6d < (byte)local_f0) {
LAB_008a3258:
              bVar9 = 9;
              goto LAB_008a300c;
            }
          }
          bVar9 = 8;
        }
LAB_008a300c:
        local_88 = 0;
      }
      else {
LAB_008a2564:
        local_88 = local_e8;
      }
    }
    local_90 = (undefined1 *)CONCAT71(local_90._1_7_,bVar9);
    if (bVar9 == 0) {
      uVar12 = FUN_00b44b5c(&local_90);
    }
    else {
      uVar12 = FUN_005c814c(&local_90);
    }
    lVar23 = *(long *)(lVar22 + 0x28);
    lVar28 = (ulong)uVar11 * 0x10;
    bVar9 = *(byte *)(lVar23 + lVar28);
    uVar29 = *(undefined8 *)(lVar23 + lVar28 + 8);
    local_90 = (undefined1 *)CONCAT71(local_90._1_7_,bVar9);
    local_88 = uVar29;
    if (bVar9 == 0) {
      cVar6 = FUN_00b44b3c(&local_90);
      if (cVar6 == '\0') {
        local_c0 = (int *)((ulong)local_c0 & 0xffffffffffffff00);
        local_b8 = uVar29;
      }
      else {
        cVar6 = FUN_00b45f20(&local_90);
        local_c0 = (int *)CONCAT71(local_c0._1_7_,cVar6);
        local_b8 = extraout_x1_00;
        if (cVar6 != '\0') goto LAB_008a25c4;
      }
      uVar16 = FUN_00b44b5c(&local_c0);
    }
    else {
      if ((byte)(bVar9 - 0xe) < 0x69) {
        if (bVar9 < 0x54) {
          if (bVar9 < 0x4e) {
            if (bVar9 < 0x3b) {
              if (bVar9 < 0x34) {
                if (bVar9 < 0x2c) {
                  if (bVar9 < 0x23) {
                    if (bVar9 < 0x19) goto LAB_008a319c;
                    goto LAB_008a3154;
                  }
                  goto LAB_008a31a4;
                }
                goto LAB_008a31b4;
              }
LAB_008a31ac:
              uVar10 = 6;
            }
            else if (bVar9 < 0x48) {
              if (bVar9 < 0x42) {
                uVar10 = 7;
                if (bVar9 != 0x3b) {
LAB_008a319c:
                  uVar10 = 2;
                }
              }
              else {
LAB_008a3154:
                uVar10 = 3;
              }
            }
            else {
LAB_008a31a4:
              uVar10 = 4;
            }
          }
          else {
LAB_008a31b4:
            uVar10 = 5;
          }
        }
        else {
          if (bVar9 < 0x6b) {
            if (100 < bVar9) goto LAB_008a3230;
            if (0x5e < bVar9) goto LAB_008a3220;
            if (bVar9 < 0x5a) goto LAB_008a31ac;
          }
          else {
            if (0x72 < bVar9) {
              if (0x76 < bVar9) goto LAB_008a319c;
LAB_008a3230:
              uVar10 = 10;
              goto LAB_008a3158;
            }
            if (0x6d < bVar9) {
LAB_008a3220:
              uVar10 = 9;
              goto LAB_008a3158;
            }
          }
          uVar10 = 8;
        }
LAB_008a3158:
        local_c0 = (int *)CONCAT71(local_c0._1_7_,uVar10);
        local_b8 = 0;
      }
      else {
        local_c0 = (int *)CONCAT71(local_c0._1_7_,bVar9);
        local_b8 = uVar29;
      }
LAB_008a25c4:
      uVar16 = FUN_005c814c(&local_c0);
    }
    lVar28 = (auVar38._8_8_ & 0xffffffff) * 0x10;
    bVar9 = *(byte *)(*(long *)(lVar18 + 0x28) + lVar28);
    uVar25 = *(ulong *)(*(long *)(lVar18 + 0x28) + lVar28 + 8);
    local_90 = (undefined1 *)CONCAT71(local_90._1_7_,bVar9);
    local_88 = uVar25;
    if (bVar9 == 0) {
      cVar6 = FUN_00b44b3c(&local_90);
      if (cVar6 == '\0') {
        local_c0 = (int *)((ulong)local_c0 & 0xffffffffffffff00);
        local_b8 = uVar25;
      }
      else {
        cVar6 = FUN_00b45f20(&local_90);
        local_c0 = (int *)CONCAT71(local_c0._1_7_,cVar6);
        local_b8 = extraout_x1_01;
        if (cVar6 != '\0') goto LAB_008a2610;
      }
      uVar14 = FUN_00b44b5c(&local_c0);
    }
    else {
      if ((byte)(bVar9 - 0xe) < 0x69) {
        if (bVar9 < 0x54) {
          if (bVar9 < 0x4e) {
            if (bVar9 < 0x3b) {
              if (bVar9 < 0x34) {
                if (bVar9 < 0x2c) {
                  if (bVar9 < 0x23) {
                    if (bVar9 < 0x19) goto LAB_008a3200;
                    goto LAB_008a310c;
                  }
                  goto LAB_008a3208;
                }
                goto LAB_008a3270;
              }
LAB_008a3238:
              uVar10 = 6;
            }
            else if (bVar9 < 0x48) {
              if (bVar9 < 0x42) {
                uVar10 = 7;
                if (bVar9 != 0x3b) {
LAB_008a3200:
                  uVar10 = 2;
                }
              }
              else {
LAB_008a310c:
                uVar10 = 3;
              }
            }
            else {
LAB_008a3208:
              uVar10 = 4;
            }
          }
          else {
LAB_008a3270:
            uVar10 = 5;
          }
        }
        else {
          if (bVar9 < 0x6b) {
            if (100 < bVar9) goto LAB_008a32c0;
            if (0x5e < bVar9) goto LAB_008a32b0;
            if (bVar9 < 0x5a) goto LAB_008a3238;
          }
          else {
            if (0x72 < bVar9) {
              if (0x76 < bVar9) goto LAB_008a3200;
LAB_008a32c0:
              uVar10 = 10;
              goto LAB_008a3110;
            }
            if (0x6d < bVar9) {
LAB_008a32b0:
              uVar10 = 9;
              goto LAB_008a3110;
            }
          }
          uVar10 = 8;
        }
LAB_008a3110:
        local_c0 = (int *)CONCAT71(local_c0._1_7_,uVar10);
        local_b8 = 0;
      }
      else {
        local_c0 = (int *)CONCAT71(local_c0._1_7_,bVar9);
        local_b8 = uVar25;
      }
LAB_008a2610:
      uVar14 = FUN_005c814c(&local_c0);
    }
    uVar3 = 0;
    if (uVar16 != 0) {
      uVar3 = uVar14 / uVar16;
    }
    if ((uVar14 == uVar3 * uVar16) && (uVar12 == uVar16)) {
      if (uVar15 != 0) {
        lVar18 = 0;
        do {
          uVar16 = *(uint *)(lVar32 + lVar18 * 4);
          if (-1 < (int)uVar16) {
            uVar3 = 0;
            if (uVar12 != 0) {
              uVar3 = uVar14 / uVar12;
            }
            uVar3 = uVar3 * (int)lVar18;
            if ((uVar15 <= uVar3) || (uVar16 != uVar3)) goto LAB_008a1dc8;
          }
          lVar18 = lVar18 + 1;
        } while (uVar15 != (uint)lVar18);
      }
      auVar38 = FUN_007e0ac4(lVar36,local_f0,local_e8,lVar22,
                             uVar37 & 0xffffffff00000000 | (ulong)uVar11);
      if (auVar38._0_8_ != 0) {
        uVar37 = auVar38._8_8_ & 0xffffffff;
        unaff_x20 = auVar38._0_8_;
        goto LAB_008a19ac;
      }
    }
  }
LAB_008a1dc8:
  uVar12 = (uint)*(short *)(unaff_x20 + 0x18);
  if (*(short *)(unaff_x20 + 0x18) == 0x77) {
switchD_008a2740_default:
    iVar13 = (int)param_1[2];
    if (iVar13 < 2) {
      if (*(short *)(unaff_x23 + 0x18) == 0x31) {
LAB_008a2938:
        auVar38 = FUN_0021492c(param_2,*param_1);
        if (auVar38._0_8_ != 0) goto LAB_008a19a4;
        goto LAB_008a1dd4;
      }
      if (*(short *)(unaff_x23 + 0x18) == 0x77) {
        lVar18 = (ulong)*(uint *)(*(long **)(unaff_x20 + 0x20) + 1) * 0x10;
        lVar36 = (ulong)*(uint *)(*(long **)(unaff_x23 + 0x20) + 1) * 0x10;
        lVar22 = *(long *)(**(long **)(unaff_x20 + 0x20) + 0x28);
        lVar32 = *(long *)(**(long **)(unaff_x23 + 0x20) + 0x28);
        cVar6 = *(char *)(lVar32 + lVar36);
        if (cVar6 != *(char *)(lVar22 + lVar18)) goto LAB_008a1ddc;
        if ((cVar6 != '\0') || (*(long *)(lVar22 + lVar18 + 8) == *(long *)(lVar32 + lVar36 + 8)))
        goto LAB_008a2938;
      }
      goto LAB_008a1de4;
    }
    if (iVar13 < 3) goto LAB_008a1de4;
LAB_008a1e20:
    sVar21 = *(short *)(unaff_x23 + 0x18);
LAB_008a1e24:
    if (sVar21 != 0x7a) goto LAB_008a1e2c;
    if (uVar12 == 0x7a) goto LAB_008a2950;
    if ((((int)param_1[2] < 3) && (local_160 != 0)) &&
       (*(long *)(param_1[1] + (ulong)local_160 * 8 + 0x70) != 0)) {
      plVar17 = *(long **)(unaff_x23 + 0x20);
      if (((*plVar17 == unaff_x20) && (*(uint *)(plVar17 + 1) == local_1e0)) ||
         ((*(short *)(plVar17[5] + 0x18) == 0x31 ||
          ((plVar17[5] == unaff_x20 && (*(uint *)(plVar17 + 6) == local_1e0)))))) goto LAB_008a1994;
    }
  }
  else {
LAB_008a1dd4:
    iVar13 = (int)param_1[2];
LAB_008a1ddc:
    if (iVar13 < 3) {
LAB_008a1de4:
      if (((local_160 != 0) && (*(long *)(param_1[1] + (ulong)local_160 * 8 + 0x70) != 0)) &&
         (auVar38 = FUN_00214f74(param_2,*param_1), auVar38._0_8_ != 0)) goto LAB_008a19a4;
    }
    uVar12 = (uint)*(short *)(unaff_x20 + 0x18);
    if (*(short *)(unaff_x20 + 0x18) != 0xac) goto LAB_008a1e20;
    cVar6 = FUN_007c9100(unaff_x20,1,local_1e0);
    if (cVar6 == '\0') goto LAB_008a28b0;
    sVar21 = *(short *)(unaff_x23 + 0x18);
    if (sVar21 != 0x31) {
      uVar12 = (uint)*(short *)(unaff_x20 + 0x18);
      goto LAB_008a1e24;
    }
    if ((((int)param_1[2] < 2) && (local_160 != 0)) &&
       (*(long *)(param_1[1] + (ulong)local_160 * 8 + 0x70) != 0)) {
      auVar38 = FUN_007c8f44(unaff_x20,unaff_x26 & 0xffffffff00000000 | (ulong)local_1e0);
      lVar36 = auVar38._0_8_;
      if (*(short *)(lVar36 + 0x18) == 0x7a) {
        cVar6 = FUN_007c9100(lVar36,1,auVar38._8_8_ & 0xffffffff);
        if (cVar6 != '\0') {
          local_150 = FUN_0062f260(&local_160);
          local_140[0] = **(undefined1 **)(lVar36 + 0x28);
          local_138 = *(undefined8 *)(*(undefined1 **)(lVar36 + 0x28) + 8);
          local_130 = FUN_0062f260(local_140);
          cVar6 = FUN_007c5680(local_150,local_130._0_8_,local_130._8_8_);
          puVar2 = (ulong *)&local_160;
          if (cVar6 == '\0') {
            puVar2 = (ulong *)local_140;
          }
          local_120 = *puVar2;
          uStack_118 = puVar2[1];
          local_110 = FUN_0062f260();
          if (((char)local_120 != '\0') &&
             (*(long *)(param_1[1] + (local_120 & 0xff) * 8 + 0x70) != 0)) {
            uVar15 = FUN_0062f470(local_130);
            uVar12 = FUN_0062f470(local_110);
            uVar11 = 0;
            if (uVar12 != 0) {
              uVar11 = uVar15 / uVar12;
            }
            if (uVar15 == uVar11 * uVar12) {
              uVar16 = FUN_0062f470(local_150);
              uVar15 = 0;
              if (uVar12 != 0) {
                uVar15 = uVar16 / uVar12;
              }
              if (uVar16 == uVar15 * uVar12) {
                auVar38 = FUN_008478c0(lVar36);
                FUN_00214dc8(&local_f0,auVar38._0_8_,auVar38._8_8_,uVar11);
                auVar38 = FUN_008478c0(param_2);
                FUN_00214dc8(&local_c0,auVar38._0_8_,auVar38._8_8_,uVar15);
                local_90 = local_80;
                piVar1 = local_c0 + (local_b8 & 0xffffffff);
                local_88 = 0x800000000;
                for (piVar34 = local_c0; piVar34 != piVar1; piVar34 = piVar34 + 1) {
                  if (*piVar34 < 0) {
                    uVar24 = 0xffffffff;
                  }
                  else {
                    uVar24 = *(undefined4 *)(local_f0 + (long)*piVar34 * 4);
                  }
                  local_100 = CONCAT44(local_100._4_4_,uVar24);
                  FUN_00781848(&local_90,&local_100);
                }
                puVar31 = *(undefined8 **)(lVar36 + 0x20);
                local_1c0 = *puVar31;
                uVar25 = puVar31[1];
                uVar37 = (ulong)*(uint *)(puVar31 + 1);
                uVar29 = puVar31[5];
                uVar33 = puVar31[6];
                uVar11 = *(uint *)(puVar31 + 6);
                cVar6 = (**(code **)(*(long *)param_1[1] + 0x160))
                                  ((long *)param_1[1],local_90,local_88 & 0xffffffff,local_120,
                                   uStack_118);
                if (cVar6 == '\0') {
                  FUN_008731d4(local_90,local_88 & 0xffffffff);
                  cVar6 = (**(code **)(*(long *)param_1[1] + 0x160))
                                    ((long *)param_1[1],local_90,local_88 & 0xffffffff,local_120,
                                     uStack_118);
                  uVar19 = (ulong)uVar11;
                  uVar30 = uVar29;
                  if (cVar6 == '\0') {
                    FUN_008779e4(&local_90);
                    FUN_008779e4(&local_c0);
                    FUN_008779e4(&local_f0);
                    goto LAB_008a28b0;
                  }
                }
                else {
                  uVar30 = local_1c0;
                  uVar19 = uVar37;
                  uVar37 = (ulong)uVar11;
                  local_1c0 = uVar29;
                }
                auVar38 = FUN_007e0ac4(*param_1,local_120,uStack_118,uVar30,
                                       uVar25 & 0xffffffff00000000 | uVar19);
                auVar39 = FUN_007e0ac4(*param_1,local_120,uStack_118,local_1c0,
                                       uVar33 & 0xffffffff00000000 | uVar37);
                local_100 = *(long *)(param_2 + 0x40);
                lVar36 = *param_1;
                FUN_00620e6c(&local_100);
                local_f8 = *(undefined4 *)(param_2 + 0x3c);
                auVar38 = FUN_007e6df8(lVar36,local_120,uStack_118,&local_100,auVar38._0_8_,
                                       uVar25 & 0xffffffff00000000 | auVar38._8_8_ & 0xffffffff,
                                       auVar39._0_8_,
                                       uVar33 & 0xffffffff00000000 | auVar39._8_8_ & 0xffffffff,
                                       local_90,local_88 & 0xffffffff);
                auVar38 = FUN_007e0ac4(lVar36,CONCAT71(uStack_15f,local_160),local_158,auVar38._0_8_
                                       ,auVar38._8_8_);
                uVar37 = auVar38._8_8_;
                if (local_100 != 0) {
                  FUN_00ef1b74(&local_100);
                }
                FUN_008779e4(&local_90);
                FUN_008779e4(&local_c0);
                FUN_008779e4(&local_f0);
                unaff_x20 = auVar38._0_8_;
                goto LAB_008a19ac;
              }
            }
          }
        }
      }
LAB_008a28b0:
      uVar12 = (uint)*(short *)(unaff_x20 + 0x18);
      goto LAB_008a1e20;
    }
    uVar12 = (uint)*(short *)(unaff_x20 + 0x18);
LAB_008a1e2c:
    if (uVar12 == 0x7a) {
LAB_008a2950:
      cVar6 = FUN_007c9174(param_2,unaff_x20);
      if ((((cVar6 != '\0') && ((int)param_1[2] < 3)) && (local_160 != 0)) &&
         (*(long *)(param_1[1] + (ulong)local_160 * 8 + 0x70) != 0)) {
        cVar6 = FUN_00873178(unaff_x20);
        if (cVar6 == '\0') {
          local_90 = local_80;
          local_88 = 0x400000000;
          if (unaff_w21 != 0) {
            lVar36 = 0;
            lVar32 = 0;
            uVar37 = 0;
            uVar25 = 0;
            lVar18 = 0;
            do {
              uVar11 = *(uint *)(*(long *)(param_2 + 0x50) + lVar36);
              local_f0 = CONCAT44(local_f0._4_4_,uVar11);
              if ((int)uVar11 < 0) {
LAB_008a2c78:
                FUN_00781848(&local_90,&local_f0);
              }
              else {
                if ((int)uVar11 < (int)unaff_w21) {
                  uVar11 = *(uint *)(*(long *)(unaff_x20 + 0x50) + (long)(int)uVar11 * 4);
                  local_f0 = CONCAT44(local_f0._4_4_,uVar11);
                  if ((int)uVar11 < 0) goto LAB_008a2c78;
                  plVar17 = *(long **)(unaff_x20 + 0x20);
                  if ((int)unaff_w21 <= (int)uVar11) {
                    plVar17 = plVar17 + 5;
                  }
                  lVar22 = *plVar17;
                  uVar15 = *(uint *)(plVar17 + 1);
                }
                else {
                  lVar22 = unaff_x23;
                  uVar15 = local_1d0;
                }
                if (*(short *)(lVar22 + 0x18) == 0x31) {
                  local_c0 = (int *)CONCAT44(local_c0._4_4_,0xffffffff);
                  FUN_00781848(&local_90,&local_c0);
                }
                else {
                  uVar12 = 0;
                  if (unaff_w21 != 0) {
                    uVar12 = uVar11 / unaff_w21;
                  }
                  iVar13 = uVar11 - uVar12 * unaff_w21;
                  local_f0 = CONCAT44(local_f0._4_4_,iVar13);
                  if ((lVar32 == 0) || ((lVar22 == lVar32 && (uVar15 == (uint)uVar25)))) {
                    FUN_00781848(&local_90,&local_f0);
                    uVar25 = (ulong)uVar15;
                    lVar32 = lVar22;
                  }
                  else {
                    if ((lVar18 != 0) && ((lVar18 != lVar22 || (uVar15 != (uint)uVar37))))
                    goto LAB_008a2a6c;
                    local_c0 = (int *)CONCAT44(local_c0._4_4_,iVar13 + unaff_w21);
                    FUN_00781848(&local_90,&local_c0);
                    lVar18 = lVar22;
                    uVar37 = (ulong)uVar15;
                  }
                }
              }
              lVar36 = lVar36 + 4;
            } while (lVar36 != ((ulong)(unaff_w21 - 1) + 1) * 4);
            uVar33 = 0;
            do {
              lVar36 = uVar33 * 4;
              uVar11 = (int)uVar33 + 1;
              uVar33 = (ulong)uVar11;
              if (-1 < *(int *)(local_90 + lVar36)) {
                if (lVar32 == 0) {
                  auVar38 = FUN_007d7930(*param_1,CONCAT71(uStack_15f,local_160),local_158);
                  lVar32 = auVar38._0_8_;
                  uVar25 = auVar38._8_8_ & 0xffffffff;
                  local_180 = 0;
                }
                if (lVar18 == 0) {
                  auVar38 = FUN_007d7930(*param_1,CONCAT71(uStack_15f,local_160),local_158);
                  lVar18 = auVar38._0_8_;
                  uVar37 = auVar38._8_8_ & 0xffffffff;
                  local_178 = 0;
                }
                cVar6 = (**(code **)(*(long *)param_1[1] + 0x160))
                                  ((long *)param_1[1],local_90,local_88 & 0xffffffff,
                                   CONCAT71(uStack_15f,local_160),local_158);
                lVar36 = lVar18;
                uVar33 = uVar37;
                if (cVar6 == '\0') {
                  FUN_008731d4(local_90,local_88 & 0xffffffff);
                  cVar6 = (**(code **)(*(long *)param_1[1] + 0x160))
                                    ((long *)param_1[1],local_90,local_88 & 0xffffffff,
                                     CONCAT71(uStack_15f,local_160),local_158);
                  if (cVar6 == '\0') goto LAB_008a2a6c;
                  lVar36 = lVar32;
                  uVar33 = uVar25;
                  uVar25 = uVar37;
                  lVar32 = lVar18;
                }
                local_c0 = *(int **)(param_2 + 0x40);
                lVar18 = *param_1;
                FUN_00620e6c(&local_c0);
                local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(param_2 + 0x3c));
                auVar38 = FUN_007e6df8(lVar18,CONCAT71(uStack_15f,local_160),local_158,&local_c0,
                                       lVar32,local_180 & 0xffffffff00000000 | uVar25,lVar36,
                                       local_178 & 0xffffffff00000000 | uVar33,local_90,
                                       local_88 & 0xffffffff);
                if (local_c0 != (int *)0x0) {
                  FUN_00ef1b74(&local_c0);
                }
                goto LAB_008a2a74;
              }
            } while (uVar11 != unaff_w21);
          }
          auVar38 = FUN_007d7930(*param_1,CONCAT71(uStack_15f,local_160),local_158);
          goto LAB_008a2a74;
        }
      }
    }
  }
  uVar37 = 0;
  unaff_x20 = 0;
  goto LAB_008a19ac;
LAB_008a1fa4:
  lVar32 = lVar32 + 4;
  if (lVar32 == ((ulong)(auVar38._8_4_ - 1) + 1) * 4) goto LAB_008a239c;
  goto LAB_008a1fb0;
LAB_008a2a6c:
  auVar38 = ZEXT816(0);
LAB_008a2a74:
  uVar37 = auVar38._8_8_;
  FUN_00877998(&local_90);
  unaff_x20 = auVar38._0_8_;
LAB_008a19ac:
  auVar39._8_8_ = uVar37;
  auVar39._0_8_ = unaff_x20;
  return auVar39;
}

