// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00d07124
// address: 0xd07124
// body: available
// range: 0xd07124-0xd07b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00d07124(long param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  undefined8 uVar23;
  long *plVar24;
  undefined1 auVar25 [16];
  long *local_170;
  undefined8 local_168;
  long local_108;
  long local_100 [6];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  uint local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined1 auStack_a8 [32];
  undefined1 *local_88;
  undefined1 *local_80;
  uint local_78;
  uint local_74;
  undefined4 local_70;
  undefined1 auStack_68 [32];
  long local_48;
  long local_40;
  long *local_38;
  
  lVar14 = *(long *)(param_2 + -0x30);
  lVar16 = *(long *)(param_1 + -0x18);
  lVar18 = *(long *)(param_1 + -0x30);
  lVar15 = *(long *)(param_2 + -0x18);
  lVar7 = FUN_00e7d818(lVar14);
  lVar8 = FUN_00e7d818(lVar15);
  if (lVar14 == lVar8) {
    lVar7 = lVar14;
  }
  if (lVar7 == 0) {
    return 0;
  }
  lVar20 = *(long *)(param_2 + 0x28);
  lVar8 = lVar15;
  if (lVar20 == lVar18) {
    if (lVar7 == lVar14) {
      bVar2 = true;
      bVar1 = true;
      lVar17 = 0;
      lVar8 = 0;
      goto LAB_00d071a4;
    }
    bVar2 = false;
    lVar17 = 0;
    bVar1 = true;
  }
  else {
    if (lVar7 == lVar14) {
      if (lVar20 == lVar16) {
        lVar17 = 0;
        bVar2 = true;
        lVar8 = 0;
        bVar1 = false;
        lVar16 = lVar18;
        goto LAB_00d071a4;
      }
      bVar2 = true;
      lVar14 = lVar15;
      lVar15 = lVar7;
    }
    else {
      bVar2 = false;
      if (lVar20 == lVar16) {
        bVar1 = false;
        lVar17 = 0;
        lVar16 = lVar18;
        goto LAB_00d0719c;
      }
    }
    bVar1 = false;
    lVar8 = lVar15;
    lVar17 = lVar16;
    lVar16 = lVar18;
  }
LAB_00d0719c:
  lVar15 = lVar14;
  if (lVar7 == lVar8) {
    lVar8 = 0;
  }
