// 功能：功能未能确认；检查 local_58 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00c55904
// address: 0xc55904
// body: available
// range: 0xc55904-0xc56157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c5598c) */
/* WARNING: Removing unreachable block (ram,0x00c55be0) */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00c55904(long param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  long **pplVar2;
  void **ppvVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  byte bVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  long **local_130;
  long local_118 [2];
  long local_108;
  long local_100 [2];
  undefined1 local_f0;
  undefined1 local_ef;
  long local_e8 [2];
  undefined1 local_d8;
  undefined1 local_d7;
  undefined1 *local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [32];
  long *local_a0;
  void *local_98 [8];
  uint local_58;
  undefined4 local_54;
  long *local_50 [4];
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long local_20 [4];
  
  lVar17 = param_2[1];
  local_118[0] = param_3;
  while( true ) {
    if (lVar17 == 0) {
      return 0;
    }
    lVar9 = FUN_00f0b6b8(lVar17);
    if (*(char *)(lVar9 + 0x10) != '8') break;
    lVar17 = *(long *)(lVar17 + 8);
  }
  local_d0 = auStack_c0;
  lVar9 = *param_2;
  lVar17 = *(long *)param_2[-3];
  local_58 = (uint)((byte)local_58 | 1);
  local_58 = local_58 & 1;
  local_c8 = 0;
  local_c4 = 4;
  local_54 = 0;
  for (pplVar2 = local_50; &local_30 != pplVar2; pplVar2 = pplVar2 + 1) {
    if (pplVar2 != (long **)0x0) {
      *pplVar2 = (long *)0xfffffffffffffff8;
    }
  }
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  FUN_00c4dfac(&local_d0,local_118);
  FUN_00c55734(&local_58,local_118);
  do {
    if (local_c8 == 0) {
      local_a0._0_4_ = (uint)((byte)local_a0 | 1);
      local_a0 = (long *)(ulong)((uint)local_a0 & 1);
      local_130 = &local_a0;
      for (ppvVar3 = local_98; (void **)&local_58 != ppvVar3; ppvVar3 = ppvVar3 + 2) {
        if (ppvVar3 != (void **)0x0) {
          *ppvVar3 = (void *)0xfffffffffffffff8;
        }
      }
      plVar21 = local_30 + local_28;
      if (local_30 != plVar21) {
        plVar11 = local_30;
        do {
          plVar22 = plVar11 + 1;
          local_108 = *plVar11;
          FUN_007a2238(*(undefined8 *)(param_1 + 0x10));
          lVar20 = *(long *)(param_1 + 0x10);
          uVar7 = *(uint *)(local_108 + 0x14);
          local_f0 = 1;
          local_ef = 1;
          local_d8 = 1;
          local_d7 = 1;
          lVar18 = FUN_00f0bd04(0x40);
          FUN_00ecda34(lVar18,lVar9,0x36,0,0,0);
          *(uint *)(lVar18 + 0x38) = uVar7 & 0xfffffff;
          FUN_00f115ec(lVar18,local_e8,1);
          FUN_00f0b9ec(lVar18,*(undefined4 *)(lVar18 + 0x38),1);
          FUN_00c4d0ac(lVar18,local_100,*(undefined8 *)(lVar20 + 8),*(undefined8 *)(lVar20 + 0x10));
          FUN_00c12a00(lVar20 + 0x40,lVar18);
          FUN_003b8320(lVar20,lVar18);
          lVar20 = FUN_00c55180(local_130,&local_108);
          *(long *)(lVar20 + 8) = lVar18;
          plVar11 = plVar22;
        } while (plVar21 != plVar22);
        plVar11 = local_30 + local_28;
        for (plVar21 = local_30; plVar21 != plVar11; plVar21 = plVar21 + 1) {
          local_100[0] = *plVar21;
          lVar18 = FUN_00c55180(local_130,local_100);
          lVar18 = *(long *)(lVar18 + 8);
          uVar7 = *(uint *)(local_100[0] + 0x14) & 0xfffffff;
          if (uVar7 != 0) {
            lVar20 = 0;
            bVar6 = *(byte *)(local_100[0] + 0x17) & 0x40;
            if (bVar6 == 0) goto LAB_00c55ee0;
LAB_00c55d84:
            lVar15 = *(long *)(*(long *)(local_100[0] + -8) + lVar20 * 3);
            bVar12 = *(byte *)(lVar15 + 0x10);
            if (bVar12 < 0x11) goto LAB_00c55f08;
LAB_00c55da0:
            if (bVar12 == 0x37) {
              lVar13 = *(long *)(lVar15 + 0x20);
              if ((lVar13 == *(long *)(lVar15 + 0x28) + 0x28) || (lVar13 == 0)) {
                lVar13 = 0;
              }
              else {
                lVar13 = lVar13 + -0x18;
              }
              FUN_007a2238(*(undefined8 *)(param_1 + 0x10),lVar13);
              local_d8 = 1;
              local_d7 = 1;
              lVar13 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x30,lVar15,lVar9,local_e8);
              FUN_00c16ffc(*(undefined8 *)(param_1 + 8),lVar15);
              bVar6 = *(byte *)(local_100[0] + 0x17) & 0x40;
            }
            else if (bVar12 == 0x48) {
              lVar13 = *(long *)(lVar15 + -0x18);
            }
            else {
              lVar13 = 0;
              if (bVar12 == 0x4e) {
                local_e8[0] = lVar15;
                lVar15 = FUN_00c55180(local_130,local_e8);
                lVar13 = *(long *)(lVar15 + 8);
                bVar6 = *(byte *)(local_100[0] + 0x17) & 0x40;
              }
            }
            if (bVar6 != 0) goto LAB_00c55f30;
            do {
              lVar15 = local_100[0] + ((ulong)*(uint *)(local_100[0] + 0x14) & 0xfffffff) * -0x18;
              while( true ) {
                uVar8 = *(uint *)(lVar18 + 0x14) & 0xfffffff;
                uVar16 = *(undefined8 *)
                          (lVar15 + lVar20 + (ulong)*(uint *)(local_100[0] + 0x38) * 0x18 + 8);
                if (uVar8 == *(uint *)(lVar18 + 0x38)) {
                  FUN_00ed10c4(lVar18);
                  uVar8 = *(uint *)(lVar18 + 0x14) & 0xfffffff;
                }
                uVar8 = uVar8 + 1 & 0xfffffff;
                *(uint *)(lVar18 + 0x14) = *(uint *)(lVar18 + 0x14) & 0xf0000000 | uVar8;
                if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
                  lVar15 = lVar18 + (ulong)uVar8 * -0x18;
                }
                else {
                  lVar15 = *(long *)(lVar18 + -8);
                }
                lVar14 = (ulong)(uVar8 - 1) * 0x18;
                plVar22 = (long *)(lVar15 + lVar14);
                if (*(long *)(lVar15 + lVar14) != 0) {
                  uVar10 = plVar22[2];
                  *(long *)(uVar10 & 0xfffffffffffffffc) = plVar22[1];
                  lVar15 = plVar22[1];
                  if (lVar15 != 0) {
                    *(ulong *)(lVar15 + 0x10) =
                         *(ulong *)(lVar15 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
                  }
                }
                *plVar22 = lVar13;
                if (lVar13 != 0) {
                  lVar15 = *(long *)(lVar13 + 8);
                  plVar22[1] = lVar15;
                  if (lVar15 != 0) {
                    *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar15 + 0x10) & 3 | (ulong)(plVar22 + 1)
                    ;
                  }
                  plVar22[2] = lVar13 + 8U | plVar22[2] & 3U;
                  *(long **)(lVar13 + 8) = plVar22;
                }
                uVar10 = (ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff;
                uVar8 = (int)uVar10 - 1;
                if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
                  *(undefined8 *)
                   (lVar18 + uVar10 * -0x18 +
                   (ulong)*(uint *)(lVar18 + 0x38) * 0x18 + 8 + (ulong)uVar8 * 8) = uVar16;
                }
                else {
                  *(undefined8 *)
                   (*(long *)(lVar18 + -8) +
                   (ulong)*(uint *)(lVar18 + 0x38) * 0x18 + 8 + (ulong)uVar8 * 8) = uVar16;
                }
                if (lVar20 + 8 == ((ulong)(uVar7 - 1) + 1) * 8) goto LAB_00c55f88;
                lVar20 = lVar20 + 8;
                bVar6 = *(byte *)(local_100[0] + 0x17) & 0x40;
                if (bVar6 != 0) goto LAB_00c55d84;
LAB_00c55ee0:
                lVar15 = *(long *)(local_100[0] +
                                   ((ulong)*(uint *)(local_100[0] + 0x14) & 0xfffffff) * -0x18 +
                                  lVar20 * 3);
                bVar12 = *(byte *)(lVar15 + 0x10);
                if (0x10 < bVar12) goto LAB_00c55da0;
LAB_00c55f08:
                lVar13 = FUN_00e9aa2c(lVar15,lVar9,0);
                if ((*(byte *)(local_100[0] + 0x17) & 0x40) == 0) break;
LAB_00c55f30:
                lVar15 = *(long *)(local_100[0] + -8);
              }
            } while( true );
          }
LAB_00c55f88:
        }
      }
      for (lVar9 = *(long *)(local_118[0] + 8); lVar9 != 0; lVar9 = *(long *)(lVar9 + 8)) {
        lVar18 = FUN_00f0b6b8(lVar9);
        if ((((*(char *)(lVar18 + 0x10) == '8') && (cVar5 = FUN_00eced74(), cVar5 == '\0')) &&
            ((*(ushort *)(lVar18 + 0x12) & 1) == 0)) && (local_118[0] == *(long *)(lVar18 + -0x30)))
        {
          FUN_007a2238(*(undefined8 *)(param_1 + 0x10),lVar18);
          uVar16 = *(undefined8 *)(param_1 + 0x10);
          lVar20 = FUN_00c55180(local_130,local_118);
          local_d8 = 1;
          local_d7 = 1;
          uVar16 = FUN_00c14c30(uVar16,0x30,*(undefined8 *)(lVar20 + 8),lVar17,local_e8);
          FUN_00780f44(lVar18 + -0x30,uVar16);
          FUN_00c16ffc(*(undefined8 *)(param_1 + 8),lVar18);
        }
      }
      lVar17 = FUN_00c55180(local_130,local_118);
      uVar16 = FUN_00c4fb68(param_1 + 8,param_2,*(undefined8 *)(lVar17 + 8));
      if (((ulong)local_a0 & 1) == 0) {
        operator_delete(local_98[0]);
      }
LAB_00c55a70:
      if (local_30 != local_20) {
        free(local_30);
      }
      if ((local_58 & 1) == 0) {
        operator_delete(local_50[0]);
      }
      if (local_d0 == auStack_c0) {
        return uVar16;
      }
      free(local_d0);
      return uVar16;
    }
    uVar10 = (ulong)local_c8;
    local_c8 = local_c8 - 1;
    lVar18 = *(long *)(local_d0 + uVar10 * 8 + -8);
    if ((*(byte *)(lVar18 + 0x17) >> 6 & 1) == 0) {
      puVar19 = (undefined8 *)(lVar18 + ((ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      puVar19 = *(undefined8 **)(lVar18 + -8);
    }
    puVar1 = puVar19 + ((ulong)*(uint *)(lVar18 + 0x14) & 0xfffffff) * 3;
    for (; puVar19 != puVar1; puVar19 = puVar19 + 3) {
      plVar21 = (long *)*puVar19;
      bVar6 = *(byte *)(plVar21 + 2);
      if (0x10 < bVar6) {
        if (bVar6 == 0x37) {
          plVar11 = (long *)plVar21[-3];
          if (plVar11 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xc55b88);
            (*pcVar4)();
          }
          if ((((param_2 == plVar11) || ((char)plVar11[2] == '7')) || (plVar21[1] == 0)) ||
             (((*(long *)(plVar21[1] + 8) != 0 || (cVar5 = FUN_00eced74(plVar21), cVar5 != '\0')) ||
              ((*(ushort *)((long)plVar21 + 0x12) & 1) != 0)))) {
LAB_00c55a6c:
            uVar16 = 0;
            goto LAB_00c55a70;
          }
        }
        else if (bVar6 == 0x4e) {
          local_a0 = plVar21;
          cVar5 = FUN_00c55734(&local_58,&local_a0);
          if (cVar5 != '\0') {
            FUN_00c4dfac(&local_d0,&local_a0);
          }
        }
        else if (((bVar6 != 0x48) || (lVar9 != *(long *)plVar21[-3])) || (lVar17 != *plVar21))
        goto LAB_00c55a6c;
      }
    }
  } while( true );
}

