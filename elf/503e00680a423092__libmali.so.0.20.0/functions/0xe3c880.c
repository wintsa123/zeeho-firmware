// 功能：功能未能确认；可见对 operator_delete__、memcpy 的调用。
// rea decompile_all
// name: FUN_00e3c880
// address: 0xe3c880
// body: available
// range: 0xe3c880-0xe3ce5b inclusive
// range: 0xe3d078-0xe3d0d7 inclusive
// range: 0xe3d0f0-0xe3d3c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00e3c880(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4)

{
  void *__src;
  undefined8 *puVar1;
  void *pvVar2;
  byte bVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  uint uVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  size_t __n;
  ulong uVar19;
  undefined1 auVar20 [16];
  void *local_b0;
  uint local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 local_90 [64];
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long alStack_40 [8];
  
  plVar16 = (long *)*param_1;
  if (*(code **)(*plVar16 + 0x68) != FUN_00e3bde0) {
    uVar9 = (**(code **)(*plVar16 + 0x68))(plVar16);
    return uVar9;
  }
  bVar3 = *(byte *)(param_2 + 2);
  uVar7 = (uint)bVar3;
  if (bVar3 == 0x4e) {
    return 0;
  }
  if (bVar3 != 0x36) {
    if (0x17 < bVar3) goto LAB_00e3c8dc;
LAB_00e3c9a8:
    if ((uVar7 == 5) && (*(short *)((long)param_2 + 0x12) == 0x21)) goto LAB_00e3ca04;
    local_b0 = (void *)0x0;
LAB_00e3c9c0:
    if (uVar7 < 0x18) {
      uVar15 = 0x39;
      if (uVar7 == 5) {
        uVar15 = (uint)*(ushort *)((long)param_2 + 0x12);
      }
      goto LAB_00e3c9d8;
    }
LAB_00e3c93c:
    uVar15 = uVar7 - 0x18;
LAB_00e3c9d8:
    uVar13 = 0;
    uVar18 = *param_2;
    if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) == 1) {
      puVar11 = (undefined8 *)FUN_007a21f8(param_2,0);
      uVar13 = *puVar11;
    }
    uVar9 = FUN_00e3ab24(plVar16 + 1,uVar15,uVar18,uVar13);
    return uVar9;
  }
  cVar6 = FUN_00ed2948(param_2);
  if (cVar6 != '\0') {
    return 0;
  }
  uVar7 = (uint)*(byte *)(param_2 + 2);
  if (uVar7 < 0x18) goto LAB_00e3c9a8;
LAB_00e3c8dc:
  if (uVar7 == 0x39) {
LAB_00e3ca04:
    uVar9 = FUN_00eff740(param_2);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      param_2 = (undefined8 *)param_2[-1];
    }
    param_2 = (undefined8 *)*param_2;
    if ((param_2 == (undefined8 *)0x0) ||
       (lVar12 = FUN_00f0cba0(param_2), 3 < *(byte *)(lVar12 + 0x10))) {
      lVar12 = 0;
    }
    local_a8 = FUN_00e9f49c(plVar16[1],*param_2);
    if (local_a8 < 0x41) {
      local_b0 = (void *)0x0;
    }
    else {
      FUN_00fd8a88(&local_b0,0,0);
    }
    if (param_4 + -1 == 0) {
      uVar9 = (ulong)(lVar12 != 0);
    }
    else {
      lVar10 = param_3 + 8 + (param_4 + -1) * 8;
      if (param_3 + 8 != lVar10) {
        uVar9 = uVar9 | 4;
        param_3 = param_3 + 0x10;
        do {
          uVar19 = uVar9 >> 2 & 1;
          uVar9 = uVar9 & 0xfffffffffffffff8;
          if ((uVar19 == 0) || (uVar9 == 0)) {
            FUN_00f056cc(uVar9,*(undefined8 *)(param_3 + -8));
            lVar14 = *(long *)(param_3 + -8);
            if (*(char *)(lVar14 + 0x10) != '\r') goto LAB_00e3cae8;
          }
          else {
            lVar14 = *(long *)(param_3 + -8);
            if (*(char *)(lVar14 + 0x10) == '\r') goto LAB_00e3cb1c;
LAB_00e3cae8:
            lVar14 = FUN_00e5543c(lVar14);
            if ((lVar14 != 0) && (*(char *)(lVar14 + 0x10) != '\r')) {
              lVar14 = 0;
            }
          }
          if (uVar19 != 0) {
            if (uVar9 != 0) goto LAB_00e3cb1c;
LAB_00e3d1f4:
            uVar9 = FUN_00f056cc(0,*(undefined8 *)(param_3 + -8));
LAB_00e3cb1c:
                    /* WARNING: Could not emulate address calculation at 0x00e3cb38 */
                    /* WARNING: Treating indirect jump as call */
            uVar9 = (*(code *)((long)*(short *)(&DAT_012b0464 +
                                               (ulong)(*(byte *)(uVar9 + 8) - 1) * 2) * 4 + 0xe3cb48
                              ))();
            return uVar9;
          }
          if (uVar9 == 0) goto LAB_00e3d1f4;
          if (*(uint *)(lVar14 + 0x20) < 0x41) {
            uVar19 = *(ulong *)(lVar14 + 0x18);
          }
          else {
            uVar19 = **(ulong **)(lVar14 + 0x18);
          }
          lVar14 = FUN_00ea0920(plVar16[1],uVar9);
          FUN_00fd902c(&local_b0,*(undefined8 *)(lVar14 + (uVar19 & 0xffffffff) * 8 + 0x10));
          uVar9 = FUN_00f056cc(uVar9,*(undefined8 *)(param_3 + -8));
          if ((*(char *)(uVar9 + 8) - 0xeU & 0xfd) == 0) {
            uVar9 = *(ulong *)(uVar9 + 0x18) | 4;
          }
          else if (*(char *)(uVar9 + 8) != '\r') {
            uVar9 = 0;
          }
          bVar5 = param_3 != lVar10;
          param_3 = param_3 + 8;
        } while (bVar5);
      }
      FUN_00fda6e8(&local_50,&local_b0,0x40);
      if (local_48 < 0x41) {
        if ((lVar12 == 0) &&
           (((long)local_50 << ((ulong)(0x40 - local_48) & 0x3f)) >>
            ((ulong)(0x40 - local_48) & 0x3f) == 0)) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
      }
      else {
        if ((lVar12 == 0) && (*local_50 == 0)) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
        if (local_50 != (long *)0x0) {
          operator_delete__(local_50);
        }
      }
    }
    if (local_a8 < 0x41) {
      return uVar9;
    }
    if (local_b0 == (void *)0x0) {
      return uVar9;
    }
    operator_delete__(local_b0);
    return uVar9;
  }
  if (uVar7 != 0x4f) {
    local_b0 = (void *)((ulong)param_2 & 0xfffffffffffffffb);
    if (uVar7 == 0x1d) goto LAB_00e3ccd0;
    local_b0 = (void *)0x0;
    if (0xc < uVar7 - 0x3d) goto LAB_00e3c9c0;
    if ((byte)(*(char *)(param_2[-3] + 0x10) + 0xb4U) < 2) {
      return 0;
    }
    if (((uVar7 - 0x3e & 0xff) < 2) || (uVar7 == 0x45)) {
      return 1;
    }
    goto LAB_00e3c93c;
  }
  local_b0 = (void *)((ulong)param_2 | 4);
