// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f37388
// address: 0xf37388
// body: available
// range: 0xf37388-0xf3819f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_00f37388(long param_1,long *param_2,long *param_3)

{
  void *pvVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  short sVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  byte **ppbVar13;
  undefined8 *puVar14;
  void *__ptr;
  int *piVar15;
  undefined8 *puVar16;
  code *pcVar17;
  uint uVar18;
  undefined8 *puVar19;
  byte *pbVar20;
  byte ****ppppbVar21;
  undefined1 local_a9;
  byte ****local_a8;
  ulong local_a0;
  byte ****local_98;
  ulong local_90;
  byte *local_88;
  byte **local_80;
  undefined1 local_78;
  undefined1 local_77;
  byte *local_70;
  long local_68;
  undefined1 local_60;
  undefined1 local_5f;
  byte ****local_58;
  ulong local_50;
  byte *local_48;
  long local_40;
  byte ****local_38;
  ulong local_30;
  byte *local_28;
  long local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar12 = param_1 + 0x28;
  lVar6 = FUN_00f4ff44(lVar12);
  iVar2 = **(int **)(param_1 + 0x30);
  switch(iVar2) {
  case 1:
    return true;
  case 2:
  case 3:
  case 0x1a:
  case 0x2d:
    local_a8 = (byte ****)0x0;
    local_a0 = 0;
    cVar4 = FUN_00f371ec(param_1,&local_a8);
    if ((cVar4 != '\0') && (piVar15 = (int *)FUN_00f50040(param_1), *piVar15 == 0x1a)) {
      if (*(char *)(*(long *)(param_1 + 0x90) + 0x20) != '\0') {
        FUN_00f31ad4(param_1);
        uVar10 = FUN_00f71410(*(undefined8 *)(param_1 + 0xb8),1);
        (**(code **)(**(long **)(param_1 + 0xc0) + 0xb0))(*(long **)(param_1 + 0xc0),uVar10,0);
        lVar12 = FUN_00f827e8(uVar10,0,*(undefined8 *)(param_1 + 0xb8),0);
        *param_2 = lVar12;
        *param_3 = lVar6;
        return false;
      }
      local_38 = (byte ****)0x1303760;
      goto LAB_00f37f34;
    }
    local_58 = (byte ****)0x0;
    local_50 = 0;
    local_48 = (byte *)0x0;
    local_40 = 0;
    if (*(char *)(*(long *)(param_1 + 200) + 0x167) == '\0') {
      if (iVar2 == 3) {
        if (**(int **)(param_1 + 0x30) == 0x2d) {
          FUN_00f31ad4(param_1);
          uVar10 = FUN_00f4ff44(lVar12);
          local_70 = (byte *)0x0;
          local_68 = 0;
          cVar4 = FUN_00f371ec(param_1,&local_70);
          if (cVar4 != '\0') {
            local_38 = (byte ****)0x1303780;
            local_28 = (byte *)CONCAT62(local_28._2_6_,0x103);
            uVar3 = FUN_00f5035c(param_1,uVar10,&local_38,0,0);
            return uVar3;
          }
          local_28 = local_70;
          local_20 = local_68;
          local_48 = local_70;
          local_40 = local_68;
          local_38 = local_a8;
          local_30 = local_a0;
          local_58 = local_a8;
          local_50 = local_a0;
        }
      }
      else {
        local_a9 = 0x40;
        uVar11 = FUN_01005e14(&local_a8,&local_a9,1,0);
        if (uVar11 == 0xffffffffffffffff) {
          local_40 = 0;
          local_48 = (byte *)0x0;
          local_50 = local_a0;
        }
        else {
          local_50 = uVar11;
          if (uVar11 == 0) {
            if (local_a0 == 0) goto LAB_00f37ea0;
            local_40 = local_a0 - 1;
            uVar7 = 1;
          }
          else {
            uVar7 = uVar11 + 1;
            if (local_a0 < uVar11) {
              local_50 = local_a0;
            }
            if (local_a0 < uVar7) {
LAB_00f37ea0:
              local_40 = 0;
              uVar7 = local_a0;
            }
            else {
              local_40 = local_a0 - uVar7;
              if (uVar11 == 0xfffffffffffffffe) {
                local_40 = local_a0 + 1;
              }
            }
          }
          local_48 = (byte *)((long)local_a8 + uVar7);
        }
        local_58 = local_a8;
      }
    }
    else if (**(int **)(param_1 + 0x30) == 0x11) {
      FUN_00f31ad4(param_1);
      local_70 = (byte *)0x0;
      local_68 = 0;
      FUN_00f371ec(param_1,&local_70);
      local_38 = (byte ****)0x13037a8;
      local_28 = (byte *)CONCAT62(local_28._2_6_,0x100);
      local_28 = (byte *)CONCAT71(local_28._1_7_,3);
      cVar4 = FUN_00f50a64(param_1,0x12,&local_38);
      if (cVar4 != '\0') {
        return cVar4;
      }
      local_28 = local_70;
      local_20 = local_68;
      local_48 = local_70;
      local_40 = local_68;
      local_38 = local_a8;
      local_30 = local_a0;
      local_58 = local_a8;
      local_50 = local_a0;
    }
    *param_3 = (long)((long)local_a8 + local_a0);
    local_98 = local_a8;
    local_90 = local_a0;
    if (local_a0 == 0) {
      uVar10 = FUN_00f4ff44(lVar12);
      local_38 = (byte ****)0x13037d8;
      goto LAB_00f37c50;
    }
    if (local_40 == 0) {
LAB_00f37a64:
      sVar5 = 0;
    }
    else {
      sVar5 = FUN_00f7e560(local_48,local_40);
      pbVar20 = local_48;
      if (sVar5 == 1) {
        if ((*(char *)(*(long *)(param_1 + 200) + 0xac) == '\0') ||
           (*(char *)(*(long *)(param_1 + 200) + 0x167) != '\0')) {
          local_88 = (byte *)0x1302ac8;
          local_77 = 5;
          local_80 = &local_48;
          local_78 = 3;
          local_5f = 1;
          local_70 = (byte *)0x130ba18;
          local_60 = 3;
          FUN_00711e40(&local_38,&local_88,&local_70);
          uVar3 = FUN_00f5035c(param_1,pbVar20,&local_38,0,0);
          return uVar3;
        }
        goto LAB_00f37a64;
      }
      local_98 = local_58;
      local_90 = local_50;
    }
    local_28 = (byte *)CONCAT62(local_28._2_6_,0x100);
    local_38 = (byte ****)&local_98;
    local_28 = (byte *)CONCAT71(local_28._1_7_,5);
    lVar12 = FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),&local_38);
    if ((*(byte *)(lVar12 + 9) & 0xc) == 8) {
      piVar15 = *(int **)(lVar12 + 0x18);
      if (((sVar5 == 0) && (*piVar15 == 1)) ||
         ((*piVar15 == 4 &&
          (((piVar15 + -2 != (int *)0x0 &&
            (*(code **)(*(long *)(piVar15 + -2) + 0x30) != (code *)&LAB_006ca478)) &&
           (cVar4 = (**(code **)(*(long *)(piVar15 + -2) + 0x30))(piVar15 + -2), cVar4 != '\0'))))))
      {
        if (sVar5 == 0) {
          *param_2 = *(long *)(lVar12 + 0x18);
          return false;
        }
        lVar6 = *param_3;
        local_38 = (byte ****)0x13037f8;
LAB_00f37f34:
        local_28 = (byte *)CONCAT62(local_28._2_6_,0x100);
        local_28 = (byte *)CONCAT71(local_28._1_7_,3);
        uVar3 = FUN_00f5035c(param_1,lVar6,&local_38,0,0);
        return uVar3;
      }
    }
    lVar12 = FUN_00f827e8(lVar12,sVar5,*(undefined8 *)(param_1 + 0xb8),lVar6);
    *param_2 = lVar12;
    return false;
  case 4:
    FUN_00f50040(param_1);
    uVar10 = FUN_00f4ff4c();
    lVar12 = FUN_00f50040(param_1);
    if (*(uint *)(lVar12 + 0x20) < 0x41) {
      uVar11 = *(ulong *)(lVar12 + 0x18);
    }
    else {
      uVar11 = **(ulong **)(lVar12 + 0x18);
    }
    lVar12 = FUN_00f82444(uVar11,*(undefined8 *)(param_1 + 0xb8));
    *param_2 = lVar12;
    lVar12 = FUN_00f4ff54(*(undefined8 *)(param_1 + 0x30));
    *param_3 = lVar12;
    FUN_00f31ad4(param_1);
    if (**(int **)(param_1 + 0x30) != 2) {
      return false;
    }
    lVar12 = FUN_00f50040(param_1);
    local_90 = *(ulong *)(lVar12 + 0x10);
    local_98 = *(byte *****)(lVar12 + 8);
    local_a8 = (byte ****)CONCAT71(local_a8._1_7_,0x40);
    uVar7 = FUN_01005e14(&local_98,&local_a8,1,0);
    if (uVar7 == 0xffffffffffffffff) {
      local_48 = (byte *)0x0;
      local_40 = 0;
      local_58 = local_98;
      local_50 = local_90;
    }
    else {
      local_50 = uVar7;
      if (uVar7 == 0) {
        if (local_90 == 0) goto LAB_00f37edc;
        local_40 = local_90 - 1;
        local_50 = 0;
        uVar8 = 1;
      }
      else {
        uVar8 = uVar7 + 1;
        if (local_90 < uVar7) {
          local_50 = local_90;
        }
        if (local_90 < uVar8) {
LAB_00f37edc:
          local_40 = 0;
          uVar8 = local_90;
        }
        else if (uVar7 == 0xfffffffffffffffe) {
          local_40 = local_90 + 1;
        }
        else {
          local_40 = local_90 - uVar8;
        }
      }
      local_48 = (byte *)((long)local_98 + uVar8);
      local_58 = local_98;
    }
    if (local_90 == local_50) {
      sVar5 = 0;
    }
    else {
      sVar5 = FUN_00f7e560(local_48,local_40);
      if (sVar5 == 1) {
        local_88 = (byte *)0x1302ac8;
        local_80 = &local_48;
        local_78 = 3;
        local_77 = 5;
        local_70 = (byte *)0x130ba18;
        local_60 = 3;
        local_5f = 1;
        FUN_00711e40(&local_38,&local_88,&local_70);
        uVar3 = FUN_00f50948(param_1,&local_38,0,0);
        return uVar3;
      }
      local_98 = local_58;
      local_90 = local_50;
    }
    if ((local_50 != 1) || ((*(byte *)local_98 & 0xfb) != 0x62)) {
      return false;
    }
    uVar9 = FUN_00f74900(*(undefined8 *)(param_1 + 0xb8),uVar11 & 0xffffffff,
                         *(byte *)local_98 == 0x62);
    lVar12 = FUN_00f827e8(uVar9,sVar5,*(undefined8 *)(param_1 + 0xb8),0);
    *param_2 = lVar12;
    if (((local_90 != 1) || (*(byte *)local_98 != 0x62)) ||
       (lVar12 = FUN_0099eb84(uVar9,1), lVar12 != 0)) {
      uVar18 = *(uint *)(param_1 + 0x1d8);
      local_10 = *(undefined8 *)(param_1 + 0x1c8);
      local_30 = *(ulong *)(param_1 + 0x1a8);
      local_28 = *(byte **)(param_1 + 0x1b0);
      local_20 = *(undefined8 *)(param_1 + 0x1b8);
      uStack_18 = *(undefined8 *)(param_1 + 0x1c0);
      local_8 = uVar10;
      if (*(uint *)(param_1 + 0x1dc) <= uVar18) {
        uVar11 = (ulong)*(uint *)(param_1 + 0x1dc) + 2;
        local_70 = (byte *)0xffffffff;
        uVar7 = uVar11 | uVar11 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        local_88 = (byte *)((uVar7 | uVar7 >> 0x10 | uVar11 >> 0x20) + 1);
        if (local_88 < (byte *)0x100000000) {
          ppbVar13 = &local_88;
        }
        else {
          ppbVar13 = &local_70;
        }
        pbVar20 = *ppbVar13;
        local_88 = pbVar20;
        puVar14 = malloc((long)pbVar20 * 0x38);
        if (puVar14 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
        }
        __ptr = *(void **)(param_1 + 0x1d0);
        pvVar1 = (void *)((long)__ptr + (ulong)*(uint *)(param_1 + 0x1d8) * 0x38);
        if (__ptr != pvVar1) {
          puVar16 = (undefined8 *)((long)__ptr + 8);
          puVar19 = puVar14;
          do {
            if (puVar19 != (undefined8 *)0x0) {
              *puVar19 = puVar16[-1];
              uVar10 = puVar16[1];
              puVar19[1] = *puVar16;
              puVar19[2] = uVar10;
              uVar10 = puVar16[3];
              puVar19[3] = puVar16[2];
              puVar19[4] = uVar10;
              puVar19[5] = puVar16[4];
              puVar19[6] = puVar16[5];
            }
            puVar16 = puVar16 + 7;
            puVar19 = puVar19 + 7;
          } while (puVar16 !=
                   (undefined8 *)
                   ((long)__ptr +
                   (((ulong)((long)pvVar1 - ((long)__ptr + 0x38)) >> 3) * 0xdb6db6db6db6db7 &
                   0x1fffffffffffffff) * 0x38 + 0x40));
        }
        if (__ptr != (void *)(param_1 + 0x1e0)) {
          free(__ptr);
        }
        uVar18 = *(uint *)(param_1 + 0x1d8);
        *(undefined8 **)(param_1 + 0x1d0) = puVar14;
        *(int *)(param_1 + 0x1dc) = (int)pbVar20;
      }
      lVar12 = *(long *)(param_1 + 0x1d0) + (ulong)uVar18 * 0x38;
      if (lVar12 != 0) {
        *(undefined8 *)(*(long *)(param_1 + 0x1d0) + (ulong)uVar18 * 0x38) = uVar9;
        *(ulong *)(lVar12 + 8) = local_30;
        *(byte **)(lVar12 + 0x10) = local_28;
        *(long *)(lVar12 + 0x18) = local_20;
        *(undefined8 *)(lVar12 + 0x20) = uStack_18;
        *(undefined8 *)(lVar12 + 0x28) = local_10;
        *(undefined8 *)(lVar12 + 0x30) = local_8;
      }
      *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + 1;
      lVar12 = FUN_00f4ff54(*(undefined8 *)(param_1 + 0x30));
      *param_3 = lVar12;
      FUN_00f31ad4(param_1);
      return false;
    }
    local_38 = (byte ****)0x1303828;
