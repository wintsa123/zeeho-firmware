// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00bc5190
// address: 0xbc5190
// body: available
// range: 0xbc5190-0xbc5bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bc5190(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  size_t __size;
  undefined8 *puVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  long *plVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  long *plVar25;
  undefined8 local_100;
  uint local_e4;
  long *local_e0;
  long *local_c0;
  undefined1 local_b8 [16];
  long *local_a8;
  long *local_a0;
  undefined1 local_98;
  undefined1 local_97;
  undefined8 *local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80 [16];
  
  cVar8 = *(char *)(param_2 + 2);
  if (((byte)(cVar8 + 0xb4U) < 2 || cVar8 == '9') ||
     ((cVar8 == 'O' && (*(char *)(param_2[-3] + 0x10) == '\x14')))) {
    return false;
  }
  plVar20 = param_1 + 0xc;
  lVar11 = FUN_00bbde04(plVar20);
  uVar3 = *(undefined4 *)(lVar11 + 8);
  lVar11 = param_2[5];
  if ((char)param_1[0x53] != '\0') {
    FUN_00bc4fd8(param_1,*(undefined8 *)(lVar11 + 0x38));
  }
  local_88 = 0;
  local_84 = 8;
  local_a8 = *(long **)(lVar11 + 8);
  local_90 = local_80;
  FUN_009bb0e4(&local_a8);
  local_c0 = local_a8;
  if (local_a8 != (long *)0x0) {
    iVar10 = 0;
    local_e0 = (long *)0x0;
    local_e4 = 0;
    do {
      lVar13 = FUN_00f0b6b8();
      plVar25 = *(long **)(lVar13 + 0x28);
      uVar18 = *(uint *)(param_1[1] + 0x28);
      lVar13 = *(long *)(param_1[1] + 0x18);
      if (uVar18 == 0) goto LAB_00bc5388;
      uVar4 = uVar18 - 1;
      uVar21 = ((uint)((ulong)plVar25 >> 4) & 0xfffffff ^ (uint)plVar25 >> 9) & uVar4;
      lVar17 = (ulong)uVar21 * 0x10;
      if (plVar25 != *(long **)(lVar13 + lVar17)) {
        if (*(long **)(lVar13 + lVar17) == (long *)0xfffffffffffffff8) goto LAB_00bc5388;
        iVar22 = 2;
        uVar19 = (ulong)(uVar21 + 1 & uVar4);
        lVar17 = uVar19 * 0x10;
        plVar14 = *(long **)(lVar13 + lVar17);
        while (plVar25 != plVar14) {
          if (plVar14 == (long *)0xfffffffffffffff8) goto LAB_00bc5388;
          uVar21 = (int)uVar19 + iVar22;
          iVar22 = iVar22 + 1;
          uVar19 = (ulong)(uVar21 & uVar4);
          lVar17 = uVar19 * 0x10;
          plVar14 = *(long **)(lVar13 + lVar17);
        }
      }
      if ((lVar13 + lVar17 == lVar13 + (ulong)uVar18 * 0x10) ||
         (*(long *)(lVar13 + lVar17 + 8) == 0)) goto LAB_00bc5388;
      local_a8 = plVar25;
      lVar13 = FUN_00bc3f9c(param_1 + 0x50,&local_a8);
      uVar18 = *(uint *)(lVar13 + 8);
      local_b8._0_8_ = lVar11;
      lVar13 = FUN_00bc3f9c(param_1 + 0x50,local_b8);
      if (*(uint *)(lVar13 + 8) <= uVar18) {
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          uVar19 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
          plVar14 = param_2 + uVar19 * -3;
        }
        else {
          plVar14 = (long *)param_2[-1];
          uVar19 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        }
        plVar1 = plVar14 + uVar19 * 3;
        lVar13 = ((long)(uVar19 * 0x18) >> 3) * -0x5555555555555555 >> 2;
        if (lVar13 != 0) {
          plVar2 = plVar14 + lVar13 * 0xc;
          do {
            if ((0x17 < *(byte *)(*plVar14 + 0x10)) && (lVar11 == *(long *)(*plVar14 + 0x28)))
            goto LAB_00bc5488;
            if ((0x17 < *(byte *)(plVar14[3] + 0x10)) && (lVar11 == *(long *)(plVar14[3] + 0x28))) {
              plVar14 = plVar14 + 3;
              goto LAB_00bc5488;
            }
            if ((0x17 < *(byte *)(plVar14[6] + 0x10)) && (lVar11 == *(long *)(plVar14[6] + 0x28))) {
              plVar14 = plVar14 + 6;
              goto LAB_00bc5488;
            }
            if ((0x17 < *(byte *)(plVar14[9] + 0x10)) && (lVar11 == *(long *)(plVar14[9] + 0x28))) {
              plVar14 = plVar14 + 9;
              goto LAB_00bc5488;
            }
            plVar14 = plVar14 + 0xc;
          } while (plVar2 != plVar14);
        }
        lVar13 = ((long)plVar1 - (long)plVar14 >> 3) * -0x5555555555555555;
        if (lVar13 == 2) goto LAB_00bc5690;
        if (lVar13 == 3) {
          if (*(byte *)(*plVar14 + 0x10) < 0x18) {
            plVar14 = plVar14 + 3;
LAB_00bc5690:
            if ((*(byte *)(*plVar14 + 0x10) < 0x18) || (lVar11 != *(long *)(*plVar14 + 0x28))) {
              plVar14 = plVar14 + 3;
              goto LAB_00bc56a4;
            }
          }
          else if (lVar11 != *(long *)(*plVar14 + 0x28)) {
            plVar14 = plVar14 + 3;
            goto LAB_00bc5690;
          }
        }
        else {
          if (lVar13 != 1) goto LAB_00bc52e0;
LAB_00bc56a4:
          if ((*(byte *)(*plVar14 + 0x10) < 0x18) || (lVar11 != *(long *)(*plVar14 + 0x28)))
          goto LAB_00bc52e0;
        }
LAB_00bc5488:
        if (plVar1 != plVar14) goto LAB_00bc5388;
      }
LAB_00bc52e0:
      uVar9 = FUN_00bc35ec(plVar20,plVar25,lVar11,uVar3,param_1);
      puVar12 = (undefined8 *)FUN_00bc097c(param_1,plVar25,uVar9);
      uVar18 = local_88;
      if (puVar12 == (undefined8 *)0x0) {
        local_e4 = local_e4 + 1;
        local_a8 = (long *)0x0;
        local_a0 = plVar25;
        FUN_00bbe148(&local_90,&local_a8);
        local_e0 = plVar25;
      }
      else {
        if (param_2 == puVar12) goto LAB_00bc5388;
        if (local_88 < local_84) {
          lVar13 = (ulong)local_88 << 4;
        }
        else {
          uVar19 = (ulong)local_84 + 2;
          uVar15 = uVar19 | uVar19 >> 1;
          uVar15 = uVar15 | uVar15 >> 2;
          uVar15 = uVar15 | uVar15 >> 4;
          uVar15 = uVar15 | uVar15 >> 8;
          local_a8 = (long *)((uVar15 | uVar15 >> 0x10 | uVar19 >> 0x20) + 1);
          if (local_a8 < (long *)0x100000000) {
            __size = (long)local_a8 * 0x10;
            uVar21 = (uint)local_a8;
          }
          else {
            uVar21 = 0xffffffff;
            __size = 0xffffffff0;
            local_a8 = (long *)0xffffffff;
          }
          puVar16 = malloc(__size);
          if (puVar16 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar18 = local_88;
          }
          lVar13 = (ulong)uVar18 * 0x10;
          puVar5 = puVar16;
          for (puVar6 = local_90; puVar6 != local_90 + (ulong)uVar18 * 2; puVar6 = puVar6 + 2) {
            if (puVar5 != (undefined8 *)0x0) {
              uVar24 = puVar6[1];
              *puVar5 = *puVar6;
              puVar5[1] = uVar24;
            }
            puVar5 = puVar5 + 2;
          }
          if (local_90 != local_80) {
            free(local_90);
            lVar13 = (ulong)local_88 << 4;
            uVar18 = local_88;
          }
          local_90 = puVar16;
          local_84 = uVar21;
        }
        if ((long)local_90 + lVar13 != 0) {
          *(undefined8 **)((long)local_90 + lVar13) = puVar12;
          *(long **)((long)local_90 + lVar13 + 8) = plVar25;
          uVar18 = local_88;
        }
        local_88 = uVar18 + 1;
        iVar10 = iVar10 + 1;
      }
      local_c0 = (long *)local_c0[1];
      FUN_009bb0e4(&local_c0);
    } while (local_c0 != (long *)0x0);
    bVar23 = iVar10 == 0 || 1 < local_e4;
    if (iVar10 != 0 && 1 >= local_e4) {
      for (lVar13 = param_2[1]; lVar13 != 0; lVar13 = *(long *)(lVar13 + 8)) {
        lVar17 = FUN_00f0b6b8(lVar13);
        if (0x17 < *(byte *)(lVar17 + 0x10)) {
          iVar10 = FUN_00f0b738(lVar13);
          cVar8 = FUN_00754138(lVar17);
          if (cVar8 != '\0') {
            lVar17 = *(long *)(lVar17 + -0x18);
            if ((lVar17 == 0) || (*(char *)(lVar17 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1000,0xbc58bc);
              (*pcVar7)();
            }
            uVar18 = *(uint *)(lVar17 + 0x24);
            if (uVar18 < 0x5b4) {
              if (uVar18 < 0x5b0) {
                if (uVar18 < 0x5a8) {
                  if ((0x5a4 < uVar18) || (uVar18 - 0x59b < 4)) goto LAB_00bc5784;
                }
                else if (0x5a8 < uVar18) {
                  if (uVar18 < 0x5ab) goto LAB_00bc538c;
                  if (uVar18 == 0x5ae) goto LAB_00bc5784;
                }
              }
              else {
LAB_00bc5910:
                if (iVar10 == 1) goto LAB_00bc5388;
              }
            }
            else if (uVar18 < 0x5dc) {
              if (0x5d9 < uVar18) goto LAB_00bc5784;
              if (uVar18 == 0x5b7) goto LAB_00bc5910;
              if (uVar18 < 0x5b8) {
                if (uVar18 == 0x5b6) goto LAB_00bc5784;
              }
              else if (uVar18 - 0x5c6 < 0xe) goto LAB_00bc5784;
            }
            else if (uVar18 == 0x642) {
LAB_00bc5784:
              if (iVar10 == 2) goto LAB_00bc5388;
            }
            else if (((0x641 < uVar18) && (uVar18 - 0x657 < 2)) && (iVar10 - 3U < 2))
            goto LAB_00bc5388;
          }
        }
      }
      if (local_e4 == 0) {
        local_100 = 0;
      }
      else {
        cVar8 = FUN_00e450a0(param_2,0,0);
        if (((cVar8 == '\0') && (cVar8 = FUN_00d951c8(param_1[0xb],param_2), cVar8 != '\0')) ||
           (lVar13 = FUN_00e7d0bc(local_e0), *(char *)(lVar13 + 0x10) == '\x1c')) goto LAB_00bc5388;
        uVar9 = FUN_00d60d6c(local_e0,lVar11);
        uVar24 = FUN_00e7d0bc(local_e0);
        cVar8 = FUN_00d60db0(uVar24,uVar9,0);
        if (cVar8 != '\0') {
          local_a8 = (long *)FUN_00e7d0bc(local_e0);
          local_a0 = (long *)CONCAT44(local_a0._4_4_,uVar9);
          FUN_009b9390(param_1 + 0x54,&local_a8);
          goto LAB_00bc538c;
        }
        local_100 = FUN_00ecfc3c(param_2);
        cVar8 = FUN_00bc3b1c(param_1,local_100,local_e0,lVar11,uVar3);
        if (cVar8 == '\0') {
          FUN_00f100ec(local_100);
          bVar23 = false;
          goto LAB_00bc538c;
        }
      }
      FUN_007a21bc(&PTR_DAT_013bbc60);
      uVar18 = local_88;
      uVar24 = *param_2;
      local_b8 = FUN_00f0c9c8(param_2);
      local_a0 = (long *)0x12a4228;
      local_97 = 3;
      local_98 = 5;
      if (*(long *)(lVar11 + 0x30) == 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = *(long *)(lVar11 + 0x30) + -0x18;
      }
      local_a8 = (long *)local_b8;
      plVar25 = (long *)FUN_00f0bd04(0x40);
      FUN_00ecda34(plVar25,uVar24,0x36,0,0,lVar13);
      *(uint *)(plVar25 + 7) = uVar18;
      FUN_00f115ec(plVar25,&local_a8,1);
      FUN_00f0b9ec(plVar25,(int)plVar25[7],1);
      if (local_88 != 0) {
        uVar18 = local_88 - 1;
        lVar13 = 0;
        do {
          lVar17 = *(long *)((long)local_90 + lVar13);
          if (lVar17 == 0) {
            FUN_0078117c(plVar25,local_100,local_e0);
          }
          else {
            FUN_00cd2174(param_2,lVar17);
            FUN_0078117c(plVar25,lVar17,*(undefined8 *)((long)local_90 + lVar13 + 8));
          }
          lVar13 = lVar13 + 0x10;
        } while (lVar13 != ((ulong)uVar18 + 1) * 0x10);
      }
      FUN_00bc1318(plVar20,plVar25,uVar3);
      FUN_00bbf798(plVar20,uVar3,lVar11);
      FUN_00bc0a38(param_1,uVar3,plVar25,lVar11);
      local_a8 = (long *)param_2[6];
      FUN_00620e6c(&local_a8);
      FUN_008c080c(plVar25 + 6,&local_a8);
      if (local_a8 != (long *)0x0) {
        FUN_00ef1b74(&local_a8);
      }
      FUN_00f11284(param_2,plVar25);
      if (*param_1 != 0) {
        cVar8 = *(char *)(*plVar25 + 8);
        if (cVar8 == '\x10') {
          cVar8 = *(char *)(**(long **)(*plVar25 + 0x10) + 8);
        }
        if (cVar8 == '\x0f') {
          FUN_00dc06cc(*param_1,plVar25);
        }
      }
      FUN_00bbd3d4(plVar20,param_2);
      local_a8 = (long *)CONCAT44(local_a8._4_4_,uVar3);
      lVar13 = FUN_00bc0844(param_1 + 0x23,&local_a8);
      plVar20 = (long *)(lVar13 + 8);
      plVar25 = (long *)0x0;
      if ((long *)(lVar13 + 8) != (long *)0x0) {
        while ((plVar14 = plVar20, param_2 != (undefined8 *)*plVar14 || (lVar11 != plVar14[1]))) {
          if ((long *)plVar14[2] == (long *)0x0) goto LAB_00bc5adc;
          plVar25 = plVar14;
          plVar20 = (long *)plVar14[2];
        }
        if (plVar25 == (long *)0x0) {
          plVar20 = (long *)plVar14[2];
          if (plVar20 == (long *)0x0) {
            *plVar14 = 0;
            plVar14[1] = 0;
          }
          else {
            *plVar14 = *plVar20;
            plVar14[1] = plVar20[1];
            plVar14[2] = plVar20[2];
          }
        }
        else {
          plVar25[2] = plVar14[2];
        }
      }
LAB_00bc5adc:
      if (*param_1 != 0) {
        FUN_00dc3678(*param_1,param_2);
      }
      bVar23 = true;
      FUN_00d957ac(param_1[0xb],param_2);
      FUN_00ecdbac(param_2);
      FUN_007a21bc(&PTR_DAT_013bbc00);
      goto LAB_00bc538c;
    }
  }
LAB_00bc5388:
  bVar23 = false;
LAB_00bc538c:
  if (local_90 != local_80) {
    free(local_90);
  }
  return bVar23;
}

