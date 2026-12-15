// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00883f58
// address: 0x883f58
// body: available
// range: 0x883f58-0x884293 inclusive
// range: 0x8842b4-0x884a07 inclusive
// range: 0x884a48-0x884a5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00883f58(long *param_1,long param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  bool bVar7;
  char cVar8;
  undefined4 uVar10;
  char cVar9;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  undefined1 (*pauVar15) [16];
  undefined8 *puVar16;
  undefined8 *puVar17;
  long extraout_x1;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  long lVar26;
  long *plVar27;
  uint uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [12];
  uint local_130;
  undefined1 **local_f8;
  undefined8 local_f0;
  long local_e8;
  undefined1 local_e0 [16];
  long local_d0;
  undefined4 local_c8;
  void *local_c0;
  uint local_b8;
  void *local_b0;
  uint local_a8;
  undefined1 local_a0 [16];
  undefined1 *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [128];
  
  bVar4 = **(byte **)(param_2 + 0x28);
  local_88 = *(ulong *)(*(byte **)(param_2 + 0x28) + 8);
  local_90 = (undefined1 *)CONCAT71(local_90._1_7_,bVar4);
  local_f0 = param_3;
  local_e8 = param_4;
  if (bVar4 != 0) {
                    /* WARNING: Could not emulate address calculation at 0x00884484 */
                    /* WARNING: Treating indirect jump as call */
    auVar29 = (*(code *)((long)*(short *)(&DAT_012883f8 + (ulong)(bVar4 - 0xe) * 2) * 4 + 0x884494))
                        ();
    return auVar29;
  }
  cVar8 = FUN_00b45f20(&local_90);
  cVar9 = (char)local_f0;
  local_e0[0] = cVar8;
  local_e0._8_8_ = extraout_x1;
  if ((char)local_f0 == cVar8) {
    if (((char)local_f0 != '\0') || (local_e8 == extraout_x1)) {
      uVar21 = 0;
      goto LAB_0088444c;
    }
LAB_00883fc0:
    uVar11 = FUN_00b44b5c(local_e0);
    uVar11 = uVar11 & 0xffffffff;
    if (cVar9 == '\0') goto LAB_00883fdc;
LAB_008842d0:
    uVar12 = FUN_005c814c(&local_f0);
    if ((int)uVar11 == (int)uVar12) goto LAB_008842e0;
  }
  else {
    if (cVar8 == '\0') goto LAB_00883fc0;
    uVar11 = FUN_005c814c(local_e0);
    uVar11 = uVar11 & 0xffffffff;
    if (cVar9 != '\0') goto LAB_008842d0;
LAB_00883fdc:
    uVar12 = FUN_00b44b5c();
    if ((int)uVar11 == (int)uVar12) {
LAB_008842e0:
      plVar27 = *(long **)(param_2 + 0x20);
      plVar1 = plVar27 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
      local_88 = 0x800000000;
      local_90 = auStack_80;
      if (plVar27 != plVar1) {
        lVar14 = extraout_x1;
        while( true ) {
          lVar26 = *plVar27;
          uVar12 = (ulong)*(uint *)(plVar27 + 1);
          uVar11 = plVar27[1];
          if ((*(char *)(*(long *)(lVar26 + 0x28) + uVar12 * 0x10) != cVar8) ||
             ((cVar8 == '\0' && (*(long *)(*(long *)(lVar26 + 0x28) + uVar12 * 0x10 + 8) != lVar14))
             )) {
            local_a0._0_8_ = *(long *)(param_2 + 0x40);
            lVar14 = *param_1;
            FUN_00620e6c(local_a0);
            uVar22 = local_130 & 0xfffff000;
            _local_130 = CONCAT62(stack0xfffffffffffffed2,(short)uVar22);
            local_a0._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            auVar29 = FUN_007df47c(lVar14,0x9f,local_a0,local_e0._0_8_,local_e0._8_8_,lVar26,
                                   uVar11 & 0xffffffff00000000 | uVar12,uVar22);
            lVar26 = auVar29._0_8_;
            uVar12 = auVar29._8_8_ & 0xffffffff;
            uVar11 = uVar11 & 0xffffffff00000000;
            if (local_a0._0_8_ != 0) {
              FUN_00ef1b74(local_a0,local_a0._0_8_);
            }
          }
          auVar29 = FUN_007e0ac4(*param_1,local_f0,local_e8,lVar26,
                                 uVar11 & 0xffffffff00000000 | uVar12);
          local_a0 = auVar29;
          if (local_88._4_4_ <= (uint)local_88) {
            FUN_00ffe354(&local_90,auStack_80,0,0x10);
          }
          plVar27 = plVar27 + 5;
          *(undefined1 (*) [16])(local_90 + (ulong)(uint)local_88 * 0x10) = local_a0;
          lVar14 = (local_88 & 0xffffffff) + 1;
          local_88 = CONCAT44(local_88._4_4_,(int)lVar14);
          FUN_0087c148(param_1,*(undefined8 *)(local_90 + ((lVar14 * 0x10 & 0xffffffff0U) - 0x10)));
          if (plVar1 == plVar27) break;
          lVar14 = local_e0._8_8_;
          cVar8 = local_e0[0];
        }
      }
      local_a0._8_8_ = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
      uVar21 = *(undefined8 *)(*param_1 + 0x30);
      local_a0[0] = **(undefined1 **)(param_2 + 0x28);
      uVar10 = FUN_0062f3e0(local_a0);
      auVar29 = FUN_00866650(uVar21,local_f0,local_e8,uVar10);
      local_a0._0_8_ = *(long *)(param_2 + 0x40);
      lVar14 = *param_1;
      FUN_00620e6c(local_a0);
      local_a0._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      auVar29 = FUN_007e1d48(lVar14,0x74,local_a0,auVar29._0_8_,auVar29._8_8_,local_90,
                             local_88 & 0xffffffff,0);
      uVar21 = auVar29._8_8_;
      param_2 = auVar29._0_8_;
      if (local_a0._0_8_ != 0) {
        FUN_00ef1b74(local_a0,local_a0._0_8_);
      }
      if (local_90 != auStack_80) {
        free(local_90);
      }
      goto LAB_0088444c;
    }
  }
  uVar24 = uVar12 & 0xffffffff;
  uVar22 = (uint)uVar11;
  if (cVar8 == '\0') {
    cVar8 = FUN_00b44abc(local_e0);
    if (cVar8 != '\0') goto LAB_008844a0;
LAB_00884000:
    auVar29._8_8_ = local_e0._8_8_;
    auVar29._0_8_ = local_e0._0_8_;
    local_e0 = auVar29;
    if (cVar9 != '\0') goto LAB_008844dc;
LAB_00884004:
    local_e0 = auVar29;
    cVar9 = FUN_00b44abc(&local_f0);
    if (cVar9 != '\0') goto LAB_00884504;
  }
  else {
    if (!((byte)(cVar8 + 0xa6U) < 0x1d || (byte)(cVar8 - 8U) < 6)) goto LAB_00884000;
LAB_008844a0:
    auVar29 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar11);
    param_2 = FUN_00883f58(param_1,param_2,auVar29._0_8_,auVar29._8_8_);
    cVar9 = (char)local_f0;
    local_e0 = auVar29;
    if ((char)local_f0 == '\0') goto LAB_00884004;