LAB_00f37c50:
    local_28 = (byte *)CONCAT62(local_28._2_6_,0x100);
    local_28 = (byte *)CONCAT71(local_28._1_7_,3);
    uVar3 = FUN_00f5035c(param_1,uVar10,&local_38,0,0);
    return uVar3;
  case 5:
    local_38 = (byte ****)0x1302e38;
    break;
  case 6:
    uVar10 = FUN_00fcdbf8();
    lVar12 = FUN_00f50040(param_1);
    FUN_00fd61b0(&local_38,uVar10,*(undefined8 *)(lVar12 + 8),*(undefined8 *)(lVar12 + 0x10));
    uVar11 = local_30;
    uVar7 = FUN_00fcdc28();
    if (uVar11 == uVar7) {
      FUN_00fd4a20(&local_58,&local_30);
    }
    else {
      FUN_00fd1234();
    }
    if (0x40 < (uint)local_50) {
      ppppbVar21 = (byte ****)*local_58;
      operator_delete__(local_58);
      local_58 = ppppbVar21;
    }
    lVar12 = FUN_00f82444(local_58,*(undefined8 *)(param_1 + 0xb8));
    *param_2 = lVar12;
    lVar12 = FUN_00f4ff54(*(undefined8 *)(param_1 + 0x30));
    *param_3 = lVar12;
    FUN_00f31ad4(param_1);
    if (local_30 != uVar7) {
      FUN_00fce240(&local_30);
      return false;
    }
    if (local_28 == (byte *)0x0) {
      return false;
    }
    FUN_00f2c628();
    return false;
  default:
    local_38 = (byte ****)0x13030a0;
    break;
  case 0xc:
    FUN_00f31ad4(param_1);
    cVar4 = FUN_00f37388(param_1,param_2,param_3);
    if (cVar4 == '\0') {
      lVar12 = FUN_00f826ac(3,*param_2,*(undefined8 *)(param_1 + 0xb8),lVar6);
      *param_2 = lVar12;
      return false;
    }
    return true;
  case 0xd:
    FUN_00f31ad4(param_1);
    cVar4 = FUN_00f37388(param_1,param_2,param_3);
    if (cVar4 == '\0') {
      lVar12 = FUN_00f826ac(1,*param_2,*(undefined8 *)(param_1 + 0xb8),lVar6);
      *param_2 = lVar12;
      return false;
    }
    return true;
  case 0xe:
    FUN_00f31ad4(param_1);
    cVar4 = FUN_00f37388(param_1,param_2,param_3);
    if (cVar4 == '\0') {
      lVar12 = FUN_00f826ac(2,*param_2,*(undefined8 *)(param_1 + 0xb8),lVar6);
      *param_2 = lVar12;
      return false;
    }
    return true;
  case 0x11:
    FUN_00f31ad4(param_1);
    local_38 = (byte ****)0x0;
    cVar4 = FUN_00f32208(param_1,param_2,&local_38);
    if (cVar4 != '\0') {
      return true;
    }
    if (**(int **)(param_1 + 0x30) == 0x12) {
      lVar12 = FUN_00f4ff54();
      *param_3 = lVar12;
      FUN_00f31ad4(param_1);
      return false;
    }
    local_38 = (byte ****)0x1303480;
    break;
  case 0x13:
    if (*(char *)(*(long *)(param_1 + 0xe8) + 0x10) != '\0') {
      FUN_00f31ad4(param_1);
      local_38 = (byte ****)0x0;
      cVar4 = FUN_00f32208(param_1,param_2,&local_38);
      if (cVar4 == '\0') {
        FUN_00f50040(param_1);
        lVar12 = FUN_00f4ff54();
        *param_3 = lVar12;
        local_38 = (byte ****)0x1303880;
        local_28 = (byte *)CONCAT62(local_28._2_6_,0x100);
        local_28 = (byte *)CONCAT71(local_28._1_7_,3);
        uVar3 = FUN_00f50a64(param_1,0x14,&local_38);
        return uVar3;
      }
      return true;
    }
    local_38 = (byte ****)0x1303848;
    break;
  case 0x18:
    uVar10 = FUN_00f71410(*(undefined8 *)(param_1 + 0xb8),1);
    (**(code **)(**(long **)(param_1 + 0xc0) + 0xb0))(*(long **)(param_1 + 0xc0),uVar10,0);
    lVar12 = FUN_00f827e8(uVar10,0,*(undefined8 *)(param_1 + 0xb8),0);
    *param_2 = lVar12;
    lVar12 = FUN_00f4ff54(*(undefined8 *)(param_1 + 0x30));
    *param_3 = lVar12;
    FUN_00f31ad4(param_1);
    return false;
  case 0x22:
    FUN_00f31ad4(param_1);
    cVar4 = FUN_00f37388(param_1,param_2,param_3);
    if (cVar4 == '\0') {
      lVar12 = FUN_00f826ac(0,*param_2,*(undefined8 *)(param_1 + 0xb8),lVar6);
      *param_2 = lVar12;
      return false;
    }
    return true;
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
    FUN_00f31ad4(param_1);
    if (**(int **)(param_1 + 0x30) == 0x11) {
      FUN_00f31ad4(param_1);
      cVar4 = FUN_00f32208(param_1,param_2,param_3);
      if (cVar4 != '\0') {
        return true;
      }
      if (**(int **)(param_1 + 0x30) == 0x12) {
        FUN_00f31ad4(param_1);
        pcVar17 = *(code **)(**(long **)(param_1 + 8) + 200);
        if (pcVar17 == (code *)&UNK_00f2bbf0) {
          *param_2 = 0;
          return true;
        }
        lVar12 = (*pcVar17)(*(long **)(param_1 + 8),*param_2,iVar2,*(undefined8 *)(param_1 + 0xb8));
        *param_2 = lVar12;
        return lVar12 == 0;
      }
      local_38 = (byte ****)0x13038c8;
    }
    else {
      local_38 = (byte ****)0x13038a8;
    }
  }
  local_28 = (byte *)CONCAT62(local_28._2_6_,0x100);
  local_28 = (byte *)CONCAT71(local_28._1_7_,3);
  uVar3 = FUN_00f50948(param_1,&local_38,0,0);
  return uVar3;
}

