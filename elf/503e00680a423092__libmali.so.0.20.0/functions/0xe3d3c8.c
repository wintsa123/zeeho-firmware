// 功能：功能未能确认；可见对 operator_delete__、memcpy 的调用。
// rea decompile_all
// name: FUN_00e3d3c8
// address: 0xe3d3c8
// body: available
// range: 0xe3d3c8-0xe3d893 inclusive
// range: 0xe3d898-0xe3d9b7 inclusive
// range: 0xe3dbe8-0xe3dbef inclusive
// range: 0xe3dc00-0xe3e023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00e3d3c8(long param_1,long *param_2)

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
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  uint uVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  size_t __n;
  ulong uVar21;
  undefined1 auVar22 [16];
  long local_140;
  void *local_e0;
  uint local_d8;
  long *local_d0;
  uint local_c8;
  undefined4 local_c4;
  long alStack_c0 [4];
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 local_90 [64];
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long alStack_40 [8];
  
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    uVar15 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    plVar18 = param_2 + uVar15 * -3;
  }
  else {
    plVar18 = (long *)param_2[-1];
    uVar15 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  lVar19 = (long)(uVar15 * 0x18) >> 3;
  plVar9 = alStack_c0;
  lVar20 = lVar19 * -0x5555555555555555;
  local_c8 = 0;
  local_c4 = 4;
  local_d0 = plVar9;
  if (lVar20 < 5) {
    uVar15 = 0;
    if (lVar20 != 0) goto LAB_00e3d440;
  }
  else {
    FUN_00ffe354(&local_d0,plVar9,lVar20,8);
    plVar9 = local_d0 + local_c8;
LAB_00e3d440:
    plVar10 = plVar9;
    do {
      plVar11 = plVar10 + 1;
      *plVar10 = *plVar18;
      plVar10 = plVar11;
      plVar18 = plVar18 + 3;
    } while (plVar11 != plVar9 + lVar19 * 0xaaaaaaaaaaaaaab);
    uVar15 = (ulong)local_c8;
  }
  plVar18 = local_d0;
  bVar3 = *(byte *)(param_2 + 2);
  uVar7 = (uint)bVar3;
  uVar15 = uVar15 + lVar20;
  local_c8 = (uint)uVar15;
  if (bVar3 == 0x4e) {
    uVar15 = 0;
    goto LAB_00e3d6ac;
  }
  if (bVar3 == 0x36) {
    cVar6 = FUN_00ed2948(param_2);
    if (cVar6 == '\0') {
      uVar7 = (uint)*(byte *)(param_2 + 2);
      uVar17 = uVar7;
      if (uVar7 < 0x18) goto LAB_00e3d524;
      goto LAB_00e3d488;
    }
LAB_00e3d8cc:
    uVar15 = 0;
    goto LAB_00e3d6ac;
  }
  uVar17 = (uint)bVar3;
  if (bVar3 < 0x18) {
LAB_00e3d524:
    if ((uVar7 == 5) && (*(short *)((long)param_2 + 0x12) == 0x21)) goto LAB_00e3d594;
    local_e0 = (void *)0x0;
LAB_00e3d530:
    if (uVar7 < 0x18) {
      uVar17 = 0x39;
      if (uVar7 == 5) {
        uVar17 = (uint)*(ushort *)((long)param_2 + 0x12);
      }
    }
    else {
LAB_00e3d4e4:
      uVar17 = uVar7 - 0x18;
    }
    uVar16 = 0;
    lVar19 = *param_2;
    if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) == 1) {
      puVar12 = (undefined8 *)FUN_007a21f8(param_2,0);
      uVar16 = *puVar12;
    }
    uVar15 = FUN_00e3ab24(param_1 + 8,uVar17,lVar19,uVar16);
    uVar15 = uVar15 & 0xffffffff;
