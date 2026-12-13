// 功能：功能未能确认；可见对 LZCOUNT、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_007df47c
// address: 0x7df47c
// body: available
// range: 0x7df47c-0x7e045b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
FUN_007df47c(long *param_1,uint param_2,long param_3,undefined8 param_4,long param_5,
            undefined8 *param_6,ulong param_7,ulong param_8)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  code *pcVar13;
  char cVar14;
  uint uVar15;
  ulong uVar18;
  ulong uVar19;
  undefined4 uVar16;
  int iVar17;
  undefined1 (*pauVar20) [16];
  long *plVar21;
  undefined2 uVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 local_d8;
  long local_d0;
  uint local_c4 [2];
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined1 local_90 [16];
  long local_80;
  byte local_76;
  
  auVar9._8_8_ = param_7;
  auVar9._0_8_ = param_6;
  auVar8._8_8_ = param_7;
  auVar8._0_8_ = param_6;
  auVar6._8_8_ = param_7;
  auVar6._0_8_ = param_6;
  auVar5._8_8_ = param_7;
  auVar5._0_8_ = param_6;
  auVar4._8_8_ = param_7;
  auVar4._0_8_ = param_6;
  auVar33._8_8_ = param_7;
  auVar33._0_8_ = param_6;
  sVar1 = *(short *)(param_6 + 3);
  uVar28 = (uint)sVar1;
  uVar31 = param_7 & 0xffffffff;
  uVar19 = (param_8 & 0xffffffff) >> 6;
  local_d8 = param_4;
  local_d0 = param_5;
  local_c4[0] = param_2;
  if ((sVar1 != 10) && (sVar1 != 0x21)) goto switchD_007df600_caseD_86;
  lVar25 = param_6[10];
  lVar26 = lVar25 + 0x18;
  switch(param_2) {
  case 0x85:
    FUN_007c49e4(local_90,lVar26);
    break;
  default:
    goto switchD_007df600_caseD_86;
  case 0x8d:
    FUN_00fe1740(local_90,lVar26);
    break;
  case 0x8e:
  case 0x92:
    uVar29 = *(uint *)(lVar25 + 0x20);
    if (uVar29 < 0x41) {
      uVar19 = *(ulong *)(lVar25 + 0x18);
      uVar15 = 0x40;
      if (uVar19 != 0) {
        uVar19 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
        uVar19 = (uVar19 & 0xcccccccccccccccc) >> 2 | (uVar19 & 0x3333333333333333) << 2;
        uVar19 = (uVar19 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
        uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
        uVar15 = (uint)LZCOUNT(uVar19 >> 0x20 | uVar19 << 0x20);
      }
      if (uVar29 < uVar15) {
        uVar15 = uVar29;
      }
    }
    else {
      uVar15 = FUN_00fda110(lVar26);
    }
    goto LAB_007df998;
  case 0x8f:
  case 0x93:
    if (*(uint *)(lVar25 + 0x20) < 0x41) {
      iVar17 = (int)LZCOUNT(*(long *)(lVar25 + 0x18));
      if (*(long *)(lVar25 + 0x18) == 0) {
        iVar17 = 0x40;
      }
      uVar15 = iVar17 - (0x40 - *(uint *)(lVar25 + 0x20));
    }
    else {
      uVar15 = FUN_00fd9f6c(lVar26);
    }
    goto LAB_007df998;
  case 0x90:
    if (*(uint *)(lVar25 + 0x20) < 0x41) {
      uVar15 = __popcountdi2(*(undefined8 *)(lVar25 + 0x18));
    }
    else {
      uVar15 = FUN_00fda1f4(lVar26);
    }
LAB_007df998:
    auVar33 = FUN_007e2ee4(param_1,uVar15,param_3,local_d8,local_d0,0x112 < (int)uVar28,
                           *(byte *)((long)param_6 + 0x1a) >> 3 & 1);
    return auVar33;
  case 0x91:
    FUN_00fe09f8(local_90,lVar26);
    break;
  case 0x9c:
    uVar16 = FUN_0062f470(&local_d8);
    FUN_00fda6e8(local_90,lVar26,uVar16);
    break;
  case 0x9d:
  case 0x9e:
switchD_007df600_caseD_9d:
    uVar16 = FUN_0062f470(&local_d8);
    FUN_00fda678(local_90,lVar26,uVar16);
    break;
  case 0x9f:
    if ((*(byte *)((long)param_6 + 0x1a) >> 3 & 1) == 0) goto switchD_007df600_caseD_9d;
LAB_007df60c:
    if ((uVar28 == 0xb) || (uVar28 == 0x22)) goto LAB_007df61c;
    goto LAB_007df4e8;
  case 0xa0:
  case 0xa1:
    uVar19 = FUN_007c5d7c(param_4,param_5);
    uVar16 = FUN_0062f470(&local_d8);
    FUN_007c3568(&local_a0,uVar16);
    uVar31 = FUN_00fcdc28();
    if (uVar19 == uVar31) {
      FUN_00fd3310(local_90 + 8,uVar31,&local_a0);
    }
    else {
      thunk_FUN_00fd1ba4(local_90 + 8,uVar19,&local_a0);
    }
    if (0x40 < (uint)local_98) {
      FUN_007c2b84(&local_a0);
    }
    if (local_90._8_8_ == uVar31) {
      FUN_00fd5604(local_90 + 8,lVar26,local_c4[0] == 0xa0,0);
    }
    else {
      FUN_00fd02a0(local_90 + 8,lVar26,local_c4[0] == 0xa0,0);
    }
    goto LAB_007df8bc;
  case 0xac:
    local_d8._0_1_ = (char)param_4;
    if ((char)local_d8 == '\b') {
      if (*(char *)param_6[5] == '\x04') {
        uVar23 = FUN_00fcdbe0();
        goto LAB_007df7e8;
      }
    }
    else if ((char)local_d8 == '\t') {
      if (*(char *)param_6[5] == '\x05') {
        uVar23 = FUN_00fcdbec();
        goto LAB_007df7e8;
      }
    }
    else {
      if ((char)local_d8 != '\n') {
        if (((char)local_d8 == '\f') && (*(char *)param_6[5] == '\a')) {
          uVar23 = FUN_00fcdc04();
          goto LAB_007df7e8;
        }
        goto LAB_007df60c;
      }
      if (*(char *)param_6[5] == '\x06') {
        uVar23 = FUN_00fcdbf8();
LAB_007df7e8:
        FUN_007d2874(local_90 + 8,uVar23,lVar26);
        auVar33 = FUN_007e3b60(param_1,local_90,param_3,local_d8,local_d0,0);
        FUN_005deeac(local_90 + 8);
        return auVar33;
      }
    }
switchD_007df600_caseD_86:
    if ((sVar1 != 0xb) && (sVar1 != 0x22)) goto LAB_007df4e8;
LAB_007df61c:
    lVar26 = param_6[10];
    uVar18 = FUN_00fcdc28();
    if (*(ulong *)(lVar26 + 0x20) == uVar18) {
      FUN_00fd3790(local_90 + 8,lVar26 + 0x20);
    }
    else {
      FUN_00fce17c();
    }
    uVar28 = local_c4[0];
    switch(local_c4[0]) {
    case 0xa6:
    case 0xa7:
      uVar16 = FUN_0062f470(&local_d8);
      FUN_007c3568(&local_a0,uVar16);
      local_98._0_5_ = CONCAT14(uVar28 == 0xa7,(uint)local_98);
      iVar17 = FUN_00fd65c4(local_90,&local_a0,3,&local_b0);
      if (iVar17 != 1) {
        auVar33 = FUN_007e2c9c(param_1,&local_a0,param_3,local_d8,local_d0,0,0);
        if (0x40 < (uint)local_98) {
          FUN_007c2b84(&local_a0);
        }
        goto LAB_007df8e0;
      }
      if (0x40 < (uint)local_98) {
        FUN_007c2b84(&local_a0);
      }
      break;
    case 0xab:
      uVar23 = FUN_007c5d7c(local_d8,local_d0);
      FUN_00fd6248(local_90,uVar23,0,&local_a0);
      goto LAB_007df8bc;
    case 0xac:
      if ((char)local_d8 == '\x04') {
        if (*(char *)param_6[5] == '\b') {
          FUN_007c4da8(&local_a0,local_90);
          if ((uint)local_98 < 0x41) {
            uVar22 = SUB82(local_a0,0);
          }
          else {
            uVar22 = (undefined2)*local_a0;
          }
          auVar33 = FUN_007e335c(param_1,uVar22,param_3,local_d8,local_d0);
          goto LAB_007dfd58;
        }
      }
      else if ((char)local_d8 == '\x05') {
        if (*(char *)param_6[5] == '\t') {
          FUN_007c4da8(&local_a0,local_90);
          if ((uint)local_98 < 0x41) {
            puVar24 = local_a0;
          }
          else {
            puVar24 = (undefined8 *)*local_a0;
          }
          auVar33 = FUN_007e335c(param_1,(ulong)puVar24 & 0xffffffff,param_3,local_d8,local_d0);
          goto LAB_007dfd58;
        }
      }
      else if (((char)local_d8 == '\x06') && (*(char *)param_6[5] == '\n')) {
        FUN_007c4da8(&local_a0,local_90);
        if ((uint)local_98 < 0x41) {
          puVar24 = local_a0;
        }
        else {
          puVar24 = (undefined8 *)*local_a0;
        }
        auVar33 = FUN_007e335c(param_1,puVar24,param_3,local_d8,local_d0);
        goto LAB_007dfd58;
      }
      break;
    case 0xaf:
      uVar23 = FUN_00fcdbe0();
      FUN_00fd6248(local_90,uVar23,0,&local_b0);
      if (local_90._8_8_ == uVar18) {
        FUN_00fd4a20(&local_a0,local_90 + 8);
      }
      else {
        FUN_00fd1234();
      }
      auVar33 = FUN_007e2c9c(param_1,&local_a0,param_3,local_d8,local_d0,0,0);
LAB_007dfd58:
      if (0x40 < (uint)local_98) {
        FUN_007c2b84(&local_a0);
      }
      goto LAB_007df8e0;
    case 0xb0:
      if (local_90._8_8_ == uVar18) {
LAB_007dfcf8:
        FUN_00fd3970(local_90 + 8);
      }
      else {
LAB_007dfce0:
        FUN_00fcf3ec(local_90 + 8);
      }
      goto LAB_007df8bc;
    case 0xb1:
      if (local_90._8_8_ == uVar18) {
        if ((*(byte *)(local_80 + 0x1a) >> 3 & 1) != 0) goto LAB_007dfcf8;
      }
      else if ((local_76 >> 3 & 1) != 0) goto LAB_007dfce0;
LAB_007df8bc:
      auVar33 = FUN_007e3b60(param_1,local_90,param_3,local_d8,local_d0,0);
LAB_007df8e0:
      FUN_005deeac(local_90 + 8);
      return auVar33;
    case 0xbd:
      uVar23 = 1;
      if (uVar18 != local_90._8_8_) goto LAB_007dfc84;
      uVar18 = FUN_00fd5440();
      goto LAB_007dfc88;
    case 0xbe:
      uVar23 = 3;
      goto joined_r0x007dfc80;
    case 0xc2:
      uVar23 = 2;
joined_r0x007dfc80:
      if (local_90._8_8_ == uVar18) {
        uVar18 = FUN_00fd5440(local_90 + 8,uVar23);
      }
      else {
LAB_007dfc84:
        uVar18 = FUN_00fd0488(local_90 + 8,uVar23);
      }
LAB_007dfc88:
      if ((uVar18 & 0xffffffef) == 0) goto LAB_007df8bc;
    }
    FUN_005deeac(local_90 + 8);
    uVar28 = (uint)*(short *)(param_6 + 3);
LAB_007df4e8:
    uVar15 = local_c4[0];
    if ((uVar28 == 0x74) && (cVar14 = FUN_007d24ac(param_6), cVar14 != '\0')) {
      switch(uVar15) {
      case 0x85:
      case 0x8d:
      case 0x8e:
      case 0x8f:
      case 0x90:
      case 0x91:
      case 0x92:
      case 0x93:
      case 0x9c:
      case 0x9d:
      case 0x9e:
      case 0x9f:
      case 0xa0:
      case 0xa1:
      case 0xa6:
      case 0xa7:
      case 0xab:
      case 0xb0:
      case 0xb1:
      case 0xbd:
      case 0xbe:
      case 0xc2:
        local_90._0_8_ = param_6;
        local_90._8_8_ = param_7;
        auVar32 = FUN_007e0ba8(param_1,uVar15,param_3,local_d8,local_d0,local_90,1,0);
        if (auVar32._0_8_ != 0) {
          return auVar32;
        }
        uVar28 = (uint)*(short *)(param_6 + 3);
        uVar15 = local_c4[0];
      }
    }
    else {
    }
    auVar12._8_8_ = local_90._8_8_;
    auVar12._0_8_ = local_90._0_8_;
    auVar11._8_8_ = local_90._8_8_;
    auVar11._0_8_ = local_90._0_8_;
    auVar10._8_8_ = local_90._8_8_;
    auVar10._0_8_ = local_90._0_8_;
    auVar32._8_8_ = local_90._8_8_;
    auVar32._0_8_ = local_90._0_8_;
    uVar22 = (undefined2)uVar28;
    uVar29 = uVar28 & 0xffff;
    if (uVar15 == 0x9c) {
      cVar14 = *(char *)(param_6[5] + uVar31 * 0x10);
      if (cVar14 == (char)local_d8) {
        if (cVar14 != '\0') {
          return auVar4;
        }
        if (local_d0 == *(long *)(param_6[5] + uVar31 * 0x10 + 8)) {
          return auVar9;
        }
      }
      if (uVar29 - 0x9c < 2) goto LAB_007e006c;
      if (uVar29 != 0x31) goto LAB_007df538;
      goto LAB_007e00f0;
    }
    if (uVar15 < 0x9d) {
      if (uVar15 == 0x77) {
        return auVar4;
      }
      if (uVar15 < 0x78) {
        if (uVar15 == 0x34) {
          return auVar4;
        }
        if (uVar15 == 0x74) {
          local_90._0_8_ = param_6;
          local_90._8_8_ = param_7;
          auVar33 = FUN_007d7984(local_d8,local_d0,local_90,1,param_1);
          if (auVar33._0_8_ != 0) {
            return auVar33;
          }
        }
        else if (uVar15 == 2) {
          return auVar4;
        }
        goto LAB_007df538;
      }
      uVar28 = uVar29;
      if (uVar15 != 0x85) {
        if (uVar15 < 0x86) {
          if (uVar15 == 0x7b) {
            if (uVar29 == 0x31) goto LAB_007dfeb8;
            if (uVar29 == 0x76) {
              pauVar20 = (undefined1 (*) [16])param_6[4];
              sVar1 = *(short *)(*(long *)(pauVar20[2] + 8) + 0x18);
              if ((sVar1 == 10) || (sVar1 == 0x21)) {
                lVar26 = *(long *)(*(long *)(pauVar20[2] + 8) + 0x50);
                if (*(uint *)(lVar26 + 0x20) < 0x41) {
                  lVar26 = *(long *)(lVar26 + 0x18);
                }
                else {
                  lVar26 = **(long **)(lVar26 + 0x18);
                }
                if (lVar26 == 0) {
                  lVar26 = (ulong)*(uint *)(*pauVar20 + 8) * 0x10;
                  lVar25 = *(long *)(*(long *)*pauVar20 + 0x28);
                  cVar14 = *(char *)(lVar25 + lVar26);
                  if ((cVar14 == (char)local_d8) &&
                     ((cVar14 != '\0' || (local_d0 == *(long *)(lVar25 + lVar26 + 8)))))
                  goto LAB_007dffe8;
                }
              }
            }
          }
          goto LAB_007df538;
        }
        if ((uVar15 != 0x8d) && (uVar15 != 0x91)) goto LAB_007df538;
      }
    }
    else {
      uVar30 = uVar28 & 0xffff;
      if (uVar15 == 0xa8) {
LAB_007e00bc:
        cVar14 = *(char *)(param_6[5] + uVar31 * 0x10);
        if (cVar14 == (char)local_d8) {
          if (cVar14 != '\0') {
            return auVar4;
          }
          if (local_d0 == *(long *)(param_6[5] + uVar31 * 0x10 + 8)) {
            return auVar6;
          }
        }
        local_90 = auVar11;
        if (uVar30 == 0x9d) {
LAB_007e006c:
          auVar33 = FUN_007df47c(param_1,uVar22,param_3,local_d8,local_d0,*(undefined8 *)param_6[4],
                                 ((undefined8 *)param_6[4])[1],0);
          return auVar33;
        }
        if (uVar30 == 0x31) {
LAB_007e00f0:
          auVar33 = FUN_007e335c(param_1,0,param_3,local_d8,local_d0);
          return auVar33;
        }
        goto LAB_007df538;
      }
      if (uVar15 < 0xa9) {
        if (uVar15 == 0x9e) {
          if (*(char *)(param_6[5] + uVar31 * 0x10) == (char)local_d8) {
            if ((char)local_d8 != '\0') {
              return auVar4;
            }
            if (local_d0 == *(long *)(param_6[5] + uVar31 * 0x10 + 8)) {
              return auVar8;
            }
          }
          local_90 = auVar12;
          if (uVar30 - 0x9c < 3) goto LAB_007e006c;
          if (uVar30 != 0x31) {
            if (uVar30 == 0x9f) {
              plVar21 = (long *)param_6[4];
              lVar25 = *(long *)(*plVar21 + 0x28);
              lVar26 = (ulong)*(uint *)(plVar21 + 1) * 0x10;
              if ((*(char *)(lVar25 + lVar26) == (char)local_d8) &&
                 (((char)local_d8 != '\0' || (local_d0 == *(long *)(lVar25 + lVar26 + 8))))) {
                auVar7._8_8_ = plVar21[1] & 0xffffffff00000000U | (ulong)*(uint *)(plVar21 + 1);
                auVar7._0_8_ = *plVar21;
                FUN_007df020(param_1,param_6,param_7);
                return auVar7;
              }
            }
            goto LAB_007df538;
          }
          goto LAB_007dfeb8;
        }
        if (uVar15 < 0x9e) goto LAB_007e00bc;
        if (uVar15 != 0x9f) goto LAB_007df538;
        cVar14 = *(char *)(param_6[5] + uVar31 * 0x10);
        if (cVar14 == (char)local_d8) {
          if (cVar14 != '\0') {
            return auVar4;
          }
          if (local_d0 == *(long *)(param_6[5] + uVar31 * 0x10 + 8)) {
            return auVar5;
          }
        }
        local_90 = auVar10;
        if (uVar30 == 0x9f) goto LAB_007e006c;
        uVar28 = uVar29;
        if (uVar29 - 0x9c < 3) {
          lVar26 = (ulong)*(uint *)((long *)param_6[4] + 1) * 0x10;
          lVar25 = *(long *)(*(long *)param_6[4] + 0x28);
          local_98 = *(undefined8 *)(lVar25 + lVar26 + 8);
          local_a0 = (undefined8 *)CONCAT71(local_a0._1_7_,*(undefined1 *)(lVar25 + lVar26));
          local_90 = FUN_0062f260(&local_a0);
          auVar33 = FUN_0062f260(&local_d8);
          cVar14 = FUN_007c5680(local_90,auVar33._0_8_,auVar33._8_8_);
          lVar26 = local_d0;
          uVar23 = local_d8;
          if (cVar14 == '\0') {
            pauVar20 = (undefined1 (*) [16])param_6[4];
            lVar25 = *(long *)(*(long *)*pauVar20 + 0x28);
            lVar27 = (ulong)*(uint *)(*pauVar20 + 8) * 0x10;
            local_90[0] = *(undefined1 *)(lVar25 + lVar27);
            local_90._8_8_ = *(undefined8 *)(lVar25 + lVar27 + 8);
            cVar14 = FUN_007c549c(local_90,local_d8,local_d0);
            if (cVar14 == '\0') {
              return *pauVar20;
            }
            auVar33 = FUN_007df47c(param_1,0x9f,param_3,uVar23,lVar26,*(undefined8 *)*pauVar20,
                                   *(undefined8 *)(*pauVar20 + 8),0);
            return auVar33;
          }
          goto LAB_007e006c;
        }
      }
      else if (uVar15 == 0xac) {
        cVar14 = *(char *)(param_6[5] + uVar31 * 0x10);
        if (cVar14 == (char)local_d8) {
          if (cVar14 != '\0') {
            return auVar4;
          }
          if (*(long *)(param_6[5] + uVar31 * 0x10 + 8) == local_d0) {
            return auVar4;
          }
        }
        local_90 = auVar32;
        uVar28 = uVar29;
        if (uVar29 == 0xac) goto LAB_007e006c;
      }
      else {
        if (0xac < uVar15) {
          if (uVar15 == 0xb0) {
            if ((((*(byte *)(*param_1 + 0x298) >> 1 & 1) != 0) || ((uVar19 & 1) != 0)) &&
               (uVar30 == 0x53)) {
              auVar33 = FUN_007e3d8c(param_1,uVar22,param_3,local_d8,local_d0,
                                     *(undefined8 *)(param_6[4] + 0x28),
                                     *(undefined8 *)(param_6[4] + 0x30));
              return auVar33;
            }
            if (uVar29 == 0xb0) {
              pauVar20 = (undefined1 (*) [16])param_6[4];
LAB_007dffe8:
              return *pauVar20;
            }
          }
          else if ((uVar15 == 0xb1) && (uVar29 == 0xb0)) {
            auVar33 = FUN_007df47c(param_1,0xb1,param_3,local_d8,local_d0,*(undefined8 *)param_6[4],
                                   ((undefined8 *)param_6[4])[1],0);
            return auVar33;
          }
          goto LAB_007df538;
        }
        if (uVar15 != 0xab) goto LAB_007df538;
        cVar14 = *(char *)(param_6[5] + uVar31 * 0x10);
        if (cVar14 == (char)local_d8) {
          if (cVar14 != '\0') {
            return auVar4;
          }
          if (local_d0 == *(long *)(param_6[5] + uVar31 * 0x10 + 8)) {
            return auVar33;
          }
        }
      }
    }
    if (uVar28 == 0x31) {
LAB_007dfeb8:
      auVar33 = FUN_007d7930(param_1,local_d8,local_d0);
      return auVar33;
    }
LAB_007df538:
    local_b0 = FUN_007d7150(local_d8,local_d0);
    local_a8 = 1;
    local_a0 = param_6;
    local_98 = param_7;
    if ((char)local_d8 == 'x') {
      local_90._0_4_ = *(undefined4 *)(param_3 + 8);
      uVar31 = FUN_007d570c(param_1,local_c4,local_90,param_3,&local_b0);
      FUN_007d2b1c(param_1,uVar31,&local_a0,1);
      if (uVar31 == 0) {
        _DAT_00000008 = param_1 + 0x17;
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1000,0x7dff64);
        (*pcVar13)();
      }
    }
    else {
      local_90._0_8_ = &local_80;
      local_90._8_8_ = 0x2000000000;
      FUN_007c2cd4(local_90,(undefined2)local_c4[0],local_b0,&local_a0,1);
      local_b8 = 0;
      uVar31 = FUN_007c7420(param_1,local_90,param_3);
      if (uVar31 != 0) {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar31;
        FUN_007c5cb4(uVar31 + 0x48,param_8 & 0xffffffff);
        FUN_007d28d8(local_90);
        return auVar2;
      }
      local_bc = *(undefined4 *)(param_3 + 8);
      uVar31 = FUN_007d570c(param_1,local_c4,&local_bc,param_3,&local_b0);
      *(ushort *)(uVar31 + 0x48) =
           (ushort)param_8 & 0xff80 | (ushort)param_8 & 0x3f | (ushort)(((uint)uVar19 & 1) << 6);
      FUN_007d2b1c(param_1,uVar31,&local_a0,1);
      FUN_00fecf2c(param_1 + 0x27,uVar31,local_b8);
      FUN_007d28d8(local_90);
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar31;
    lVar26 = param_1[0x17];
    *(long **)(uVar31 + 0x10) = param_1 + 0x17;
    *(long *)(uVar31 + 8) = lVar26;
    *(ulong *)(lVar26 + 8) = uVar31 + 8;
    param_1[0x17] = uVar31 + 8;
    return auVar3;
  case 0xae:
    lVar27 = FUN_00fcdbe0();
    if (*(int *)(lVar25 + 0x20) == 0x10) {
      local_98 = CONCAT44(local_98._4_4_,0x10);
      local_a0 = *(undefined8 **)(lVar25 + 0x18);
    }
    else {
      FUN_00fda330(&local_a0,lVar26,0x10);
    }
    lVar26 = FUN_00fcdc28();
    if (lVar27 == lVar26) {
      FUN_00fd3310(local_90 + 8,lVar27,&local_a0);
    }
    else {
      thunk_FUN_00fd1ba4(local_90 + 8,lVar27,&local_a0);
    }
    if (0x40 < (uint)local_98) {
      FUN_007c2b84(&local_a0);
    }
    uVar23 = FUN_007c5d7c(local_d8,local_d0);
    FUN_00fd6248(local_90,uVar23,0,&local_a0);
    goto LAB_007df8bc;
  }
  auVar33 = FUN_007e2c9c(param_1,local_90,param_3,local_d8,local_d0,0x112 < *(short *)(param_6 + 3),
                         *(byte *)((long)param_6 + 0x1a) >> 3 & 1);
  if (0x40 < (uint)local_90._8_4_) {
    FUN_007c2b84(local_90);
  }
  return auVar33;
}

