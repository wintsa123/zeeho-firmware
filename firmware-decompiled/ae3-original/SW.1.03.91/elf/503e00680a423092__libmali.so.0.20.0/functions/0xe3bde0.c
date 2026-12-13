// 功能：功能未能确认；可见对 operator_delete__、memcpy 的调用。
// rea decompile_all
// name: FUN_00e3bde0
// address: 0xe3bde0
// body: available
// range: 0xe3bde0-0xe3c87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00e3bde0(long param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  void *pvVar2;
  byte bVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  size_t __n;
  ulong uVar25;
  undefined1 auVar26 [16];
  ulong local_f0;
  ulong local_e8;
  void *local_b0;
  uint local_a8;
  long *local_a0;
  uint local_98;
  undefined4 local_94;
  long local_90 [8];
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long alStack_40 [8];
  
  bVar3 = *(byte *)(param_2 + 2);
  if (bVar3 == 0x4e) {
switchD_00e3c0dc_caseD_8:
    return 0;
  }
  if (bVar3 == 0x36) {
    cVar6 = FUN_00ed2948(param_2);
    if (cVar6 != '\0') {
      return 0;
    }
    bVar3 = *(byte *)(param_2 + 2);
  }
  uVar7 = (uint)bVar3;
  if (bVar3 < 0x18) {
    if ((uVar7 == 5) && (*(short *)((long)param_2 + 0x12) == 0x21)) goto LAB_00e3bf08;
    local_b0 = (void *)0x0;
LAB_00e3beb4:
    if (uVar7 < 0x18) {
      uVar19 = 0x39;
      if (uVar7 == 5) {
        uVar19 = (uint)*(ushort *)((long)param_2 + 0x12);
      }
      goto LAB_00e3becc;
    }
LAB_00e3be84:
    uVar19 = uVar7 - 0x18;
LAB_00e3becc:
    uVar16 = 0;
    uVar20 = *param_2;
    if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) == 1) {
      puVar13 = (undefined8 *)FUN_007a21f8(param_2,0);
      uVar16 = *puVar13;
    }
    uVar7 = FUN_00e3ab24(param_1 + 8,uVar19,uVar20,uVar16);
    return uVar7;
  }
  if (uVar7 == 0x39) {
LAB_00e3bf08:
    uVar22 = FUN_00eff740(param_2);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      param_2 = (undefined8 *)param_2[-1];
    }
    param_2 = (undefined8 *)*param_2;
    if ((param_2 == (undefined8 *)0x0) ||
       (lVar15 = FUN_00f0cba0(param_2), 3 < *(byte *)(lVar15 + 0x10))) {
      lVar15 = 0;
      uVar7 = FUN_00e9f49c(*(undefined8 *)(param_1 + 8),*param_2);
    }
    else {
      uVar7 = FUN_00e9f49c(*(undefined8 *)(param_1 + 8),*param_2);
    }
    local_a8 = uVar7;
    if (uVar7 < 0x41) {
      local_b0 = (void *)0x0;
    }
    else {
      FUN_00fd8a88(&local_b0,0,0);
    }
    if (param_4 + -1 == 0) {
      uVar7 = (uint)(lVar15 != 0);
    }
    else {
      lVar12 = param_3 + 8 + (param_4 + -1) * 8;
      if (param_3 + 8 != lVar12) {
        uVar22 = uVar22 | 4;
        param_3 = param_3 + 0x10;
        puVar13 = (undefined8 *)(param_1 + 8);
        local_e8 = 0;
LAB_00e3bfc4:
        uVar25 = uVar22 >> 2 & 1;
        uVar21 = uVar22 & 0xfffffffffffffff8;
        uVar22 = uVar21;
        if ((uVar25 == 0) || (uVar21 == 0)) {
          FUN_00f056cc(uVar21,*(undefined8 *)(param_3 + -8));
          lVar17 = *(long *)(param_3 + -8);
          if (*(char *)(lVar17 + 0x10) != '\r') goto LAB_00e3bfec;
        }
        else {
          lVar17 = *(long *)(param_3 + -8);
          if (*(char *)(lVar17 + 0x10) == '\r') {
            uVar16 = *puVar13;
            goto LAB_00e3c024;
          }
LAB_00e3bfec:
          lVar17 = FUN_00e5543c(lVar17);
          if ((lVar17 != 0) && (*(char *)(lVar17 + 0x10) != '\r')) {
            lVar17 = 0;
          }
        }
        if (uVar25 != 0) {
          uVar16 = *puVar13;
          if (uVar21 != 0) goto LAB_00e3c024;
LAB_00e3c72c:
          uVar21 = FUN_00f056cc(0,*(undefined8 *)(param_3 + -8));
          uVar22 = 0;
LAB_00e3c024:
          lVar24 = 1;
          uVar14 = uVar21;
LAB_00e3c02c:
          switch(*(undefined1 *)(uVar14 + 8)) {
          case 1:
            goto switchD_00e3c0dc_caseD_1;
          case 2:
            local_f0 = 0x20;
            goto LAB_00e3c230;
          case 3:
          case 9:
            local_f0 = 0x40;
            goto LAB_00e3c230;
          case 4:
            local_f0 = 0x50;
            goto LAB_00e3c230;
          case 5:
          case 6:
            local_f0 = 0x80;
            goto LAB_00e3c230;
          case 7:
            uVar19 = 0;
            break;
          default:
            goto switchD_00e3c0dc_caseD_8;
          case 0xb:
            local_f0 = (ulong)(*(uint *)(uVar14 + 8) >> 8);
            goto LAB_00e3c230;
          case 0xd:
            plVar23 = (long *)FUN_00ea0920(uVar16);
            local_f0 = *plVar23 << 3;
            goto LAB_00e3c230;
          case 0xe:
            uVar20 = *(undefined8 *)(uVar14 + 0x18);
            lVar18 = *(long *)(uVar14 + 0x20);
            lVar10 = FUN_005c7e10(uVar16,uVar20);
            uVar14 = FUN_00ea1a00(uVar16,uVar20);
            uVar14 = uVar14 & 0xffffffff;
            local_f0 = 0;
            if (uVar14 != 0) {
              local_f0 = ((uVar14 - 1) + (lVar10 + 7U >> 3)) / uVar14;
            }
            local_f0 = lVar18 * uVar14 * 8 * local_f0;
            goto LAB_00e3c230;
          case 0xf:
            uVar19 = *(uint *)(uVar14 + 8) >> 8;
            break;
          case 0x10:
            goto switchD_00e3c0dc_caseD_10;
          }
          uVar14 = FUN_00e9f3a8(uVar16,uVar19);
          local_f0 = (uVar14 & 0x1fffffff) << 3;
          goto LAB_00e3c230;
        }
        if (uVar21 == 0) {
          uVar16 = *puVar13;
          goto LAB_00e3c72c;
        }
        if (*(uint *)(lVar17 + 0x20) < 0x41) {
          uVar25 = *(ulong *)(lVar17 + 0x18);
        }
        else {
          uVar25 = **(ulong **)(lVar17 + 0x18);
        }
        lVar17 = FUN_00ea0920(*puVar13,uVar21);
        FUN_00fd902c(&local_b0,*(undefined8 *)(lVar17 + (uVar25 & 0xffffffff) * 8 + 0x10));
        goto LAB_00e3c118;
      }
      local_e8 = 0;
LAB_00e3c14c:
      FUN_00fda6e8(&local_50,&local_b0,0x40);
      if (local_48 < 0x41) {
        if (((lVar15 == 0) &&
            (((long)local_50 << ((ulong)(0x40 - local_48) & 0x3f)) >>
             ((ulong)(0x40 - local_48) & 0x3f) == 0)) && (local_e8 < 2)) {
          uVar7 = 0;
        }
        else {
LAB_00e3c190:
          uVar7 = 1;
        }
      }
      else {
        if ((lVar15 == 0) && (*local_50 == 0)) {
          uVar7 = (uint)(1 < local_e8);
        }
        else {
          uVar7 = 1;
        }
        if (local_50 != (long *)0x0) {
          operator_delete__(local_50);
        }
      }
    }
    if (local_a8 < 0x41) {
      return uVar7;
    }
    if (local_b0 == (void *)0x0) {
      return uVar7;
    }
    operator_delete__(local_b0);
    return uVar7;
  }
  local_b0 = (void *)0x0;
  if (uVar7 != 0x4f) {
    pvVar9 = (void *)((ulong)param_2 & 0xfffffffffffffffb);
    if (uVar7 == 0x1d) goto LAB_00e3c468;
    if (0xc < uVar7 - 0x3d) goto LAB_00e3beb4;
    if ((byte)(*(char *)(param_2[-3] + 0x10) + 0xb4U) < 2) {
      return 0;
    }
    if (((uVar7 - 0x3e & 0xff) < 2) || (uVar7 == 0x45)) {
      return 1;
    }
    goto LAB_00e3be84;
  }
  pvVar9 = (void *)((ulong)param_2 | 4);