LAB_00e3d638:
    if ((int)uVar15 == 0) goto LAB_00e3d6ac;
    uVar7 = (uint)*(byte *)(param_2 + 2);
  }
  else {
LAB_00e3d488:
    uVar7 = uVar17;
    if (uVar7 == 0x39) {
LAB_00e3d594:
      uVar13 = FUN_00eff740(param_2);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        lVar19 = (uVar15 & 0xffffffff) - 1;
        puVar12 = (undefined8 *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        if (puVar12 != (undefined8 *)0x0) goto LAB_00e3d5cc;
LAB_00e3d8ec:
        local_140 = 0;
        local_d8 = FUN_00e9f49c(*(undefined8 *)(param_1 + 8),*puVar12);
        if (local_d8 < 0x41) goto LAB_00e3d90c;
LAB_00e3d600:
        FUN_00fd8a88(&local_e0,0,0);
        if (lVar19 != 0) goto LAB_00e3d6e0;
LAB_00e3d614:
        uVar15 = (ulong)(local_140 != 0);
      }
      else {
        lVar19 = (uVar15 & 0xffffffff) - 1;
        puVar12 = *(undefined8 **)param_2[-1];
        if (puVar12 == (undefined8 *)0x0) goto LAB_00e3d8ec;
LAB_00e3d5cc:
        local_140 = FUN_00f0cba0(puVar12);
        if (3 < *(byte *)(local_140 + 0x10)) goto LAB_00e3d8ec;
        local_d8 = FUN_00e9f49c(*(undefined8 *)(param_1 + 8),*puVar12);
        if (0x40 < local_d8) goto LAB_00e3d600;
LAB_00e3d90c:
        local_e0 = (void *)0x0;
        if (lVar19 == 0) goto LAB_00e3d614;
LAB_00e3d6e0:
        plVar9 = plVar18 + 1;
        if (plVar9 != plVar9 + lVar19) {
          uVar13 = uVar13 | 4;
          plVar18 = plVar18 + 2;
          do {
            uVar21 = uVar13 >> 2 & 1;
            uVar15 = uVar13 & 0xfffffffffffffff8;
            if (uVar21 != 0) {
              uVar15 = uVar13 & 0xfffffffffffffff8;
              if (uVar15 == 0) {
                uVar15 = 0;
                goto LAB_00e3d72c;
              }
              if (*(char *)(plVar18[-1] + 0x10) == '\r') goto LAB_00e3d778;
              lVar20 = FUN_00e5543c(plVar18[-1]);
              if (lVar20 == 0) goto LAB_00e3d7d4;
LAB_00e3d758:
              if (*(char *)(lVar20 + 0x10) != '\r') {
                lVar20 = 0;
              }
              if (uVar21 == 0) goto LAB_00e3d7e0;
LAB_00e3d770:
              if (uVar15 != 0) goto LAB_00e3d778;
LAB_00e3dc10:
              uVar15 = FUN_00f056cc(0,plVar18[-1]);
LAB_00e3d778:
                    /* WARNING: Could not emulate address calculation at 0x00e3d798 */
                    /* WARNING: Treating indirect jump as call */
              uVar15 = (*(code *)((long)*(short *)(&DAT_012b0484 +
                                                  (ulong)(*(byte *)(uVar15 + 8) - 1) * 2) * 4 +
                                 0xe3d7a8))();
              return uVar15;
            }
LAB_00e3d72c:
            FUN_00f056cc(uVar15,plVar18[-1]);
            lVar20 = plVar18[-1];
            if ((*(char *)(lVar20 + 0x10) != '\r') && (lVar20 = FUN_00e5543c(lVar20), lVar20 != 0))
            goto LAB_00e3d758;
LAB_00e3d7d4:
            if (uVar21 != 0) goto LAB_00e3d770;
LAB_00e3d7e0:
            if (uVar15 == 0) goto LAB_00e3dc10;
            if (*(uint *)(lVar20 + 0x20) < 0x41) {
              uVar13 = *(ulong *)(lVar20 + 0x18);
            }
            else {
              uVar13 = **(ulong **)(lVar20 + 0x18);
            }
            lVar20 = FUN_00ea0920(*(undefined8 *)(param_1 + 8),uVar15);
            FUN_00fd902c(&local_e0,*(undefined8 *)(lVar20 + (uVar13 & 0xffffffff) * 8 + 0x10));
            uVar13 = FUN_00f056cc(uVar15,plVar18[-1]);
            if ((*(char *)(uVar13 + 8) - 0xeU & 0xfd) == 0) {
              uVar13 = *(ulong *)(uVar13 + 0x18) | 4;
            }
            else if (*(char *)(uVar13 + 8) != '\r') {
              uVar13 = 0;
            }
            bVar5 = plVar18 != plVar9 + lVar19;
            plVar18 = plVar18 + 1;
          } while (bVar5);
        }
        FUN_00fda6e8(&local_50,&local_e0,0x40);
        if (local_48 < 0x41) {
          if ((local_140 == 0) &&
             (((long)local_50 << ((ulong)(0x40 - local_48) & 0x3f)) >>
              ((ulong)(0x40 - local_48) & 0x3f) == 0)) {
            uVar15 = 0;
          }
          else {
            uVar15 = 1;
          }
        }
        else if ((local_140 == 0) && (*local_50 == 0)) {
          uVar15 = 0;
          if (local_50 != (long *)0x0) {
            operator_delete__(local_50);
          }
        }
        else {
          uVar15 = 1;
          operator_delete__(local_50);
        }
      }
      if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
        operator_delete__(local_e0);
      }
      goto LAB_00e3d638;
    }
    local_e0 = (void *)0x0;
    if (uVar7 == 0x4f) {
      local_e0 = (void *)((ulong)param_2 | 4);
LAB_00e3dc48:
      uVar15 = (ulong)local_e0 & 0xfffffffffffffff8;
      if (uVar15 == 0) goto LAB_00e3d530;
      plVar18 = *(long **)(uVar15 - 0x18);
      if ((char)plVar18[2] != '\0') {
        lVar19 = **(long **)(*plVar18 + 0x10);
        iVar8 = FUN_005ccb74(&local_e0);
        if (iVar8 < 0) {
          uVar15 = (ulong)*(uint *)(lVar19 + 0xc);
        }
        else {
          uVar15 = (ulong)(iVar8 + 1);
        }
        goto LAB_00e3d638;
      }
      if (((ulong)local_e0 >> 2 & 1) == 0) {
        lVar19 = -0x48;
        if (*(char *)(uVar15 + 0x10) != '\x1d') {
          lVar19 = -0x18;
        }
        puVar12 = (undefined8 *)(uVar15 + ((ulong)*(uint *)(uVar15 + 0x14) & 0xfffffff) * -0x18);
        if (*(char *)(uVar15 + 0x17) < '\0') {
          lVar20 = FUN_00f0bbd4(uVar15);
          if (*(char *)(uVar15 + 0x17) < '\0') {
            auVar22 = FUN_00f0bbd4(uVar15);
            if ((int)((auVar22._0_8_ + auVar22._8_8_) - lVar20 >> 4) == 0) goto LAB_00e3de6c;
            if (-1 < *(char *)(uVar15 + 0x17)) goto LAB_00e3dea8;
            lVar20 = FUN_00f0bbd4(uVar15);
            iVar8 = *(int *)(lVar20 + 8);
            if (-1 < *(char *)(uVar15 + 0x17)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3dff0);
              (*pcVar4)();
            }
            auVar22 = FUN_00f0bbd4(uVar15);
            puVar14 = (undefined8 *)
                      (uVar15 + lVar19 + (ulong)(uint)(*(int *)(auVar22._0_8_ + auVar22._8_8_ + -4)
                                                      - iVar8) * -0x18);
          }
          else {
            if ((int)(-lVar20 >> 4) != 0) {
LAB_00e3dea8:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xe3deb4);
              (*pcVar4)();
            }
            puVar14 = (undefined8 *)(uVar15 + lVar19);
          }
        }
        else {
LAB_00e3de6c:
          puVar14 = (undefined8 *)(uVar15 + lVar19);
        }
      }
      else {
        uVar7 = *(uint *)(uVar15 + 0x14);
        puVar14 = (undefined8 *)FUN_005c7cf0(uVar15);
        puVar12 = (undefined8 *)(uVar15 + ((ulong)uVar7 & 0xfffffff) * -0x18);
      }
      uVar15 = ((long)puVar14 - (long)puVar12 >> 3) * -0x5555555555555555;
      local_a0 = local_90;
      local_98 = 0;
      local_94 = 8;
      if (uVar15 < 9) {
        lVar19 = 0;
      }
      else {
        FUN_00ffe354(&local_a0,local_a0,uVar15,8);
        lVar19 = (ulong)local_98 << 3;
      }
      puVar1 = (undefined8 *)(local_a0 + lVar19);
      for (; puVar12 != puVar14; puVar12 = puVar12 + 3) {
        if (puVar1 != (undefined8 *)0x0) {
          *puVar1 = *puVar12;
        }
        puVar1 = puVar1 + 1;
      }
      local_98 = local_98 + (int)uVar15;
      iVar8 = local_98;
      if ((int)local_98 < 0) {
        iVar8 = (int)plVar18[0xc];
      }
      uVar7 = *(uint *)((long)plVar18 + 0x24);
      if (uVar7 == 0) {
        if (((*(byte *)((long)plVar18 + 0x21) >> 5 & 1) == 0) &&
           ((((*(byte *)(plVar18 + 4) & 0xf) - 7 < 2 ||
             ((*(byte *)((long)plVar18 + 0x17) >> 5 & 1) == 0)) ||
            (cVar6 = FUN_00e39214(plVar18), cVar6 != '\0')))) {
          if (iVar8 < 0) {
            uVar15 = (ulong)*(uint *)(plVar18[3] + 0xc);
          }
          else {
            uVar15 = (ulong)(iVar8 + 1);
          }
        }
        else {
          uVar15 = 1;
        }
      }
      else {
        local_50 = alStack_40;
        lVar19 = *(long *)(plVar18[3] + 0x10);
        __src = (void *)(lVar19 + 8);
        pvVar2 = (void *)(lVar19 + (ulong)*(uint *)(plVar18[3] + 0xc) * 8);
        __n = (long)pvVar2 - (long)__src;
        local_48 = 0;
        uVar15 = (long)__n >> 3;
        local_44 = 8;
        if (uVar15 < 9) {
          lVar19 = 0;
        }
        else {
          FUN_00ffe354(&local_50,local_50,uVar15,8);
          lVar19 = (ulong)local_48 << 3;
        }
        if (__src != pvVar2) {
          memcpy((void *)((long)local_50 + lVar19),__src,__n);
        }
        local_48 = local_48 + (int)uVar15;
        if (uVar7 < 0x26) {
          if (uVar7 < 0x23) {
            if (uVar7 < 0x15) {
              if ((0x11 < uVar7) || ((2 < uVar7 && ((uVar7 < 5 || (uVar7 - 0xe < 2))))))
              goto LAB_00e3de04;
            }
            else {
              if (uVar7 == 0x17) goto LAB_00e3de04;
              if ((0x16 < uVar7) && (uVar7 - 0x1b < 3)) {
                uVar15 = 0;
                goto LAB_00e3ddb4;
              }
            }
            goto LAB_00e3ddb0;
          }
LAB_00e3de04:
          uVar15 = 0;
        }
        else {
          if (uVar7 == 0xb5) goto LAB_00e3de04;
          if (uVar7 < 0xb6) {
            if (0x51 < uVar7) {
              if (uVar7 < 0x54) goto LAB_00e3de04;
              if (uVar7 - 0x78 < 6) {
                uVar15 = 0;
                goto LAB_00e3ddb4;
              }
            }
            goto LAB_00e3ddb0;
          }
          if (uVar7 == 0xc3) goto LAB_00e3de04;
          if (uVar7 < 0xc4) {
            if (uVar7 != 0xba) goto LAB_00e3ddb0;
            uVar15 = 0;
          }
          else {
            if ((uVar7 == 0xd2) || (uVar7 == 0xe0)) goto LAB_00e3de04;
LAB_00e3ddb0:
            uVar15 = 1;
          }
        }
LAB_00e3ddb4:
        if (local_50 != alStack_40) {
          free(local_50);
        }
      }
      if (local_a0 != local_90) {
        free(local_a0);
      }
      goto LAB_00e3d638;
    }
    if (uVar7 == 0x1d) {
      local_e0 = (void *)((ulong)param_2 & 0xfffffffffffffffb);
      goto LAB_00e3dc48;
    }
    if (0xc < uVar7 - 0x3d) goto LAB_00e3d530;
    if ((byte)(*(char *)(param_2[-3] + 0x10) + 0xb4U) < 2) goto LAB_00e3d8cc;
    if ((1 < (uVar7 - 0x3e & 0xff)) && (uVar7 != 0x45)) goto LAB_00e3d4e4;
  }
  if (uVar7 == 0x37) {
    uVar15 = 4;
    goto LAB_00e3d6ac;
  }
  lVar19 = *param_2;
  if (uVar7 == 0x4f) {
    lVar20 = param_2[-3];
    if (((lVar20 == 0) || (*(char *)(lVar20 + 0x10) != '\0')) ||
       (((*(byte *)(lVar20 + 0x21) >> 5 & 1) == 0 &&
        ((((*(byte *)(lVar20 + 0x20) & 0xf) - 7 < 2 || ((*(byte *)(lVar20 + 0x17) >> 5 & 1) == 0))
         || (cVar6 = FUN_00e39214(), cVar6 != '\0')))))) {
      uVar15 = 0x28;
      goto LAB_00e3d6ac;
    }
    cVar6 = *(char *)(lVar19 + 8);
    if (cVar6 == '\r') {
      lVar19 = **(long **)(lVar19 + 0x10);
      goto LAB_00e3d658;
    }
  }
  else {
LAB_00e3d658:
    cVar6 = *(char *)(lVar19 + 8);
  }
  if (cVar6 == '\x10') {
    cVar6 = *(char *)(*(long *)(lVar19 + 0x18) + 8);
  }
  uVar15 = 3;
  if (5 < (byte)(cVar6 - 1U)) {
    uVar15 = 1;
  }
LAB_00e3d6ac:
  if (local_d0 != alStack_c0) {
    free(local_d0);
  }
  return uVar15;
}

