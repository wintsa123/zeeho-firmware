// 功能：功能未能确认；可见对 memcpy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00976ce0
// address: 0x976ce0
// body: available
// range: 0x976ce0-0x97762f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00976ce0(long param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined3 uVar5;
  undefined4 uVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  size_t __n;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  void *pvVar13;
  byte *pbVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  undefined1 auStack_128 [16];
  char local_118;
  long local_110;
  uint local_108;
  undefined4 uStack_104;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  long local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  uint local_b8;
  uint local_b4;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_90;
  uint local_88;
  undefined4 local_84;
  long local_80 [16];
  
  local_90 = local_80;
  plVar21 = (long *)*param_3;
  plVar2 = plVar21 + (ulong)*(uint *)(param_3 + 1) * 2;
  local_88 = 0;
  local_84 = 4;
  if (plVar21 != plVar2) {
LAB_00976d70:
    do {
      lVar22 = *plVar21;
      lVar23 = plVar21[1];
      if (((*(uint *)(lVar22 + 0x30) < 2) || (**(char **)(lVar22 + 0x28) != '\0')) ||
         (*(int *)(*(char **)(lVar22 + 0x28) + 4) != 0)) {
        __n = FUN_00a5a3e0(lVar22);
        plVar11 = local_90 + (ulong)local_88 * 4;
        plVar10 = local_90;
        for (lVar19 = (long)((ulong)local_88 * 0x20) >> 7; lVar19 != 0; lVar19 = lVar19 + -1) {
          lVar20 = *plVar10;
          FUN_00ea56c4(&local_d0,*(undefined8 *)(__n + 0x18),*(undefined8 *)(__n + 0x20));
          if ((char)local_c0 == '\0') goto LAB_00976dd0;
          FUN_00ea56c4(&local_d0,*(undefined8 *)(lVar20 + 0x18),*(undefined8 *)(lVar20 + 0x20));
          if ((char)local_c0 == '\0') goto LAB_00976dd0;
          FUN_00ea56c4(&local_d0,*(undefined8 *)(__n + 0x18),*(undefined8 *)(__n + 0x20));
          plVar18 = local_c8;
          plVar17 = local_d0;
          FUN_00ea56c4(&local_d0,*(undefined8 *)(lVar20 + 0x18),*(undefined8 *)(lVar20 + 0x20));
          if (((uint)local_c8 < (uint)plVar18 + (int)plVar17) &&
             ((uint)plVar18 < (uint)local_c8 + (int)local_d0)) goto LAB_00976dd0;
          lVar20 = plVar10[4];
          FUN_00ea56c4(&local_d0,*(undefined8 *)(__n + 0x18),*(undefined8 *)(__n + 0x20));
          if ((char)local_c0 == '\0') {
LAB_00977070:
            plVar10 = plVar10 + 4;
            goto LAB_00976dd0;
          }
          FUN_00ea56c4(&local_d0,*(undefined8 *)(lVar20 + 0x18),*(undefined8 *)(lVar20 + 0x20));
          if ((char)local_c0 == '\0') goto LAB_00977070;
          FUN_00ea56c4(&local_d0,*(undefined8 *)(__n + 0x18),*(undefined8 *)(__n + 0x20));
          plVar18 = local_c8;
          plVar17 = local_d0;
          FUN_00ea56c4(&local_d0,*(undefined8 *)(lVar20 + 0x18),*(undefined8 *)(lVar20 + 0x20));
          if (((uint)local_c8 < (uint)plVar18 + (int)plVar17) &&
             ((uint)plVar18 < (uint)local_c8 + (int)local_d0)) goto LAB_00977070;
          lVar20 = plVar10[8];
          FUN_00ea56c4(&local_d0,*(undefined8 *)(__n + 0x18),*(undefined8 *)(__n + 0x20));
          if ((char)local_c0 == '\0') {
LAB_009770fc:
            plVar10 = plVar10 + 8;
            goto LAB_00976dd0;
          }
          FUN_00ea56c4(&local_d0,*(undefined8 *)(lVar20 + 0x18),*(undefined8 *)(lVar20 + 0x20));
          if ((char)local_c0 == '\0') goto LAB_009770fc;
          FUN_00ea56c4(&local_d0,*(undefined8 *)(__n + 0x18),*(undefined8 *)(__n + 0x20));
          plVar18 = local_c8;
          plVar17 = local_d0;
          FUN_00ea56c4(&local_d0,*(undefined8 *)(lVar20 + 0x18),*(undefined8 *)(lVar20 + 0x20));
          if (((uint)local_c8 < (uint)plVar18 + (int)plVar17) &&
             ((uint)plVar18 < (uint)local_c8 + (int)local_d0)) goto LAB_009770fc;
          cVar8 = FUN_00966780(__n,plVar10[0xc]);
          if (cVar8 != '\0') {
            plVar10 = plVar10 + 0xc;
            goto LAB_00976dd0;
          }
          plVar10 = plVar10 + 0x10;
        }
        lVar19 = (long)plVar11 - (long)plVar10 >> 5;
        if (lVar19 == 2) {
LAB_009772b4:
          cVar8 = FUN_00966780(__n,*plVar10);
          if (cVar8 == '\0') {
            plVar10 = plVar10 + 4;
            cVar8 = FUN_00966780(__n,*plVar10);
            if (cVar8 == '\0') goto LAB_00976e20;
          }
LAB_00976dd0:
          uVar4 = (undefined1)local_f8;
          plVar17 = plVar10;
          if (plVar11 != plVar10) {
            while( true ) {
              plVar18 = plVar17;
              plVar17 = plVar18 + 4;
              if (plVar11 == plVar17) break;
              local_f8 = CONCAT31(local_f8._1_3_,uVar4);
              cVar8 = FUN_00966780(__n,*plVar17);
              uVar4 = (undefined1)local_f8;
              if (cVar8 == '\0') {
                lVar19 = plVar18[5];
                *plVar10 = *plVar17;
                plVar10[1] = lVar19;
                lVar19 = plVar18[7];
                plVar10[2] = plVar18[6];
                plVar10[3] = lVar19;
                plVar10 = plVar10 + 4;
              }
            }
            local_f8 = CONCAT31(local_f8._1_3_,uVar4);
            plVar11 = plVar10;
          }
        }
        else {
          if (lVar19 == 3) {
            cVar8 = FUN_00966780(__n,*plVar10);
            if (cVar8 == '\0') {
              plVar10 = plVar10 + 4;
              goto LAB_009772b4;
            }
            goto LAB_00976dd0;
          }
          if ((lVar19 == 1) && (cVar8 = FUN_00966780(__n,*plVar10), cVar8 != '\0'))
          goto LAB_00976dd0;
        }
LAB_00976e20:
        local_88 = (uint)((long)plVar11 - (long)local_90 >> 5);
        plVar10 = (long *)FUN_0099de5c(param_1,lVar22);
        if (lVar23 == 0) {
          if (plVar21 + 2 == (long *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 0x10)) {
            plVar11 = *(long **)(*(long *)(param_1 + 8) + 0x108);
          }
          else {
            plVar11 = (long *)FUN_0099de5c(param_1,plVar21[2]);
          }
        }
        else {
          plVar11 = (long *)FUN_0099ded8(param_1,lVar23);
        }
        local_110 = FUN_00a5a3e0(lVar22);
        uVar6 = local_f8;
        pbVar14 = *(byte **)(lVar22 + 0x28);
        bVar3 = *pbVar14;
        local_108 = (uint)bVar3;
        if (bVar3 == 0) {
          local_f4 = *(undefined4 *)(pbVar14 + 4);
          local_f8._0_1_ = pbVar14[0x20] != 1;
          local_108 = 0;
        }
        else {
          local_100 = *(undefined8 *)(pbVar14 + 0x10);
          if (bVar3 != 1) {
            if (bVar3 == 3) {
              local_108 = 2;
            }
            else {
              local_108 = 3;
            }
          }
          local_f8._0_1_ = false;
          local_f4 = 0;
        }
        uVar5 = (undefined3)((uint)uVar6 >> 8);
        if (plVar10 != plVar11) {
          local_f8 = CONCAT31(uVar5,(undefined1)local_f8);
          local_b4 = 1;
          local_b8 = 1;
          local_c0 = &local_b0;
          uStack_e8 = CONCAT44(uStack_104,local_108);
          uStack_d8 = CONCAT44(local_f4,local_f8);
          local_f0 = local_110;
          local_e0 = local_100;
          local_d0 = plVar10;
          local_c8 = plVar11;
          local_b0 = local_110;
          uStack_a8 = uStack_e8;
          local_a0 = local_100;
          uStack_98 = uStack_d8;
          FUN_00ea56c4(auStack_128,*(undefined8 *)(__n + 0x18),*(undefined8 *)(__n + 0x20));
          if (local_118 != '\0') {
            FUN_0096ac84(&local_90,&local_110);
            if ((*(uint *)(param_2 + 1) != 0) &&
               (cVar8 = FUN_00976b84(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x40 + -0x40,
                                     &local_d0), cVar8 != '\0')) {
              lVar22 = *param_2;
              uVar12 = (ulong)*(uint *)(param_2 + 1);
              goto LAB_00976f74;
            }
          }
          if (local_88 != 0) {
            __n = (ulong)local_88 << 5;
            uVar12 = (ulong)local_b8;
            plVar10 = (long *)((long)__n >> 5);
            plVar11 = local_90;
            if ((long *)(local_b4 - uVar12) < plVar10) goto switchD_00977600_default;
            goto LAB_00977348;
          }
          uVar9 = *(uint *)(param_2 + 1);
          if (*(uint *)((long)param_2 + 0xc) <= uVar9) goto LAB_00977414;
LAB_00976f18:
          uVar7 = local_b8;
          uVar12 = (ulong)uVar9;
          lVar22 = *param_2;
          __n = lVar22 + uVar12 * 0x40;
          if (__n != 0) {
            pvVar13 = (void *)(__n + 0x20);
            *(long **)(lVar22 + uVar12 * 0x40) = local_d0;
            *(long **)(__n + 8) = local_c8;
            *(void **)(__n + 0x10) = pvVar13;
            *(undefined4 *)(__n + 0x18) = 0;
            *(undefined4 *)(__n + 0x1c) = 1;
            plVar10 = (long *)(ulong)local_b8;
            if ((local_b8 != 0) && ((long **)(__n + 0x10) != &local_c0)) {
              if (local_c0 == &local_b0) {
                uVar12 = 1;
                if (local_b8 != 1) {
                  FUN_00ffe354((long **)(__n + 0x10),pvVar13,local_b8,0x20);
                  pvVar13 = *(void **)(__n + 0x10);
                  uVar12 = (ulong)local_b8;
                }
                if (uVar12 != 0) {
                  memcpy(pvVar13,local_c0,uVar12 << 5);
                }
                *(uint *)(__n + 0x18) = uVar7;
                local_b8 = 0;
              }
              else {
                *(long **)(__n + 0x10) = local_c0;
                *(uint *)(__n + 0x18) = local_b8;
                *(uint *)(__n + 0x1c) = local_b4;
                local_b4 = 0;
                local_b8 = 0;
                local_c0 = &local_b0;
              }
            }
            uVar12 = (ulong)*(uint *)(param_2 + 1);
            lVar22 = *param_2;
          }
          uVar12 = uVar12 + 1;
          *(int *)(param_2 + 1) = (int)uVar12;
LAB_00976f74:
          uVar12 = lVar22 + (uVar12 & 0xffffffff) * 0x40;
          if (((lVar22 != uVar12 - 0x40) && (*(long *)(uVar12 - 0x78) == *(long *)(uVar12 - 0x40)))
             && (*(uint *)(uVar12 - 0x68) == *(uint *)(uVar12 - 0x28))) {
            plVar17 = *(long **)(uVar12 - 0x70);
            plVar18 = *(long **)(uVar12 - 0x30);
            plVar16 = plVar17 + (ulong)*(uint *)(uVar12 - 0x68) * 4;
            if (plVar17 != plVar16) {
              do {
                if (((int)plVar17[1] != (int)plVar18[1]) || (*plVar17 != *plVar18))
                goto LAB_00976f98;
                switch((int)plVar17[1]) {
                case 0:
                  if (((char)plVar17[3] != (char)plVar18[3]) ||
                     (*(int *)((long)plVar17 + 0x1c) != *(int *)((long)plVar18 + 0x1c)))
                  goto LAB_00976f98;
                  break;
                case 1:
                case 2:
                case 3:
                  if (plVar17[2] != plVar18[2]) goto LAB_00976f98;
                  break;
                default:
                  goto switchD_00977600_default;
                }
                plVar17 = plVar17 + 4;
                plVar18 = plVar18 + 4;
                if (plVar16 == plVar17) break;
              } while( true );
            }
            *(undefined8 *)(uVar12 - 0x78) = *(undefined8 *)(uVar12 - 0x38);
            uVar9 = *(uint *)(param_2 + 1);
            *(int *)(param_2 + 1) = (int)((ulong)uVar9 - 1);
            lVar22 = *param_2 + (((ulong)uVar9 - 1) * 0x40 & 0x3fffffffc0);
            pvVar13 = *(void **)(lVar22 + 0x10);
            if (pvVar13 != (void *)(lVar22 + 0x20)) {
              free(pvVar13);
            }
          }
LAB_00976f98:
          if (local_c0 == &local_b0) goto LAB_00976d64;
          free(local_c0);
          plVar21 = plVar21 + 2;
          if (plVar21 == plVar2) break;
          goto LAB_00976d70;
        }
        local_f8 = CONCAT31(uVar5,(undefined1)local_f8);
        FUN_00ea56c4(&local_d0,*(undefined8 *)(__n + 0x18),*(undefined8 *)(__n + 0x20));
        if ((char)local_c0 != '\0') {
          FUN_0096ac84(&local_90,&local_110);
        }
      }
      else {
        local_88 = 0;
      }
LAB_00976d64:
      plVar21 = plVar21 + 2;
    } while (plVar21 != plVar2);
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  return;
switchD_00977600_default:
  FUN_00ffe354(&local_c0,&local_b0,(long)plVar10 + uVar12);
  uVar12 = (ulong)local_b8;
LAB_00977348:
  memcpy(local_c0 + uVar12 * 4,plVar11,__n);
  plVar17 = local_c0;
  uVar12 = (ulong)local_b8;
  local_b8 = (uint)((long)plVar10 + uVar12);
  plVar10 = (long *)(((long)plVar10 + uVar12) * 0x20 & 0x1fffffffe0);
  plVar11 = (long *)((long)local_c0 + (long)plVar10);
  if (local_c0 != plVar11) {
    FUN_009766b4(local_c0,plVar11,(0x3f - LZCOUNT((long)plVar10 >> 5)) * 2);
    if (plVar10 < (long *)0x220) {
      FUN_00964a18(plVar17,plVar11);
    }
    else {
      plVar10 = plVar17 + 0x40;
      FUN_00964a18(plVar17,plVar10);
      for (; plVar11 != plVar10; plVar10 = plVar10 + 4) {
        FUN_00964718(plVar10);
      }
    }
  }
  plVar11 = local_c0 + (ulong)local_b8 * 4;
  if (plVar11 == local_c0) {
    plVar17 = local_c0;
  }
  else {
    plVar18 = local_c0;
    while (plVar17 = plVar18 + 4, plVar11 != plVar17) {
      if (*plVar18 == plVar18[4]) {
        plVar16 = plVar17;
        if (plVar11 != plVar18) goto LAB_0097747c;
        plVar17 = plVar11;
        break;
      }
      plVar18 = plVar17;
    }
  }
  local_b8 = (uint)((long)plVar17 - (long)local_c0 >> 5);
LAB_00977400:
  uVar9 = *(uint *)(param_2 + 1);
  plVar11 = local_c0;
  if (*(uint *)((long)param_2 + 0xc) <= uVar9) {
LAB_00977414:
    FUN_0096bc90(param_2,0);
    uVar9 = *(uint *)(param_2 + 1);
  }
  goto LAB_00976f18;
LAB_0097747c:
  while (plVar17 = plVar17 + 4, plVar11 != plVar17) {
    while (plVar15 = plVar16, plVar16 = plVar15, *plVar18 != *plVar17) {
      plVar16 = plVar15 + 4;
      lVar22 = plVar17[1];
      plVar1 = plVar17 + 4;
      *plVar15 = *plVar17;
      plVar15[1] = lVar22;
      lVar22 = plVar17[3];
      plVar15[2] = plVar17[2];
      plVar15[3] = lVar22;
      plVar17 = plVar1;
      plVar18 = plVar15;
      if (plVar11 == plVar1) goto LAB_009774bc;
    }
  }
LAB_009774bc:
  local_b8 = (uint)((long)plVar16 - (long)local_c0 >> 5);
  goto LAB_00977400;
}

