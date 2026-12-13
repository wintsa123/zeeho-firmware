// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0082cff4
// address: 0x82cff4
// body: available
// range: 0x82cff4-0x82d76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082cff4(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  char extraout_w1;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  uint uVar20;
  long *plVar21;
  undefined8 *puVar22;
  long *plVar23;
  int iVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  long **local_e0;
  long local_a8;
  undefined8 *local_a0;
  int local_98;
  undefined4 uStack_94;
  long *local_90;
  long *local_88;
  uint local_80;
  uint local_7c;
  int local_78;
  long local_70 [4];
  long *local_50;
  int local_48;
  undefined4 local_44;
  long local_40 [8];
  
  iVar24 = 0;
  uVar10 = FUN_00e7d0bc(param_2);
  local_80 = 4;
  local_90 = local_70;
  local_7c = 0;
  local_78 = 0;
  local_88 = local_90;
  iVar5 = FUN_00ecef9c();
  if (iVar5 != 0) {
    lVar1 = param_1 + 0x288;
    do {
      local_a8 = FUN_00ecf01c(uVar10,iVar24);
      if (*(long *)(local_a8 + 0x30) == 0) {
LAB_0082d0a8:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x82d0b0);
        (*pcVar3)();
      }
      if (*(char *)(*(long *)(local_a8 + 0x30) + -8) == 'N') {
        lVar11 = FUN_00804cbc(*(long *)(param_1 + 0x2a0) + 0x30,&local_a8);
        lVar11 = *(long *)(lVar11 + 8);
        if (local_90 == local_88) {
          plVar23 = local_90 + local_7c;
          if (local_90 == plVar23) {
LAB_0082d658:
            if (local_80 <= local_7c) goto LAB_0082d0d4;
            *plVar23 = lVar11;
            cVar4 = '\x01';
            plVar12 = local_90 + local_7c;
            local_7c = local_7c + 1;
            goto LAB_0082d0ec;
          }
          plVar12 = (long *)0x0;
          lVar13 = *local_90;
          plVar21 = local_90;
          while (lVar11 != lVar13) {
            if (lVar13 == -2) {
              plVar12 = plVar21;
            }
            plVar21 = plVar21 + 1;
            if (plVar23 == plVar21) {
              if (plVar12 == (long *)0x0) goto LAB_0082d658;
              *plVar12 = lVar11;
              cVar4 = '\x01';
              local_78 = local_78 + -1;
              if (local_88 == local_90) goto LAB_0082d458;
              goto LAB_0082d0f8;
            }
            lVar13 = *plVar21;
          }
          cVar4 = '\0';
        }
        else {
LAB_0082d0d4:
          plVar12 = (long *)FUN_00ffdf30(&local_90,lVar11);
          cVar4 = extraout_w1;
LAB_0082d0ec:
          if (local_88 == local_90) {
LAB_0082d458:
            plVar23 = local_90 + local_7c;
            plVar21 = plVar12;
          }
          else {
LAB_0082d0f8:
            plVar23 = local_88 + local_80;
            plVar21 = plVar12;
          }
        }
        if (plVar23 != plVar21) {
          lVar13 = *plVar21;
          while ((lVar13 + 2U < 2 && (plVar21 = plVar21 + 1, plVar21 != plVar23))) {
            lVar13 = *plVar21;
          }
        }
        if (cVar4 != '\0') {
          puVar19 = *(undefined8 **)(lVar11 + 0x20);
          auVar26 = FUN_00e7d928(local_a8);
          puVar22 = auVar26._0_8_;
          if (puVar22 != auVar26._8_8_) {
LAB_0082d138:
            if ((puVar22[1] != 0) && (cVar4 = FUN_00f04438(*puVar22), cVar4 == '\0')) {
              uVar15 = (ulong)*(uint *)((long)puVar22 + 0x14) & 0xfffffff;
              uVar20 = (uint)uVar15;
              if (uVar20 == 0) {
                lVar11 = 0x17ffffffe8;
              }
              else {
                if ((*(byte *)((long)puVar22 + 0x17) & 0x40) == 0) {
                  uVar6 = 0;
                  puVar16 = puVar22 + uVar15 * -3 + (ulong)*(uint *)(puVar22 + 7) * 3;
                  do {
                    if (param_2 == puVar16[1]) goto LAB_0082d1a8;
                    uVar6 = uVar6 + 1;
                    puVar16 = puVar16 + 1;
                  } while (uVar20 != uVar6);
                }
                else {
                  uVar6 = 0;
                  lVar11 = puVar22[-1] + (ulong)*(uint *)(puVar22 + 7) * 0x18;
                  do {
                    if (param_2 == *(long *)(lVar11 + 8)) goto LAB_0082d1a8;
                    uVar6 = uVar6 + 1;
                    lVar11 = lVar11 + 8;
                  } while (uVar20 != uVar6);
                }
                lVar11 = 0x17ffffffe8;
              }
              goto LAB_0082d1b0;
            }
            goto LAB_0082d4e8;
          }
        }
      }
LAB_0082d080:
      iVar24 = iVar24 + 1;
    } while (iVar24 != iVar5);
  }
  iVar24 = *(int *)(param_1 + 0x290);
  if (iVar24 == 0) {
    if (*(int *)(param_1 + 0x294) == 0) goto LAB_0082d30c;
    uVar20 = *(uint *)(param_1 + 0x298);
    uVar15 = (ulong)uVar20;
    if ((uVar20 != 0) && (0x40 < uVar20)) {
      operator_delete(*(void **)(param_1 + 0x288));
      *(undefined4 *)(param_1 + 0x298) = 0;
      *(undefined8 *)(param_1 + 0x288) = 0;
      *(undefined4 *)(param_1 + 0x290) = 0;
      *(undefined4 *)(param_1 + 0x294) = 0;
      goto LAB_0082d30c;
    }
  }
  else {
    uVar20 = *(uint *)(param_1 + 0x298);
    uVar15 = (ulong)uVar20;
    if (((uint)(iVar24 * 4) < uVar20) && (0x40 < uVar20)) {
      if (iVar24 + -1 == 0) {
LAB_0082d6f0:
        uVar6 = 0x40;
      }
      else {
        uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar24 + -1) & 0x1f);
        if ((int)uVar6 < 0x41) goto LAB_0082d6f0;
        if (uVar6 == uVar20) {
          puVar22 = *(undefined8 **)(param_1 + 0x288);
          *(undefined4 *)(param_1 + 0x290) = 0;
          puVar19 = puVar22 + (ulong)uVar6 * 2;
          *(undefined4 *)(param_1 + 0x294) = 0;
          for (; puVar22 != puVar19; puVar22 = puVar22 + 2) {
            if (puVar22 != (undefined8 *)0x0) {
              *puVar22 = 0xfffffffffffffff8;
            }
          }
          goto LAB_0082d30c;
        }
      }
      operator_delete(*(void **)(param_1 + 0x288));
      uVar20 = (uVar6 << 2) / 3 + 1;
      uVar20 = uVar20 | uVar20 >> 1;
      uVar20 = uVar20 | uVar20 >> 2;
      uVar20 = uVar20 | uVar20 >> 4;
      uVar20 = uVar20 | uVar20 >> 8;
      lVar1 = (ulong)(uVar20 | uVar20 >> 0x10) + 1;
      *(int *)(param_1 + 0x298) = (int)lVar1;
      puVar22 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0x290) = 0;
      *(undefined8 **)(param_1 + 0x288) = puVar22;
      *(undefined4 *)(param_1 + 0x294) = 0;
      puVar19 = puVar22 + (ulong)*(uint *)(param_1 + 0x298) * 2;
      for (; puVar22 != puVar19; puVar22 = puVar22 + 2) {
        if (puVar22 != (undefined8 *)0x0) {
          *puVar22 = 0xfffffffffffffff8;
        }
      }
      goto LAB_0082d30c;
    }
  }
  puVar19 = *(undefined8 **)(param_1 + 0x288);
  puVar22 = puVar19 + uVar15 * 2;
  for (; puVar19 != puVar22; puVar19 = puVar19 + 2) {
    *puVar19 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
LAB_0082d30c:
  if (local_90 != local_88) {
    free(local_88);
  }
  return;
LAB_0082d1a8:
  lVar11 = (ulong)uVar6 * 0x18;
LAB_0082d1b0:
  if ((*(byte *)((long)puVar22 + 0x17) & 0x40) == 0) {
    puVar16 = puVar22 + uVar15 * -3;
  }
  else {
    puVar16 = (undefined8 *)puVar22[-1];
  }
  puVar16 = *(undefined8 **)((long)puVar16 + lVar11);
  if (0x10 < *(byte *)(puVar16 + 2)) {
    local_a0 = (undefined8 *)0x0;
    lVar11 = FUN_007f91fc(*(long *)(param_1 + 0x2a0) + 0xb0,puVar16);
    lVar13 = *(long *)(param_1 + 0x2a0);
    if (lVar11 == *(long *)(lVar13 + 0xb0) + (ulong)*(uint *)(lVar13 + 0xc0) * 0x10) {
      iVar9 = FUN_008c9f3c(lVar13,*puVar16);
      FUN_00827bc8(param_1,puVar16,iVar9);
    }
    else {
      iVar9 = *(int *)(lVar11 + 8);
    }
    goto LAB_0082d1f8;
  }
  local_a0 = puVar16;
  cVar4 = FUN_008033d0(lVar1,&local_a0,&local_50);
  if (cVar4 == '\0') {
    uVar20 = *(uint *)(param_1 + 0x298);
    iVar9 = *(int *)(param_1 + 0x290) + 1;
    if ((uint)(iVar9 * 4) < uVar20 * 3) {
      if ((uVar20 - *(int *)(param_1 + 0x294)) - iVar9 <= uVar20 >> 3) goto LAB_0082d69c;
    }
    else {
      uVar20 = uVar20 * 2;
LAB_0082d69c:
      FUN_0080764c(lVar1,uVar20);
      FUN_008033d0(lVar1,&local_a0,&local_50);
      iVar9 = *(int *)(param_1 + 0x290) + 1;
    }
    *(int *)(param_1 + 0x290) = iVar9;
    if (*local_50 == -8) {
      *local_50 = (long)local_a0;
    }
    else {
      *(int *)(param_1 + 0x294) = *(int *)(param_1 + 0x294) + -1;
      *local_50 = (long)local_a0;
    }
    *(undefined4 *)(local_50 + 1) = 0;
  }
  else {
    iVar9 = (int)local_50[1];
    if (iVar9 != 0) goto LAB_0082d1f8;
  }
  plVar23 = local_50;
  uVar8 = FUN_008c9f3c(*(undefined8 *)(param_1 + 0x2a0),*local_a0);
  *(undefined4 *)(plVar23 + 1) = uVar8;
  FUN_00827bc8(param_1,local_a0,uVar8);
  iVar9 = (int)plVar23[1];
LAB_0082d1f8:
  local_e0 = &local_50;
  local_44 = 4;
  local_50 = local_40;
  local_48 = 0;
  uVar25 = *(undefined8 *)(*(long *)(param_1 + 0x208) + 0x10);
  uVar14 = FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x208) + 0x20));
  FUN_009a9be0(uVar25,uVar14,*puVar22,local_e0,0,0);
  if (local_48 != 0) {
    uVar20 = local_48 - 1;
    lVar11 = 0;
    do {
      iVar7 = FUN_007f6154(uVar25,*(undefined8 *)(*(long *)(param_1 + 0x208) + 0x30),
                           *(undefined8 *)((long)local_50 + lVar11),
                           ((undefined8 *)((long)local_50 + lVar11))[1]);
      iVar2 = iVar9;
      if (iVar7 != 0) {
        iVar2 = iVar7 + iVar9;
        puVar16 = puVar19;
        do {
          lVar13 = *(long *)(param_1 + 0x2a0);
          puVar19 = puVar16;
          if (((puVar16 == (undefined8 *)0x0) || (((uint)*puVar16 >> 2 & 1) == 0)) &&
             ((*(ushort *)((long)puVar16 + 0x36) >> 3 & 1) != 0)) {
            do {
              puVar19 = (undefined8 *)puVar19[1];
            } while ((*(ushort *)((long)puVar19 + 0x36) >> 3 & 1) != 0);
          }
          puVar19 = (undefined8 *)puVar19[1];
          puVar17 = *(undefined8 **)(lVar13 + 0x308);
          local_a0 = puVar16;
          local_98 = iVar9;
          if (puVar17 == *(undefined8 **)(lVar13 + 0x310)) {
            FUN_008025e4(lVar13 + 0x300,&local_a0);
          }
          else {
            lVar18 = 0;
            if (puVar17 != (undefined8 *)0x0) {
              *puVar17 = puVar16;
              puVar17[1] = CONCAT44(uStack_94,iVar9);
              lVar18 = *(long *)(lVar13 + 0x308);
            }
            *(long *)(lVar13 + 0x308) = lVar18 + 0x10;
          }
          iVar9 = iVar9 + 1;
          puVar16 = puVar19;
        } while (iVar9 != iVar2);
      }
      iVar9 = iVar2;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != ((ulong)uVar20 + 1) * 0x10);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
LAB_0082d4e8:
  lVar11 = puVar22[4];
  if (lVar11 == 0) goto LAB_0082d0a8;
  puVar22 = (undefined8 *)0x0;
  if (*(char *)(lVar11 + -8) == 'N') {
    puVar22 = (undefined8 *)(lVar11 + -0x18);
  }
  if (auVar26._8_8_ == puVar22) goto LAB_0082d080;
  goto LAB_0082d138;
}