LAB_008844dc:
    if ((byte)(cVar9 + 0xa6U) < 0x1d || (byte)(cVar9 - 8U) < 6) {
LAB_00884504:
      uVar10 = FUN_0062f470(&local_f0);
      auVar29 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar10);
      uVar21 = FUN_00883f58(param_1,param_2,auVar29._0_8_,auVar29._8_8_);
      auVar29 = FUN_00883f58(param_1,uVar21,local_f0,local_e8);
      uVar21 = auVar29._8_8_;
      param_2 = auVar29._0_8_;
      goto LAB_0088444c;
    }
  }
  local_d0 = *(long *)(param_2 + 0x40);
  FUN_00620e6c(&local_d0);
  local_c8 = *(undefined4 *)(param_2 + 0x3c);
  uVar23 = (uint)uVar12;
  if (uVar22 < uVar23) {
    local_90 = auStack_80;
    local_88 = 0x800000000;
    uVar6 = 0;
    if (uVar22 != 0) {
      uVar6 = uVar23 / uVar22;
    }
    uVar5 = *(ushort *)(param_2 + 0x38);
    if (uVar5 == 0) {
      uVar11 = 0;
    }
    else {
      uVar25 = 0;
      do {
        pcVar13 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        cVar9 = *pcVar13;
        local_b8 = uVar23;
        if (uVar23 < 0x41) {
          local_c0 = (void *)0x0;
        }
        else {
          FUN_00fd8a88(&local_c0,0,0);
        }
        uVar28 = 0;
        bVar7 = true;
        if (uVar6 == 0) {
LAB_008846dc:
          local_a0._0_8_ = 0;
          local_a0._8_8_ = local_a0._8_8_ & 0xffffffff00000000;
          auVar31 = FUN_007d7788(*param_1,0x31,local_a0,local_f0,local_e8);
          if (local_a0._0_8_ != 0) {
            FUN_00ef1b74(local_a0);
          }
          local_a0._8_4_ = auVar31._8_4_;
          local_a0._0_8_ = auVar31._0_8_;
          if (local_88._4_4_ <= (uint)local_88) {
            FUN_00ffe354(&local_90,auStack_80,0);
          }
          *(undefined8 *)(local_90 + (ulong)(uint)local_88 * 0x10) = local_a0._0_8_;
          *(undefined8 *)((long)(local_90 + (ulong)(uint)local_88 * 0x10) + 8) = local_a0._8_8_;
          local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
        }
        else {
          do {
            if (local_b8 < 0x41) {
              if (uVar22 == local_b8) {
                local_c0 = (void *)0x0;
              }
              else {
                local_c0 = (void *)((long)local_c0 << (uVar11 & 0x3f) &
                                   0xffffffffffffffffU >>
                                   ((ulong)(0x3f - (local_b8 - 1 & 0x3f)) & 0x3f));
              }
            }
            else {
              FUN_00fde158(&local_c0,uVar11);
            }
            uVar3 = (uVar6 - 1) - uVar28;
            if (cVar9 != '\0') {
              uVar3 = uVar28;
            }
            lVar14 = *(long *)(*(long *)(param_2 + 0x20) + (ulong)(uVar3 + uVar25) * 0x28);
            if (*(short *)(lVar14 + 0x18) != 0x31) {
              FUN_00fda678(&local_b0,*(long *)(lVar14 + 0x50) + 0x18,uVar11);
              FUN_00fda5a0(local_a0,&local_b0,uVar24);
              if (local_b8 < 0x41) {
                local_c0 = (void *)((ulong)local_c0 | local_a0._0_8_);
              }
              else {
                FUN_00fd9360(&local_c0,local_a0);
              }
              if ((0x40 < (uint)local_a0._8_4_) && ((void *)local_a0._0_8_ != (void *)0x0)) {
                operator_delete__((void *)local_a0._0_8_);
              }
              if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
                operator_delete__(local_b0);
              }
              bVar7 = false;
            }
            uVar28 = uVar28 + 1;
          } while (uVar28 != uVar6);
          if (bVar7) goto LAB_008846dc;
          auVar29 = FUN_007e2c9c(*param_1,&local_c0,&local_d0,local_f0,local_e8,0,0);
          local_a0 = auVar29;
          if (local_88._4_4_ <= (uint)local_88) {
            FUN_00ffe354(&local_90,auStack_80,0);
          }
          *(undefined1 (*) [16])(local_90 + (ulong)(uint)local_88 * 0x10) = local_a0;
          local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
        }
        if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
          operator_delete__(local_c0);
        }
        uVar25 = uVar25 + uVar6;
      } while (uVar25 != uVar5);
      uVar11 = local_88 & 0xffffffff;
    }
    auVar29 = FUN_00866650(*(undefined8 *)(*param_1 + 0x30),local_f0,local_e8,uVar11);
    auVar29 = FUN_007e1d48(*param_1,0x74,&local_d0,auVar29._0_8_,auVar29._8_8_,local_90,
                           local_88 & 0xffffffff,0);
    if (local_90 != auStack_80) goto LAB_0088427c;
  }
  else {
    uVar6 = 0;
    if (uVar23 != 0) {
      uVar6 = uVar22 / uVar23;
    }
    auVar29 = FUN_00866650(*(undefined8 *)(*param_1 + 0x30),local_f0,local_e8,
                           *(ushort *)(param_2 + 0x38) * uVar6);
    local_88 = 0x800000000;
    plVar27 = *(long **)(param_2 + 0x20);
    plVar1 = plVar27 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
    local_90 = auStack_80;
    if (plVar27 == plVar1) {
      uVar11 = 0;
    }
    else {
      uVar18 = (ulong)uVar6;
      do {
        local_f8 = &local_90;
        if (*(short *)(*plVar27 + 0x18) == 0x31) {
          auVar30 = FUN_007d7930(*param_1,local_f0,local_e8);
          uVar20 = local_88 & 0xffffffff;
          if ((local_88 >> 0x20) - uVar20 < uVar18) {
            FUN_00ffe354(local_f8,auStack_80,uVar18 + uVar20,0x10);
            uVar20 = local_88 & 0xffffffff;
          }
          pauVar15 = (undefined1 (*) [16])(local_90 + uVar20 * 0x10);
          if (uVar6 != 0) {
            uVar20 = uVar18;
            do {
              if (pauVar15 != (undefined1 (*) [16])0x0) {
                *pauVar15 = auVar30;
              }
              uVar20 = uVar20 - 1;
              pauVar15 = pauVar15 + 1;
            } while (uVar20 != 0);
            uVar20 = local_88 & 0xffffffff;
          }
          local_88 = CONCAT44(local_88._4_4_,uVar6 + (int)uVar20);
        }
        else {
          uVar22 = 0;
          FUN_00fda678(&local_c0,*(long *)(*plVar27 + 0x50) + 0x18,uVar11);
          if (uVar6 != 0) {
            do {
              FUN_00fda330(&local_b0,&local_c0,uVar24);
              auVar30 = FUN_007e2c9c(*param_1,&local_b0,&local_d0,local_f0,local_e8,0,0);
              local_a0 = auVar30;
              if (local_88._4_4_ <= (uint)local_88) {
                FUN_00ffe354(local_f8,auStack_80,0,0x10);
              }
              *(undefined1 (*) [16])(local_90 + (ulong)(uint)local_88 * 0x10) = local_a0;
              local_88 = CONCAT44(local_88._4_4_,(uint)local_88 + 1);
              if (local_b8 < 0x41) {
                if (uVar23 == local_b8) {
                  local_c0 = (void *)0x0;
                }
                else {
                  local_c0 = (void *)((ulong)local_c0 >> (uVar12 & 0x3f));
                }
              }
              else {
                FUN_00fdefb0(&local_c0,uVar24);
              }
              if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
                operator_delete__(local_b0);
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != uVar6);
          }
          pcVar13 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
          if (*pcVar13 != '\0') {
            lVar14 = (local_88 & 0xffffffff) * 0x10;
            puVar2 = (undefined8 *)(local_90 + lVar14);
            puVar19 = (undefined8 *)(local_90 + lVar14 + (ulong)uVar6 * -0x10);
            if (puVar19 != puVar2) {
              puVar16 = puVar2 + -2;
              if (puVar19 < puVar2 + -2) {
                do {
                  puVar17 = puVar16 + -2;
                  uVar21 = *puVar19;
                  puVar2 = puVar19 + 2;
                  *puVar19 = *puVar16;
                  uVar10 = *(undefined4 *)(puVar19 + 1);
                  *(undefined4 *)(puVar19 + 1) = *(undefined4 *)(puVar16 + 1);
                  *puVar16 = uVar21;
                  *(undefined4 *)(puVar16 + 1) = uVar10;
                  puVar16 = puVar17;
                  puVar19 = puVar2;
                } while (puVar2 < puVar17);
              }
            }
          }
          if ((0x40 < local_b8) && (local_c0 != (void *)0x0)) {
            operator_delete__(local_c0);
          }
        }
        plVar27 = plVar27 + 5;
      } while (plVar1 != plVar27);
      uVar11 = local_88 & 0xffffffff;
    }
    auVar29 = FUN_007e204c(*param_1,auVar29._0_8_,auVar29._8_8_,&local_d0,local_90,uVar11);
    if (local_90 != auStack_80) {
LAB_0088427c:
      free(local_90);
    }
  }
  uVar21 = auVar29._8_8_;
  param_2 = auVar29._0_8_;
  if (local_d0 != 0) {
    FUN_00ef1b74(&local_d0);
  }
LAB_0088444c:
  auVar30._8_8_ = uVar21;
  auVar30._0_8_ = param_2;
  return auVar30;
}