LAB_00e3c468:
  uVar22 = (ulong)pvVar9 & 0xfffffffffffffff8;
  local_b0 = pvVar9;
  if (uVar22 == 0) goto LAB_00e3beb4;
  plVar23 = *(long **)(uVar22 - 0x18);
  if ((char)plVar23[2] != '\0') {
    lVar15 = **(long **)(*plVar23 + 0x10);
    iVar8 = FUN_005ccb74(&local_b0);
    if (iVar8 < 0) {
      return *(uint *)(lVar15 + 0xc);
    }
    return iVar8 + 1;
  }
  if (((ulong)pvVar9 >> 2 & 1) == 0) {
    lVar15 = -0x48;
    if (*(char *)(uVar22 + 0x10) != '\x1d') {
      lVar15 = -0x18;
    }
    puVar13 = (undefined8 *)(uVar22 + ((ulong)*(uint *)(uVar22 + 0x14) & 0xfffffff) * -0x18);
    if (*(char *)(uVar22 + 0x17) < '\0') {
      lVar12 = FUN_00f0bbd4(uVar22);
      if (*(char *)(uVar22 + 0x17) < '\0') {
        auVar26 = FUN_00f0bbd4(uVar22);
        if ((int)((auVar26._0_8_ + auVar26._8_8_) - lVar12 >> 4) == 0) goto LAB_00e3c68c;
        if (-1 < *(char *)(uVar22 + 0x17)) goto LAB_00e3c6c8;
        lVar12 = FUN_00f0bbd4(uVar22);
        iVar8 = *(int *)(lVar12 + 8);
        if (-1 < *(char *)(uVar22 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3c838);
          (*pcVar4)();
        }
        auVar26 = FUN_00f0bbd4(uVar22);
        puVar11 = (undefined8 *)
                  (uVar22 + lVar15 + (ulong)(uint)(*(int *)(auVar26._0_8_ + auVar26._8_8_ + -4) -
                                                  iVar8) * -0x18);
      }
      else {
        if ((int)(-lVar12 >> 4) != 0) {
LAB_00e3c6c8:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3c6d4);
          (*pcVar4)();
        }
        puVar11 = (undefined8 *)(uVar22 + lVar15);
      }
    }
    else {
LAB_00e3c68c:
      puVar11 = (undefined8 *)(uVar22 + lVar15);
    }
  }
  else {
    uVar7 = *(uint *)(uVar22 + 0x14);
    puVar11 = (undefined8 *)FUN_005c7cf0(uVar22);
    puVar13 = (undefined8 *)(uVar22 + ((ulong)uVar7 & 0xfffffff) * -0x18);
  }
  uVar22 = ((long)puVar11 - (long)puVar13 >> 3) * -0x5555555555555555;
  local_a0 = local_90;
  local_98 = 0;
  local_94 = 8;
  if (uVar22 < 9) {
    lVar15 = 0;
  }
  else {
    FUN_00ffe354(&local_a0,local_a0,uVar22,8);
    lVar15 = (ulong)local_98 << 3;
  }
  puVar1 = (undefined8 *)((long)local_a0 + lVar15);
  for (; puVar13 != puVar11; puVar13 = puVar13 + 3) {
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *puVar13;
    }
    puVar1 = puVar1 + 1;
  }
  local_98 = local_98 + (int)uVar22;
  iVar8 = local_98;
  if ((int)local_98 < 0) {
    iVar8 = (int)plVar23[0xc];
  }
  uVar7 = *(uint *)((long)plVar23 + 0x24);
  if (uVar7 == 0) {
    if (((*(byte *)((long)plVar23 + 0x21) >> 5 & 1) == 0) &&
       ((((*(byte *)(plVar23 + 4) & 0xf) - 7 < 2 ||
         ((*(byte *)((long)plVar23 + 0x17) >> 5 & 1) == 0)) ||
        (cVar6 = FUN_00e39214(plVar23), cVar6 != '\0')))) {
      if (iVar8 < 0) {
        uVar7 = *(uint *)(plVar23[3] + 0xc);
      }
      else {
        uVar7 = iVar8 + 1;
      }
    }
    else {
      uVar7 = 1;
    }
    goto LAB_00e3c5e4;
  }
  local_50 = alStack_40;
  lVar15 = *(long *)(plVar23[3] + 0x10);
  pvVar9 = (void *)(lVar15 + 8);
  pvVar2 = (void *)(lVar15 + (ulong)*(uint *)(plVar23[3] + 0xc) * 8);
  __n = (long)pvVar2 - (long)pvVar9;
  local_48 = 0;
  uVar22 = (long)__n >> 3;
  local_44 = 8;
  if (uVar22 < 9) {
    lVar15 = 0;
  }
  else {
    FUN_00ffe354(&local_50,local_50,uVar22,8);
    lVar15 = (ulong)local_48 << 3;
  }
  if (pvVar9 != pvVar2) {
    memcpy((void *)((long)local_50 + lVar15),pvVar9,__n);
  }
  local_48 = local_48 + (int)uVar22;
  if (uVar7 < 0x26) {
    if (0x22 < uVar7) goto LAB_00e3c624;
    if (0x14 < uVar7) {
      if (uVar7 != 0x17) {
        if ((0x16 < uVar7) && (uVar7 - 0x1b < 3)) {
          uVar7 = 0;
          goto LAB_00e3c5d4;
        }
        goto LAB_00e3c5d0;
      }
      goto LAB_00e3c624;
    }
    if ((0x11 < uVar7) || ((2 < uVar7 && ((uVar7 < 5 || (uVar7 - 0xe < 2)))))) goto LAB_00e3c624;
LAB_00e3c5d0:
    uVar7 = 1;
  }
  else {
    if (uVar7 != 0xb5) {
      if (uVar7 < 0xb6) {
        if (0x51 < uVar7) {
          if (uVar7 < 0x54) goto LAB_00e3c624;
          if (uVar7 - 0x78 < 6) {
            uVar7 = 0;
            goto LAB_00e3c5d4;
          }
        }
        goto LAB_00e3c5d0;
      }
      if (uVar7 != 0xc3) {
        if (uVar7 < 0xc4) {
          if (uVar7 != 0xba) goto LAB_00e3c5d0;
          uVar7 = 0;
          goto LAB_00e3c5d4;
        }
        if ((uVar7 != 0xd2) && (uVar7 != 0xe0)) goto LAB_00e3c5d0;
      }
    }
LAB_00e3c624:
    uVar7 = 0;
  }
