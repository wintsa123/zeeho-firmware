// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007828bc
// address: 0x7828bc
// body: available
// range: 0x7828bc-0x782f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007828bc(long *param_1,ulong param_2,long *param_3,long *param_4,long param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  int iVar17;
  ulong local_c0;
  ulong local_b8;
  uint local_b0 [2];
  undefined8 local_a8;
  int local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (*(int *)(param_5 + (param_2 & 0xffffffff) * 4) == -1) {
    return;
  }
  bVar4 = *(byte *)(param_3 + 2);
  lVar14 = *param_1;
  if (bVar4 == 0x4e) {
    lVar14 = FUN_00e7d23c(param_3[5]);
  }
  else if (bVar4 < 0x18) {
    if (bVar4 == 0x11) {
      lVar14 = *(long *)(param_3[3] + 0x50);
      if (lVar14 != 0) {
        lVar14 = lVar14 + -0x18;
      }
      lVar14 = FUN_00e7d23c(lVar14);
    }
  }
  else if ((param_3[5] != *(long *)(lVar14 + 0x28)) || (*(char *)(lVar14 + 0x10) == 'N')) {
    lVar14 = *(long *)(param_3[5] + 0x28);
    if (lVar14 == 0) {
      local_78 = FUN_00f0e9b0(0);
      local_90 = 0;
      local_80 = 0;
      local_70 = 0;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      local_88 = 0;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x782cac);
      (*pcVar5)();
    }
    lVar14 = lVar14 + -0x18;
  }
  local_78 = FUN_00f0e9b0(lVar14);
  local_60 = 0;
  local_58 = 0;
  local_80 = lVar14 + 0x18;
  local_68 = 0;
  local_48 = *(long *)(lVar14 + 0x30);
  local_88 = *(undefined8 *)(lVar14 + 0x28);
  local_90 = 0;
  local_70 = 0;
  if (local_48 == 0) {
    local_90 = 0;
  }
  else {
    FUN_00ef4498(&local_48,local_48,2);
    if (local_90 != 0) {
      FUN_00ef1b74(&local_90);
    }
    local_90 = local_48;
    if (local_48 != 0) {
      FUN_00ef4ba0(&local_48,local_48,&local_90);
    }
  }
  lVar14 = *param_3;
  uVar7 = 0;
  cVar6 = FUN_00780fb8(lVar14,0);
  if (cVar6 != '\0') {
    uVar7 = FUN_005c7e10(param_1[0x39],lVar14);
  }
  uVar3 = *(uint *)(param_5 + (param_2 & 0xffffffff) * 4);
  if (*(char *)((long)param_1 + 0x1b9) != '\0') {
    uVar3 = uVar7;
  }
  FUN_00781014(lVar14,local_b0,uVar3,param_1[0x39]);
  lVar12 = param_1[5];
  lVar15 = (param_2 & 0xffffffff) * 0x30;
  plVar16 = (long *)(lVar12 + lVar15);
  uVar1 = local_a0 + local_b0[0];
  uVar11 = (ulong)uVar1;
  uVar8 = (ulong)*(uint *)(plVar16 + 1);
  if (uVar11 < uVar8) {
LAB_00782a1c:
    *(uint *)(plVar16 + 1) = uVar1;
    plVar16 = (long *)(param_1[5] + lVar15);
  }
  else if (uVar11 != uVar8) {
    if (*(uint *)((long)plVar16 + 0xc) < uVar11) {
      FUN_00ffe354(plVar16,plVar16 + 2,uVar11,8);
      uVar8 = (ulong)*(uint *)(plVar16 + 1);
    }
    lVar12 = *(long *)(lVar12 + lVar15);
    for (puVar2 = (undefined8 *)(lVar12 + uVar8 * 8); puVar2 != (undefined8 *)(lVar12 + uVar11 * 8);
        puVar2 = puVar2 + 1) {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = 0;
      }
    }
    goto LAB_00782a1c;
  }
  uVar1 = *(uint *)(param_4 + 2);
  lVar12 = *param_4;
  if (uVar1 != 0) {
    uVar9 = ((uint)((ulong)param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar1 - 1;
    lVar15 = (ulong)uVar9 * 0x38;
    if (param_3 == *(long **)(lVar12 + lVar15)) {
LAB_00782a5c:
      lVar15 = lVar12 + lVar15;
      if (lVar15 != lVar12 + (ulong)uVar1 * 0x38) {
        *(undefined1 *)(param_1 + 0x37) = 1;
        uVar13 = *(undefined8 *)**(undefined8 **)(lVar15 + 8);
        cVar6 = FUN_00780fb8(uVar13,0);
        if (cVar6 == '\0') {
          cVar6 = FUN_00780fb8(local_a8,0);
          if (cVar6 != '\0') {
            local_c0 = 0;
            local_b8 = FUN_005c7e10(param_1[0x39],local_a8);
LAB_00782df8:
            if (local_c0 < local_b8) {
              if (local_b0[0] == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = 0;
                uVar11 = 0;
                iVar10 = 0;
                if (local_c0 != 0) {
                  iVar10 = (int)(local_b8 / local_c0);
                }
                do {
                  lVar12 = *plVar16;
                  lVar14 = *(long *)(lVar15 + 8) + uVar8 * 8;
                  uVar8 = (ulong)(uint)((int)uVar8 + iVar10);
                  uVar13 = FUN_00781c64(&local_90,local_a8,lVar14,
                                        (long)((*(long *)(lVar15 + 8) +
                                               (ulong)*(uint *)(lVar15 + 0x10) * 8) - lVar14) >> 3,
                                        param_1[0x38],param_1[0x39]);
                  *(undefined8 *)(lVar12 + uVar11 * 8) = uVar13;
                  uVar7 = (int)uVar11 + 1;
                  uVar11 = (ulong)uVar7;
                } while (uVar7 < local_b0[0]);
              }
              if (local_a0 != 0) {
                lVar12 = *plVar16;
                lVar14 = *(long *)(lVar15 + 8) + uVar8 * 8;
                uVar13 = FUN_00781c64(&local_90,local_98,lVar14,
                                      (long)((*(long *)(lVar15 + 8) +
                                             (ulong)*(uint *)(lVar15 + 0x10) * 8) - lVar14) >> 3,
                                      param_1[0x38],param_1[0x39]);
                *(undefined8 *)(lVar12 + (ulong)local_b0[0] * 8) = uVar13;
              }
              goto LAB_00782ac0;
            }
          }
LAB_00782aac:
          if ((ulong)*(uint *)(lVar15 + 0x10) != 0) {
            memmove((void *)*plVar16,*(void **)(lVar15 + 8),(ulong)*(uint *)(lVar15 + 0x10) << 3);
          }
        }
        else {
          local_c0 = FUN_005c7e10(param_1[0x39],uVar13);
          cVar6 = FUN_00780fb8(local_a8,0);
          if (cVar6 == '\0') {
            if (local_c0 == 0) goto LAB_00782aac;
            local_b8 = 0;
          }
          else {
            local_b8 = FUN_005c7e10(param_1[0x39],local_a8);
            if (local_c0 <= local_b8) goto LAB_00782df8;
          }
          if (local_a0 + local_b0[0] != 0) {
            uVar8 = 0;
            uVar7 = 0;
            iVar10 = 0;
            do {
              uVar11 = 0;
              if (local_c0 != 0) {
                uVar11 = (uVar7 * local_b8) / local_c0;
              }
              if ((int)uVar11 == (int)uVar8) {
                iVar17 = iVar10 + 1;
              }
              else {
                iVar17 = 1;
                iVar10 = 0;
              }
              lVar14 = *plVar16;
              local_48 = local_90;
              if (local_90 != 0) {
                FUN_00ef4498(&local_48,local_90,2);
              }
              local_20 = local_68;
              local_38 = local_80;
              local_30 = local_78;
              local_28 = local_70;
              local_40 = local_88;
              local_18 = local_60;
              uStack_10 = local_58;
              uVar13 = FUN_007826b8(&local_48,
                                    *(undefined8 *)
                                     (*(long *)(lVar15 + 8) + (uVar11 & 0xffffffff) * 8),iVar10,
                                    local_b0,param_1[0x38],param_1[0x39]);
              *(undefined8 *)(lVar14 + (ulong)uVar7 * 8) = uVar13;
              if (local_48 != 0) {
                FUN_00ef1b74(&local_48);
              }
              uVar7 = uVar7 + 1;
              uVar8 = uVar11 & 0xffffffff;
              iVar10 = iVar17;
            } while (uVar7 < local_a0 + local_b0[0]);
          }
        }
        goto LAB_00782ac0;
      }
    }
    else if (*(long **)(lVar12 + lVar15) != (long *)&DAT_fffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar9 = uVar9 + iVar10;
        iVar10 = iVar10 + 1;
        uVar9 = uVar9 & uVar1 - 1;
        lVar15 = (ulong)uVar9 * 0x38;
        if (param_3 == *(long **)(lVar12 + lVar15)) goto LAB_00782a5c;
      } while (*(long **)(lVar12 + lVar15) != (long *)&DAT_fffffffffffffff8);
    }
  }
  if ((uVar3 < uVar7) && (*(char *)(lVar14 + 8) == '\x10')) {
    uVar8 = 0;
    *(undefined1 *)(param_1 + 0x37) = 1;
    if (local_a0 + local_b0[0] != 0) {
      do {
        lVar14 = *plVar16;
        local_48 = local_90;
        if (local_90 != 0) {
          FUN_00ef4498(&local_48,local_90,2);
        }
        local_20 = local_68;
        local_40 = local_88;
        local_38 = local_80;
        local_30 = local_78;
        local_28 = local_70;
        local_18 = local_60;
        uStack_10 = local_58;
        uVar13 = FUN_007826b8(&local_48,param_3,uVar8,local_b0,param_1[0x38],param_1[0x39]);
        *(undefined8 *)(lVar14 + uVar8 * 8) = uVar13;
        if (local_48 != 0) {
          FUN_00ef1b74(&local_48);
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar7;
      } while (uVar7 < local_a0 + local_b0[0]);
    }
  }
  else {
    *(long **)*plVar16 = param_3;
  }
LAB_00782ac0:
  if (local_90 != 0) {
    FUN_00ef1b74(&local_90);
  }
  return;
}