LAB_00e3ccd0:
  uVar9 = (ulong)local_b0 & 0xfffffffffffffff8;
  if (uVar9 == 0) goto LAB_00e3c9c0;
  plVar16 = *(long **)(uVar9 - 0x18);
  if ((char)plVar16[2] != '\0') {
    lVar12 = **(long **)(*plVar16 + 0x10);
    iVar8 = FUN_005ccb74(&local_b0);
    if (iVar8 < 0) {
      uVar7 = *(uint *)(lVar12 + 0xc);
    }
    else {
      uVar7 = iVar8 + 1;
    }
    return (ulong)uVar7;
  }
  if (((ulong)local_b0 >> 2 & 1) == 0) {
    lVar12 = -0x48;
    if (*(char *)(uVar9 + 0x10) != '\x1d') {
      lVar12 = -0x18;
    }
    puVar11 = (undefined8 *)(uVar9 + ((ulong)*(uint *)(uVar9 + 0x14) & 0xfffffff) * -0x18);
    if (*(char *)(uVar9 + 0x17) < '\0') {
      lVar10 = FUN_00f0bbd4(uVar9);
      if (*(char *)(uVar9 + 0x17) < '\0') {
        auVar20 = FUN_00f0bbd4(uVar9);
        if ((int)((auVar20._0_8_ + auVar20._8_8_) - lVar10 >> 4) == 0) goto LAB_00e3d154;
        if (-1 < *(char *)(uVar9 + 0x17)) goto LAB_00e3d190;
        lVar10 = FUN_00f0bbd4(uVar9);
        iVar8 = *(int *)(lVar10 + 8);
        if (-1 < *(char *)(uVar9 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3d34c);
          (*pcVar4)();
        }
        auVar20 = FUN_00f0bbd4(uVar9);
        puVar17 = (undefined8 *)
                  (uVar9 + lVar12 + (ulong)(uint)(*(int *)(auVar20._0_8_ + auVar20._8_8_ + -4) -
                                                 iVar8) * -0x18);
      }
      else {
        if ((int)(-lVar10 >> 4) != 0) goto LAB_00e3d190;
        puVar17 = (undefined8 *)(uVar9 + lVar12);
      }
    }
    else {
LAB_00e3d154:
      puVar17 = (undefined8 *)(uVar9 + lVar12);
    }
  }
  else {
    uVar7 = *(uint *)(uVar9 + 0x14);
    lVar12 = -0x48;
    if (*(char *)(uVar9 + 0x10) != '\x1d') {
      lVar12 = -0x18;
    }
    if (*(char *)(uVar9 + 0x17) < '\0') {
      lVar10 = FUN_00f0bbd4(uVar9);
      if (*(char *)(uVar9 + 0x17) < '\0') {
        auVar20 = FUN_00f0bbd4(uVar9);
        if ((int)((auVar20._0_8_ + auVar20._8_8_) - lVar10 >> 4) != 0) {
          if (-1 < *(char *)(uVar9 + 0x17)) goto LAB_00e3d190;
          lVar10 = FUN_00f0bbd4(uVar9);
          iVar8 = *(int *)(lVar10 + 8);
          if (-1 < *(char *)(uVar9 + 0x17)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3d2c8);
            (*pcVar4)();
          }
          auVar20 = FUN_00f0bbd4(uVar9);
          lVar12 = lVar12 + (ulong)(uint)(*(int *)(auVar20._0_8_ + auVar20._8_8_ + -4) - iVar8) *
                            -0x18;
        }
      }
      else if ((int)(-lVar10 >> 4) != 0) {
LAB_00e3d190:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3d19c);
        (*pcVar4)();
      }
    }
    puVar17 = (undefined8 *)(uVar9 + lVar12);
    puVar11 = (undefined8 *)(uVar9 + ((ulong)uVar7 & 0xfffffff) * -0x18);
  }
  uVar9 = ((long)puVar17 - (long)puVar11 >> 3) * -0x5555555555555555;
  local_a0 = local_90;
  local_98 = 0;
  local_94 = 8;
  if (uVar9 < 9) {
    lVar12 = 0;
  }
  else {
    FUN_00ffe354(&local_a0,local_a0,uVar9,8);
    lVar12 = (ulong)local_98 << 3;
  }
  puVar1 = (undefined8 *)(local_a0 + lVar12);
  for (; puVar11 != puVar17; puVar11 = puVar11 + 3) {
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = *puVar11;
    }
    puVar1 = puVar1 + 1;
  }
  local_98 = local_98 + (int)uVar9;
  iVar8 = local_98;
  if ((int)local_98 < 0) {
    iVar8 = (int)plVar16[0xc];
  }
  uVar7 = *(uint *)((long)plVar16 + 0x24);
  if (uVar7 == 0) {
    if (((*(byte *)((long)plVar16 + 0x21) >> 5 & 1) == 0) &&
       ((((*(byte *)(plVar16 + 4) & 0xf) - 7 < 2 ||
         ((*(byte *)((long)plVar16 + 0x17) >> 5 & 1) == 0)) ||
        (cVar6 = FUN_00e39214(plVar16), cVar6 != '\0')))) {
      if (iVar8 < 0) {
        uVar9 = (ulong)*(uint *)(plVar16[3] + 0xc);
      }
      else {
        uVar9 = (ulong)(iVar8 + 1);
      }
    }
    else {
      uVar9 = 1;
    }
    goto LAB_00e3d0b4;
  }
  local_50 = alStack_40;
  lVar12 = *(long *)(plVar16[3] + 0x10);
  __src = (void *)(lVar12 + 8);
  pvVar2 = (void *)(lVar12 + (ulong)*(uint *)(plVar16[3] + 0xc) * 8);
  __n = (long)pvVar2 - (long)__src;
  local_48 = 0;
  uVar9 = (long)__n >> 3;
  local_44 = 8;
  if (uVar9 < 9) {
    lVar12 = 0;
  }
  else {
    FUN_00ffe354(&local_50,local_50,uVar9,8);
    lVar12 = (ulong)local_48 << 3;
  }
  if (__src != pvVar2) {
    memcpy((void *)((long)local_50 + lVar12),__src,__n);
  }
  local_48 = local_48 + (int)uVar9;
  if (uVar7 < 0x26) {
    if (0x22 < uVar7) goto LAB_00e3d0a0;
    if (0x14 < uVar7) {
      if (uVar7 != 0x17) {
        if (uVar7 < 0x17) goto LAB_00e3ce4c;
        if (2 < uVar7 - 0x1b) {
          uVar9 = 1;
          goto LAB_00e3d0a4;
        }
      }
      goto LAB_00e3d0a0;
    }
    if ((0x11 < uVar7) || ((2 < uVar7 && ((uVar7 < 5 || (uVar7 - 0xe < 2)))))) goto LAB_00e3d0a0;
LAB_00e3ce4c:
    uVar9 = 1;
  }
  else {
    if (uVar7 != 0xb5) {
      if (uVar7 < 0xb6) {
        if (uVar7 < 0x52) goto LAB_00e3ce4c;
        if ((0x53 < uVar7) && (5 < uVar7 - 0x78)) {
          uVar9 = 1;
          goto LAB_00e3d0a4;
        }
      }
      else if (uVar7 != 0xc3) {
        if (uVar7 < 0xc4) {
          if (uVar7 != 0xba) {
            uVar9 = 1;
            goto LAB_00e3d0a4;
          }
        }
        else if ((uVar7 != 0xd2) && (uVar7 != 0xe0)) goto LAB_00e3ce4c;
      }
    }
LAB_00e3d0a0:
    uVar9 = 0;
  }
LAB_00e3d0a4:
  if (local_50 != alStack_40) {
    free(local_50);
  }
LAB_00e3d0b4:
  if (local_a0 == local_90) {
    return uVar9;
  }
  free(local_a0);
  return uVar9;
}

