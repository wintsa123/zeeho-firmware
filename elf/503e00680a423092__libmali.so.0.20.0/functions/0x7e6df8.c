// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007e6df8
// address: 0x7e6df8
// body: available
// range: 0x7e6df8-0x7e7713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e6df8(long param_1,ulong param_2,long param_3,long *param_4,undefined8 *param_5,ulong param_6
            ,undefined8 *param_7,ulong param_8,void *param_9,long param_10)

{
  uint *puVar1;
  undefined4 *puVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long *plVar14;
  void *__dest;
  code *pcVar15;
  undefined8 *puVar16;
  long *plVar17;
  size_t __n;
  char *pcVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  ulong local_110;
  long local_108;
  int local_f4;
  undefined8 local_f0;
  long local_e8;
  undefined8 *local_e0;
  ulong local_d8;
  undefined8 *local_d0;
  ulong local_c8;
  uint *local_c0;
  uint local_b8;
  undefined4 local_b4;
  uint local_b0 [8];
  long *local_90;
  uint **local_88;
  int local_80 [32];
  
  uVar23 = param_8 & 0xffffffff;
  local_110 = param_2;
  local_108 = param_3;
  if ((*(short *)(param_5 + 3) == 0x31) && (*(short *)(param_7 + 3) == 0x31)) {
    auVar24 = FUN_007d7930();
    return auVar24;
  }
  __n = param_10 << 2;
  uVar21 = (long)__n >> 2;
  local_c0 = local_b0;
  local_f4 = (int)param_10;
  local_b8 = 0;
  local_b4 = 8;
  if (uVar21 < 9) {
    lVar11 = 0;
  }
  else {
    FUN_00ffe354(&local_c0,local_c0,uVar21,4);
    lVar11 = (ulong)local_b8 << 2;
  }
  if (__n != 0) {
    memcpy((void *)((long)local_c0 + lVar11),param_9,__n);
  }
  local_b8 = local_b8 + (int)uVar21;
  if ((param_5 == param_7) && ((int)param_8 == (int)param_6)) {
    auVar24 = FUN_007d7930(param_1,local_110,local_108);
    param_7 = auVar24._0_8_;
    uVar23 = auVar24._8_8_ & 0xffffffff;
    iVar8 = 0;
    lVar11 = 0;
    if (local_f4 != 0) {
      do {
        iVar8 = iVar8 + 1;
        if (local_f4 <= *(int *)((long)local_c0 + lVar11)) {
          *(int *)((long)local_c0 + lVar11) = *(int *)((long)local_c0 + lVar11) - local_f4;
        }
        lVar11 = lVar11 + 4;
      } while (iVar8 != local_f4);
    }
  }
  puVar13 = param_7;
  uVar21 = param_6 & 0xffffffff;
  if (*(short *)(param_5 + 3) == 0x31) {
    if (local_b8 != 0) {
      lVar11 = 0;
      do {
        uVar22 = local_c0[lVar11];
        if (-1 < (int)uVar22) {
          if ((int)uVar22 < (int)local_b8) {
            local_c0[lVar11] = uVar22 + local_b8;
          }
          else {
            local_c0[lVar11] = uVar22 - local_b8;
          }
        }
        lVar11 = lVar11 + 1;
      } while (local_b8 != (uint)lVar11);
    }
    puVar13 = param_5;
    param_5 = param_7;
    uVar21 = uVar23;
    uVar23 = param_6 & 0xffffffff;
  }
  pcVar15 = *(code **)(**(long **)(param_1 + 0x10) + 0x398);
  if ((pcVar15 == (code *)&LAB_0062b148) || (cVar6 = (*pcVar15)(), cVar6 == '\0')) {
LAB_007e6ee0:
    sVar7 = *(short *)(puVar13 + 3);
  }
  else {
    local_90 = (long *)&local_f4;
    local_88 = &local_c0;
    if (*(short *)(param_5 + 3) == 0x74) {
      FUN_007ca404(&local_90,param_5,0);
    }
    sVar7 = *(short *)(puVar13 + 3);
    if (sVar7 == 0x74) {
      FUN_007ca404(&local_90,puVar13,local_f4);
      goto LAB_007e6ee0;
    }
  }
  if (local_f4 != 0) {
    puVar19 = puVar13;
    uVar20 = uVar23;
    if (sVar7 == 0x31) {
      lVar11 = 0;
      iVar8 = 0;
      bVar4 = true;
      do {
        while (*(int *)((long)local_c0 + lVar11) < local_f4) {
          iVar8 = iVar8 + 1;
          if (-1 < *(int *)((long)local_c0 + lVar11)) {
            bVar4 = false;
          }
          lVar11 = lVar11 + 4;
          if (iVar8 == local_f4) goto LAB_007e7018;
        }
        *(undefined4 *)((long)local_c0 + lVar11) = 0xffffffff;
        iVar8 = iVar8 + 1;
        lVar11 = lVar11 + 4;
      } while (iVar8 != local_f4);
LAB_007e7018:
      if (!bVar4) goto LAB_007e6f54;
    }
    else {
      bVar4 = true;
      lVar11 = 0;
      bVar5 = true;
      do {
        while (puVar1 = local_c0 + lVar11, (int)*puVar1 < local_f4) {
          lVar11 = lVar11 + 1;
          if (-1 < (int)*puVar1) {
            bVar4 = false;
          }
          if (local_f4 == (int)lVar11) goto LAB_007e6f38;
        }
        lVar11 = lVar11 + 1;
        bVar5 = false;
      } while (local_f4 != (int)lVar11);
LAB_007e6f38:
      if (bVar5) {
        if (bVar4) goto LAB_007e6f78;
        auVar24 = FUN_007d7930(param_1,local_110,local_108);
        puVar19 = auVar24._0_8_;
        uVar20 = auVar24._8_8_ & 0xffffffff;
LAB_007e6f54:
        puVar13 = param_5;
        uVar23 = uVar21;
      }
      else {
        if (!bVar4) goto LAB_007e6f54;
        auVar24 = FUN_007d7930(param_1,local_110,local_108);
        puVar19 = auVar24._0_8_;
        uVar20 = auVar24._8_8_ & 0xffffffff;
        if (local_b8 != 0) {
          lVar11 = 0;
          do {
            while (uVar22 = local_c0[lVar11], (int)uVar22 < 0) {
LAB_007e71b4:
              lVar11 = lVar11 + 1;
              if (local_b8 == (uint)lVar11) goto LAB_007e6f5c;
            }
            if ((int)uVar22 < (int)local_b8) {
              local_c0[lVar11] = uVar22 + local_b8;
              goto LAB_007e71b4;
            }
            local_c0[lVar11] = uVar22 - local_b8;
            lVar11 = lVar11 + 1;
          } while (local_b8 != (uint)lVar11);
        }
      }
LAB_007e6f5c:
      sVar7 = *(short *)(puVar13 + 3);
      if ((sVar7 != 0x31) || (*(short *)(puVar19 + 3) != 0x31)) {
        if (local_f4 == 0) {
          bVar4 = true;
        }
        else {
          bVar4 = true;
          lVar11 = 0;
          bVar5 = true;
          do {
            uVar22 = local_c0[lVar11];
            uVar10 = (uint)lVar11;
            lVar11 = lVar11 + 1;
            if (((uint)(uVar22 != uVar10) & ~uVar22 >> 0x1f) != 0) {
              bVar5 = false;
            }
            if (uVar22 != *local_c0) {
              bVar4 = false;
            }
          } while (local_f4 != (int)lVar11);
          if (bVar5) {
            auVar24._8_8_ = param_6 & 0xffffffff00000000 | uVar23;
            auVar24._0_8_ = puVar13;
            goto LAB_007e6f90;
          }
        }
        if (*(short *)(puVar19 + 3) == 0x31) {
          puVar16 = puVar13;
          if (sVar7 == 0xac) {
            do {
              plVar17 = puVar16 + 4;
              puVar16 = *(undefined8 **)*plVar17;
              uVar22 = *(uint *)((long *)*plVar17 + 1);
              sVar7 = *(short *)(puVar16 + 3);
            } while (sVar7 == 0xac);
          }
          else {
            uVar22 = (uint)uVar23;
          }
          if (sVar7 == 0x74) {
            local_90 = (long *)0x0;
            local_88 = (uint **)0x0;
            local_80[0] = 0;
            lVar11 = FUN_007ca0c0(puVar16,&local_90);
            if (lVar11 == 0) {
              pcVar18 = (char *)puVar16[5];
              lVar11 = (ulong)uVar22 * 0x10;
              local_d8 = *(ulong *)(pcVar18 + lVar11 + 8);
              local_e0 = (undefined8 *)CONCAT71(local_e0._1_7_,pcVar18[lVar11]);
              iVar8 = FUN_0062f3e0(&local_e0);
              iVar9 = FUN_0062f3e0(&local_110);
              bVar5 = iVar8 == iVar9;
LAB_007e7504:
              if ((bVar5) && (bVar4)) {
                cVar6 = *pcVar18;
                lVar11 = *(long *)(pcVar18 + 8);
                puVar13 = (undefined8 *)(puVar16[4] + (ulong)*local_c0 * 0x28);
                auVar24 = FUN_0071b604(param_1,cVar6,lVar11,param_4,*puVar13,puVar13[1]);
                if (((char)local_110 != cVar6) ||
                   (((char)local_110 == '\0' && (lVar11 != local_108)))) {
                  auVar25 = FUN_007df47c(param_1,0xac,param_4,local_110,local_108,auVar24._0_8_,
                                         auVar24._8_8_,0);
                  auVar24._8_8_ = auVar24._8_8_ & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff;
                  auVar24._0_8_ = auVar25._0_8_;
                }
                plVar17 = local_90;
LAB_007e7494:
                free(plVar17);
                goto LAB_007e6f90;
              }
              plVar17 = local_90;
            }
            else {
              sVar7 = *(short *)(lVar11 + 0x18);
              if (sVar7 == 0x31) {
                auVar24 = FUN_007d7930(param_1,local_110,local_108);
                plVar17 = local_90;
                goto LAB_007e7494;
              }
              pcVar18 = (char *)puVar16[5];
              lVar3 = (ulong)uVar22 * 0x10;
              local_d8 = *(ulong *)(pcVar18 + lVar3 + 8);
              local_e0 = (undefined8 *)CONCAT71(local_e0._1_7_,pcVar18[lVar3]);
              iVar8 = FUN_0062f3e0(&local_e0);
              iVar9 = FUN_0062f3e0(&local_110);
              plVar17 = local_90;
              bVar5 = iVar8 == iVar9;
              uVar22 = local_80[0] + 0x3fU >> 6;
              if (uVar22 != 0) {
                if (*local_90 == 0) {
                  plVar14 = local_90;
                  do {
                    plVar14 = plVar14 + 1;
                    if (plVar14 == local_90 + (ulong)(uVar22 - 1) + 1) goto LAB_007e7438;
                  } while (*plVar14 == 0);
                }
                goto LAB_007e7504;
              }
LAB_007e7438:
              if (bVar5) goto LAB_007e748c;
              if ((sVar7 == 10) || (sVar7 == 0x21)) {
                lVar11 = *(long *)(lVar11 + 0x50);
                uVar22 = *(uint *)(lVar11 + 0x20);
                if (uVar22 < 0x41) {
                  if (*(long *)(lVar11 + 0x18) == 0) goto LAB_007e748c;
                }
                else {
                  uVar10 = FUN_00fd9f6c(lVar11 + 0x18);
                  if (uVar22 == uVar10) {
LAB_007e748c:
                    auVar24._8_8_ = param_6 & 0xffffffff00000000 | uVar23;
                    auVar24._0_8_ = puVar13;
                    goto LAB_007e7494;
                  }
                }
              }
            }
            free(plVar17);
          }
        }
        local_90 = (long *)local_80;
        local_c8 = param_8 & 0xffffffff00000000 | uVar20;
        local_d8 = param_6 & 0xffffffff00000000 | uVar23;
        lVar11 = 0;
        iVar8 = 0;
        local_88 = (uint **)0x2000000000;
        local_e0 = puVar13;
        local_d0 = puVar19;
        uVar12 = FUN_007d7150(local_110,local_108);
        FUN_007c2cd4(&local_90,0x7a,uVar12,&local_e0,2);
        if (local_f4 != 0) {
          do {
            iVar8 = iVar8 + 1;
            puVar2 = (undefined4 *)((long)local_c0 + lVar11);
            lVar11 = lVar11 + 4;
            FUN_00fec53c(&local_90,*puVar2);
          } while (local_f4 != iVar8);
        }
        local_f0 = 0;
        puVar13 = (undefined8 *)FUN_007c7420(param_1,&local_90,param_4);
        if (puVar13 == (undefined8 *)0x0) {
          __dest = (void *)FUN_005c90c4(param_1 + 0x150,(long)local_f4 << 2,4);
          if ((ulong)local_b8 != 0) {
            memmove(__dest,local_c0,(ulong)local_b8 << 2);
          }
          lVar3 = local_108;
          uVar23 = local_110;
          puVar13 = *(undefined8 **)(param_1 + 200);
          lVar11 = param_4[1];
          if (puVar13 == (undefined8 *)0x0) {
            puVar13 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
          }
          else {
            *(undefined8 *)(param_1 + 200) = *puVar13;
          }
          local_e8 = *param_4;
          FUN_00620e6c(&local_e8);
          uVar12 = FUN_007d7150(uVar23 & 0xff,lVar3);
          FUN_007c2ec0(puVar13,0x7a,(int)lVar11,&local_e8,uVar12,1);
          if (local_e8 != 0) {
            FUN_00ef1b74(&local_e8);
          }
          puVar13[10] = __dest;
          FUN_007d2b1c(param_1,puVar13,&local_e0,2);
          FUN_00fecf2c(param_1 + 0x138,puVar13,local_f0);
          lVar11 = *(long *)(param_1 + 0xb8);
          puVar13[2] = (long *)(param_1 + 0xb8);
          puVar13[1] = lVar11;
          *(undefined8 **)(lVar11 + 8) = puVar13 + 1;
          *(undefined8 **)(param_1 + 0xb8) = puVar13 + 1;
        }
        auVar24._8_8_ = 0;
        auVar24._0_8_ = puVar13;
        if (local_90 != (long *)local_80) {
          free(local_90);
        }
        goto LAB_007e6f90;
      }
    }
  }
LAB_007e6f78:
  auVar24 = FUN_007d7930(param_1,local_110,local_108);
LAB_007e6f90:
  if (local_c0 != local_b0) {
    free(local_c0);
  }
  return auVar24;
}