LAB_00d071a4:
  lVar18 = *(long *)(param_1 + 0x28);
  lVar14 = FUN_00e7d574(lVar16);
  if ((((lVar18 == lVar14) && (lVar14 = FUN_00e7d818(lVar16), lVar20 == lVar14)) &&
      (lVar18 = *(long *)(param_2 + 0x28), lVar14 = FUN_00e7d574(lVar15), lVar18 == lVar14)) &&
     (lVar14 = FUN_00e7d818(lVar15), lVar7 == lVar14)) {
    if (lVar17 != 0) {
      lVar20 = *(long *)(param_1 + 0x28);
      lVar18 = *(long *)(param_2 + 0x28);
      lVar14 = FUN_00e7d574(lVar17);
      if (lVar20 != lVar14) {
        return 0;
      }
      lVar14 = FUN_00e7d818(lVar17);
      if (lVar18 != lVar14) {
        return 0;
      }
    }
    if (((lVar8 == 0) ||
        ((lVar18 = *(long *)(param_2 + 0x28), lVar14 = FUN_00e7d574(lVar8), lVar18 == lVar14 &&
         (lVar14 = FUN_00e7d818(lVar8), lVar7 == lVar14)))) &&
       (cVar5 = FUN_00f0c02c(*(undefined8 *)(param_2 + 0x28),2), cVar5 != '\0')) {
      plVar24 = local_100;
      local_b8 = 4;
      local_78 = 4;
      local_c8 = auStack_a8;
      local_c0 = auStack_a8;
      local_b4 = 0;
      local_b0 = 0;
      local_88 = auStack_68;
      local_80 = auStack_68;
      local_74 = 0;
      local_70 = 0;
      local_100[0] = lVar17;
      local_100[1] = lVar16;
      do {
        lVar14 = *plVar24;
        if (lVar14 != 0) {
          for (lVar18 = *(long *)(lVar14 + 0x30); lVar14 + 0x28 != lVar18;
              lVar18 = *(long *)(lVar18 + 8)) {
            if (lVar18 == 0) goto LAB_00d0797c;
            if (*(char *)(lVar18 + -8) == '8') {
              plVar11 = (long *)FUN_005deaf0(&local_c8,*(undefined8 *)(lVar18 + -0x30));
              if (local_c8 == local_c0) {
                plVar12 = (long *)(local_c8 + (ulong)local_b4 * 8);
              }
              else {
                plVar12 = (long *)(local_c0 + (ulong)local_b8 * 8);
              }
              if (plVar11 != plVar12) {
                lVar20 = *plVar11;
                while ((lVar20 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar12))) {
                  lVar20 = *plVar11;
                }
              }
            }
          }
        }
        plVar24 = plVar24 + 1;
      } while (local_100 + 2 != plVar24);
      plVar24 = local_100 + 2;
      local_100[2] = lVar8;
      local_100[3] = lVar15;
      do {
        lVar14 = *plVar24;
        if (lVar14 != 0) {
          for (lVar18 = *(long *)(lVar14 + 0x30); lVar14 + 0x28 != lVar18;
              lVar18 = *(long *)(lVar18 + 8)) {
            if (lVar18 == 0) {
LAB_00d0797c:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xd07984);
              (*pcVar4)();
            }
            if (*(char *)(lVar18 + -8) == '8') {
              plVar11 = (long *)FUN_005deaf0(&local_88,*(undefined8 *)(lVar18 + -0x30));
              if (local_88 == local_80) {
                plVar12 = (long *)(local_88 + (ulong)local_74 * 8);
              }
              else {
                plVar12 = (long *)(local_80 + (ulong)local_78 * 8);
              }
              if (plVar11 != plVar12) {
                lVar20 = *plVar11;
                while ((lVar20 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar12))) {
                  lVar20 = *plVar11;
                }
              }
            }
          }
        }
        plVar24 = plVar24 + 1;
      } while (local_100 + 4 != plVar24);
      FUN_00d06eec(&local_c8,&local_88);
      auVar25 = FUN_00bcbaec(&local_c8,local_c0);
      plVar24 = auVar25._0_8_;
      if (local_c8 == local_c0) {
        local_170 = (long *)(local_c8 + (ulong)local_b4 * 8);
      }
      else {
        local_170 = (long *)(local_c0 + (ulong)local_b8 * 8);
      }
      uVar3 = 0;
      plVar11 = local_100 + 4;
      do {
        if (local_170 == plVar24) {
          if (local_88 != local_80) {
            free(local_80);
          }
          if (local_c8 != local_c0) {
            free(local_c0);
          }
          return uVar3;
        }
        lVar14 = *plVar24;
        if ((DAT_013f3d98 != '\0') ||
           ((((cVar5 = FUN_00d0417c(lVar17), cVar5 != '\0' &&
              (cVar5 = FUN_00d0417c(lVar16), cVar5 != '\0')) &&
             (cVar5 = FUN_00d0417c(lVar8), cVar5 != '\0')) &&
            (cVar5 = FUN_00d0417c(lVar15), cVar5 != '\0')))) {
          lVar18 = FUN_00d00654(lVar17,lVar16);
          lVar20 = FUN_00d00654(lVar8,lVar15);
          if ((((lVar20 != 0) && (lVar18 != 0)) &&
              (((*(ushort *)(lVar20 + 0x12) >> 7 & 7) < 2 &&
               (((*(ushort *)(lVar20 + 0x12) & 1) == 0 &&
                ((*(ushort *)(lVar18 + 0x12) >> 7 & 7) < 2)))))) &&
             ((*(ushort *)(lVar18 + 0x12) & 1) == 0)) {
            lVar9 = FUN_00e7d574(lVar15);
            for (lVar22 = *(long *)(lVar9 + 0x30); lVar22 != lVar9 + 0x28;
                lVar22 = *(long *)(lVar22 + 8)) {
              if (lVar22 == 0) {
                lVar19 = 0;
              }
              else {
                lVar19 = lVar22 + -0x18;
              }
              cVar5 = FUN_00ecea08(lVar19);
              if ((cVar5 != '\0') || (cVar5 = FUN_00eceafc(lVar19), cVar5 != '\0'))
              goto LAB_00d07434;
            }
            for (lVar22 = *(long *)(lVar15 + 0x30); lVar22 != lVar15 + 0x28;
                lVar22 = *(long *)(lVar22 + 8)) {
              if (lVar22 == 0) {
                lVar9 = 0;
LAB_00d07574:
                cVar5 = FUN_00ecea08(lVar9);
                if ((cVar5 != '\0') || (cVar5 = FUN_00eceafc(lVar9), cVar5 != '\0'))
                goto LAB_00d07434;
              }
              else {
                lVar9 = lVar22 + -0x18;
                if (lVar20 != lVar9) goto LAB_00d07574;
              }
            }
            if (lVar8 != 0) {
              for (lVar22 = *(long *)(lVar8 + 0x30); lVar22 != lVar8 + 0x28;
                  lVar22 = *(long *)(lVar22 + 8)) {
                if (lVar22 == 0) {
                  lVar9 = 0;
LAB_00d075cc:
                  cVar5 = FUN_00ecea08(lVar9);
                  if ((cVar5 != '\0') || (cVar5 = FUN_00eceafc(lVar9), cVar5 != '\0'))
                  goto LAB_00d07434;
                }
                else {
                  lVar9 = lVar22 + -0x18;
                  if (lVar20 != lVar9) goto LAB_00d075cc;
                }
              }
            }
            lVar9 = *(long *)(lVar18 + 0x28);
            for (lVar22 = lVar18 + 0x18; lVar22 != lVar9 + 0x28; lVar22 = *(long *)(lVar22 + 8)) {
              if (lVar22 == 0) {
                lVar19 = 0;
LAB_00d0762c:
                cVar5 = FUN_00ecea08(lVar19);
                if ((cVar5 != '\0') || (cVar5 = FUN_00eceafc(lVar19), cVar5 != '\0'))
                goto LAB_00d07434;
              }
              else {
                lVar19 = lVar22 + -0x18;
                if (lVar18 != lVar19) goto LAB_00d0762c;
              }
            }
            local_48 = *(long *)(lVar7 + 8);
            FUN_009bb0e4(&local_48);
            local_108 = *(long *)(local_48 + 8);
            FUN_009bb0e4(&local_108);
            local_108 = *(long *)(local_108 + 8);
            FUN_009bb0e4(&local_108);
            lVar22 = lVar7;
            if (local_108 != 0) {
              lVar22 = lVar8;
              if (lVar8 == 0) {
                lVar22 = FUN_00e7d574(lVar15);
              }
              local_48 = lVar15;
              local_40 = lVar22;
              lVar22 = FUN_00cb30c8(lVar7,&local_48,2,"condstore.split",0,0,0,0);
              if (lVar22 == 0) goto LAB_00d07434;
            }
            FUN_00e7d574(lVar16);
            lVar9 = FUN_00e7d0bc();
            uVar23 = *(undefined8 *)(lVar9 + -0x48);
            FUN_00e7d574(lVar15);
            lVar9 = FUN_00e7d0bc();
            local_168 = *(undefined8 *)(lVar9 + -0x48);
            uVar10 = FUN_00d06598(*(undefined8 *)(lVar18 + -0x30),*(undefined8 *)(lVar18 + 0x28),0);
            uVar10 = FUN_00d06598(*(undefined8 *)(lVar20 + -0x30),*(undefined8 *)(lVar20 + 0x28),
                                  uVar10);
            lVar22 = FUN_00e7d2d4(lVar22);
            if (lVar22 == 0) {
              lVar22 = 0;
            }
            else {
              lVar22 = lVar22 + -0x18;
            }
            FUN_00d01e08(&local_48,lVar22,0,0);
            if (lVar17 != *(long *)(lVar18 + 0x28)) {
              local_d0 = CONCAT62(local_d0._2_6_,0x101);
              uVar23 = FUN_00d05b64(&local_48,uVar23,plVar11);
            }
            if (lVar8 != *(long *)(lVar20 + 0x28)) {
              local_d0 = CONCAT62(local_d0._2_6_,0x101);
              local_168 = FUN_00d05b64(&local_48,local_168,plVar11);
            }
            if (bVar1) {
              local_d0 = CONCAT62(local_d0._2_6_,0x101);
              uVar23 = FUN_00d05b64(&local_48,uVar23,plVar11);
            }
            if (bVar2) {
              local_d0 = CONCAT62(local_d0._2_6_,0x101);
              local_168 = FUN_00d05b64(&local_48,local_168,plVar11);
            }
            local_d0._0_2_ = 0x101;
            uVar23 = FUN_003c3d60(&local_48,uVar23,local_168,plVar11);
            if (local_38 == (long *)0x0) {
              plVar12 = (long *)0x0;
            }
            else {
              plVar12 = local_38 + -3;
            }
            uVar23 = FUN_00caea44(uVar23,plVar12,0,0,0,0);
            FUN_007a2238(&local_48,uVar23);
            lVar22 = FUN_00f0bbf8(0x40,2);
            FUN_00ed2c5c(lVar22,uVar10,lVar14,0,0);
            plVar12 = local_38;
            local_d0 = CONCAT62(local_d0._2_6_,0x101);
            if (local_40 != 0) {
              FUN_00e7cee0(local_40 + 0x28,lVar22);
              lVar14 = *plVar12;
              *(long *)(lVar22 + 0x18) = lVar14;
              *(long **)(lVar22 + 0x20) = plVar12;
              *(long *)(lVar14 + 8) = lVar22 + 0x18;
              *plVar12 = lVar22 + 0x18;
            }
            FUN_00f115ec(lVar22,plVar11,1);
            FUN_003b8320(&local_48,lVar22);
            local_100[4] = 0;
            local_100[5] = 0;
            local_d0 = 0;
            FUN_00e40714(lVar18,plVar11,0);
            FUN_00e40714(lVar18,plVar11,1);
            FUN_00efc0bc(lVar22,plVar11);
            uVar13 = (1 << ((ulong)(*(ushort *)(lVar18 + 0x12) >> 1) & 0x1f)) >> 1;
            uVar21 = (1 << ((ulong)(*(ushort *)(lVar20 + 0x12) >> 1) & 0x1f)) >> 1;
            uVar6 = FUN_00ea1a00(param_3,**(undefined8 **)(lVar22 + -0x30));
            if (uVar21 < uVar13) {
              if (uVar21 == 0) {
                uVar21 = uVar13;
LAB_00d07940:
                if (uVar6 < uVar21) {
                  uVar21 = uVar6;
                }
                FUN_00ed2c88(lVar22,uVar21);
              }
              else {
                uVar13 = uVar21;
LAB_00d07b4c:
                FUN_00ed2c88(lVar22,uVar13);
              }
            }
            else {
              if (uVar13 != 0) goto LAB_00d07b4c;
              if (uVar21 != 0) goto LAB_00d07940;
              FUN_00ed2c88(lVar22);
            }
            FUN_00ecdbac(lVar20);
            FUN_00ecdbac(lVar18);
            if (local_48 != 0) {
              FUN_00ef1b74(&local_48);
            }
            uVar3 = 1;
          }
        }
LAB_00d07434:
        do {
          plVar24 = plVar24 + 1;
          if (auVar25._8_8_ == plVar24) break;
        } while (*plVar24 + 2U < 2);
      } while( true );
    }
  }
  return 0;
}