LAB_00e3c5d4:
  if (local_50 != alStack_40) {
    free(local_50);
  }
LAB_00e3c5e4:
  if (local_a0 != local_90) {
    free(local_a0);
  }
  return uVar7;
switchD_00e3c0dc_caseD_10:
  plVar23 = (long *)(uVar14 + 0x20);
  uVar14 = *(ulong *)(uVar14 + 0x18);
  lVar24 = lVar24 * *plVar23;
  goto LAB_00e3c02c;
switchD_00e3c0dc_caseD_1:
  local_f0 = 0x10;
LAB_00e3c230:
  uVar14 = FUN_00ea1a00(uVar16,uVar21);
  uVar14 = uVar14 & 0xffffffff;
  uVar21 = 0;
  if (uVar14 != 0) {
    uVar21 = ((uVar14 - 1) + (lVar24 * local_f0 + 7 >> 3)) / uVar14;
  }
  if (lVar17 == 0) {
    if (local_e8 != 0) goto LAB_00e3c190;
    local_e8 = uVar21 * uVar14;
  }
  else {
    FUN_00fda6e8(&local_a0,lVar17 + 0x18,uVar7);
    FUN_00fdd724(&local_a0,uVar21 * uVar14);
    local_48 = local_98;
    local_50 = local_a0;
    local_98 = 0;
    FUN_00fd8f54(&local_b0,&local_50);
    if ((0x40 < local_48) && (local_50 != (long *)0x0)) {
      operator_delete__(local_50);
    }
    if ((0x40 < local_98) && (local_a0 != (long *)0x0)) {
      operator_delete__(local_a0);
    }
  }
  if ((uVar25 == 0) || (uVar22 == 0)) {
LAB_00e3c118:
    uVar22 = FUN_00f056cc(uVar22,*(undefined8 *)(param_3 + -8));
    cVar6 = *(char *)(uVar22 + 8);
    if ((cVar6 - 0xeU & 0xfd) == 0) {
LAB_00e3c1d0:
      uVar22 = *(ulong *)(uVar22 + 0x18) | 4;
      goto LAB_00e3c140;
    }
  }
  else {
    cVar6 = *(char *)(uVar22 + 8);
    if ((cVar6 - 0xeU & 0xfd) == 0) goto LAB_00e3c1d0;
  }
  if (cVar6 != '\r') {
    uVar22 = 0;
  }
LAB_00e3c140:
  bVar5 = param_3 == lVar12;
  param_3 = param_3 + 8;
  if (bVar5) goto LAB_00e3c14c;
  goto LAB_00e3bfc4;
}

