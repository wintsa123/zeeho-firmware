// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0039f900
// address: 0x39f900
// body: available
// range: 0x39f900-0x3a039f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0039f900(long param_1,undefined8 param_2,long param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined1 *puVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined4 *puVar29;
  ulong uVar30;
  int iVar31;
  undefined1 *puVar32;
  ulong *puVar33;
  uint uVar34;
  uint uVar35;
  long lVar36;
  ulong *local_150;
  ulong local_148;
  uint local_140;
  ulong *local_d0;
  ulong local_b8;
  ulong *local_b0;
  int local_a8;
  uint local_a4;
  ulong local_98;
  int local_70;
  undefined8 local_58;
  ulong local_50;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  void *local_28 [4];
  undefined1 local_8;
  
  uVar3 = FUN_003a2760();
  if ((*(byte *)(param_1 + 0xbd) >> 4 & 1) == 0) {
    local_a4 = (*(ushort *)(param_1 + 0xba) + 0xff >> 8) + 1;
    puVar15 = (undefined4 *)(ulong)local_a4;
    puVar32 = (undefined1 *)((ulong)local_a4 * (ulong)*(uint *)(param_1 + 0xb4));
    cVar4 = FUN_003947c0(param_1 + 0x70);
  }
  else {
    local_a4 = 0;
    puVar15 = (undefined4 *)0x0;
    puVar32 = (undefined1 *)0x0;
    cVar4 = FUN_003947c0(param_1 + 0x70);
  }
  if (cVar4 == '\0') {
    if ((*(byte *)(param_1 + 0xbd) >> 2 & 1) == 0) {
      if ((*(byte *)(param_1 + 0xbd) >> 3 & 1) != 0) {
        puVar32 = (undefined1 *)((long)puVar32 * (ulong)*(uint *)(param_1 + 0x90));
      }
    }
    else {
      puVar32 = (undefined1 *)((long)puVar32 * 6);
    }
    puVar20 = (undefined1 *)((long)puVar32 << 4);
    uVar23 = 4;
    *(undefined1 **)(param_3 + 0x80) = puVar20;
    puVar1 = puVar20;
  }
  else {
    puVar20 = (undefined1 *)((long)puVar32 << 5);
    uVar23 = 5;
    *(undefined1 **)(param_3 + 0x80) = puVar20;
    puVar1 = puVar32;
  }
  if (puVar1 == (undefined1 *)0x0) {
    FUN_0039f560(param_1,param_3 + 0x50,0,uVar3);
    return 0;
  }
  lVar36 = param_3 + 0x70;
  local_70 = FUN_003a3620(param_2,lVar36,puVar20,uVar23);
  if (local_70 == 0) {
    iVar9 = FUN_003905c0(local_28,lVar36,0xffffffffffffffff);
    if (iVar9 != 0) {
      FUN_003a37a0(lVar36);
      return iVar9;
    }
    FUN_0053b320(*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x88f20),
                 *(undefined8 *)(param_3 + 0x80));
    local_8 = 1;
    cVar4 = FUN_003947c0(param_1 + 0x70);
    if (cVar4 == '\0') {
LAB_0039fd48:
      iVar9 = *(int *)(param_1 + 0xb4);
      uVar10 = (uint)*(byte *)(param_1 + 0xb9);
      local_b8 = (ulong)*(byte *)(param_1 + 0xb9);
      local_98 = (ulong)*(byte *)(param_1 + 0xbc);
      if ((*(byte *)(param_1 + 0xbd) >> 2 & 1) == 0) {
        if ((*(byte *)(param_1 + 0xbd) >> 3 & 1) == 0) {
          iVar31 = 1;
          uVar35 = 1;
          puVar29 = puVar15;
        }
        else {
          uVar35 = *(uint *)(param_1 + 0x90);
          iVar31 = 1;
          puVar29 = (undefined4 *)((long)puVar15 * (ulong)uVar35);
        }
      }
      else {
        iVar31 = 6;
        local_98 = (ulong)*(byte *)(param_1 + 0xbc) * 6;
        uVar35 = 1;
        puVar29 = (undefined4 *)((long)puVar15 * 6);
        local_b8 = (ulong)uVar10 * 6;
      }
      memset(local_28[0],0,((ulong)puVar32 & 0xffffffff) << 4);
      if (iVar9 != 0) {
        local_b0 = (ulong *)((long)local_28[0] + (ulong)uVar10 * 0x10);
        local_a8 = 0;
        do {
          if (uVar10 < local_a4) {
            local_d0 = local_b0;
            uVar28 = local_b8;
            do {
              uVar24 = (ulong)(iVar31 - 1) + 1 + uVar28;
              local_150 = local_d0;
              do {
                lVar36 = param_1 + (uVar28 & 0xffffffff) * 0x20;
                if (*(long *)(lVar36 + 0xc0) != 0) {
                  FUN_003a27a0(param_1,lVar36 + 0xc0,uVar3,auStack_48);
                  local_58 = *(undefined8 *)(*(long *)(lVar36 + 0xc0) + 0x50);
                  local_148 = 1;
                  if (uVar35 == 1) {
                    local_148 = (ulong)*(uint *)(lVar36 + 0xdc);
                  }
                  cVar4 = FUN_00397920(&local_58);
                  if (cVar4 == '\0') {
                    lVar36 = *(long *)(param_1 + (uVar28 & 0xffffffff) * 0x20 + 0xc0);
                    uVar30 = *(ulong *)(lVar36 + 0x50);
                    local_50 = uVar30;
                    cVar4 = FUN_00394860(&local_50);
                    cVar5 = FUN_00397840(&local_50);
                    if ((cVar5 == '\0') || (cVar5 = FUN_00390380(auStack_48), cVar5 != '\0')) {
                      uVar18 = *(long *)(lVar36 + 0xc0) + *(long *)(lVar36 + 0xa0);
                    }
                    else {
                      uVar13 = FUN_00396a60(&local_50,0,&local_38);
                      uVar18 = FUN_00392ae0(lVar36 + 0xa0,auStack_48,&local_38,uVar13,0);
                    }
                    if (uVar35 != 0) {
                      uVar34 = 0;
                      puVar33 = local_150;
                      do {
                        iVar14 = *(int *)(lVar36 + 0xbc);
                        if (((uint)(uVar30 >> 0x17) & 0xf) == 0xc) {
                          uVar26 = *(ulong *)(lVar36 + 0xa0);
                          uVar21 = *(ulong *)(lVar36 + 200);
                          uVar16 = uVar26 + *(long *)(lVar36 + 0xb0);
                          uVar17 = uVar16 - uVar18;
                          if ((uVar16 < uVar21) || (uVar21 < uVar26)) {
                            if ((int)local_148 != 1) {
                              uVar16 = uVar17;
LAB_003a01c4:
                              uVar27 = 0;
                              if (iVar14 < 1) {
LAB_003a01d0:
                                uVar22 = 0;
                              }
                              else {
LAB_003a0134:
                                if (uVar16 < local_148 * (long)iVar14) goto LAB_003a01d0;
                                uVar22 = 1;
                                uVar2 = uVar17;
                                if ((int)uVar27 == 0) goto joined_r0x003a0158;
                              }
                              uVar2 = uVar16;
                              goto joined_r0x003a0158;
                            }
                            if (uVar17 < 0x80000000) {
                              uVar16 = (local_148 & 0xff) << 4;
                              uVar21 = 0;
                              goto LAB_003a0168;
                            }
                            uVar21 = 0;
                            uVar16 = 0;
                            iVar14 = 0;
                          }
                          else {
                            uVar16 = (uVar21 + *(long *)(lVar36 + 0xd8)) - uVar18;
                            uVar2 = uVar16;
                            uVar22 = local_148;
                            uVar27 = local_148;
                            if ((int)local_148 != 1) {
                              if (iVar14 < 1) goto LAB_003a01c4;
                              uVar21 = uVar21 + *(long *)(lVar36 + 0xe8);
                              uVar26 = uVar26 + *(long *)(lVar36 + 0xc0);
                              uVar27 = (ulong)(uVar21 < uVar26 + (long)iVar14 && uVar26 < uVar21);
                              if (0 < iVar14) goto LAB_003a0134;
                              goto LAB_003a01d0;
                            }
joined_r0x003a0158:
                            uVar17 = uVar2;
                            if (uVar17 < 0x80000000) {
                              uVar16 = (uVar22 & 0xff) << 4;
                              uVar21 = (uVar27 & 0xff) << 5;
                            }
                            else {
                              uVar17 = 0;
                              uVar21 = 0;
                              uVar16 = 0;
                            }
LAB_003a0168:
                            if ((int)local_148 == 1) {
                              iVar14 = (int)uVar17;
                            }
                          }
                          uVar16 = uVar16 & 0xffffffffffffffdf | uVar18 & 0xffffffffffffffc0 |
                                   uVar21 | local_50 >> 0x1d & 1 | (local_50 >> 0x1e & 1) * 2 |
                                   (ulong)(((uint)(local_50 >> 0x20) & 7) == 1) << 2 |
                                   (local_50 >> 0x1f & 1) << 3;
                        }
                        else {
                          uVar16 = uVar18;
                          if (cVar4 != '\0') {
                            FUN_00395a20(&local_50,0,&local_38);
                            if (local_30 == 1) {
                              bVar6 = FUN_003a2800(local_38);
                              bVar7 = FUN_003a2800(local_34);
                              bVar6 = (bVar7 & 7) << 3 | bVar6 & 7;
                            }
                            else {
                              bVar6 = FUN_003a2820(local_38);
                              bVar7 = FUN_003a2820(local_34);
                              bVar8 = FUN_003a2820(local_30);
                              bVar6 = (bVar7 & 3) << 2 | (bVar8 & 3) << 4 | bVar6 & 3;
                            }
                            uVar16 = (ulong)bVar6 | uVar18 & 0xffffffffffffffc0;
                          }
                        }
                        *(undefined4 *)(puVar33 + 1) = *(undefined4 *)(lVar36 + 0xb8);
                        *puVar33 = uVar16;
                        *(int *)((long)puVar33 + 0xc) = iVar14;
                        if (uVar34 < uVar35 - 1) {
                          uVar18 = uVar18 + (long)*(int *)(lVar36 + 0xbc);
                        }
                        uVar34 = uVar34 + 1;
                        puVar33 = puVar33 + (long)puVar15 * 2;
                      } while (uVar34 != uVar35);
                    }
                  }
                }
                uVar28 = uVar28 + 1;
                local_150 = local_150 + (long)puVar15 * 2;
              } while (uVar28 != uVar24);
              local_d0 = local_d0 + 2;
            } while (local_d0 != local_b0 + (ulong)(~uVar10 + local_a4) * 2 + 2);
          }
          local_b8 = local_b8 + local_98;
          local_a8 = local_a8 + 1;
          local_b0 = local_b0 + (long)puVar29 * 2;
        } while (local_a8 != iVar9);
      }
    }
    else {
      bVar6 = *(byte *)(param_1 + 0xbc);
      iVar9 = *(int *)(param_1 + 0xb4);
      uVar10 = FUN_003a2720(param_1);
      memset(local_28[0],0,((ulong)puVar32 & 0xffffffff) << 5);
      if (iVar9 != 0) {
        puVar15 = (undefined4 *)((long)local_28[0] + 0xc);
        puVar32 = auStack_48;
        uVar28 = 0;
        do {
          lVar36 = param_1 + (uVar28 & 0xffffffff) * 0x20;
          if (*(long *)(lVar36 + 0xc0) != 0) {
            FUN_003a27a0(param_1,lVar36 + 0xc0,uVar3,puVar32);
            local_58 = *(undefined8 *)(*(long *)(lVar36 + 0xc0) + 0x50);
            cVar4 = FUN_00397920(&local_58);
            if (cVar4 == '\0') {
              lVar36 = *(long *)(lVar36 + 0xc0);
              local_50 = *(ulong *)(lVar36 + 0x50);
              local_140 = (uint)(local_50 >> 0x17) & 0xf;
              cVar4 = FUN_00397840(&local_50);
              if ((cVar4 == '\0') || (cVar4 = FUN_00390380(puVar32), cVar4 != '\0')) {
                if (uVar10 == 0) goto LAB_003a0010;
                uVar13 = *(undefined4 *)(lVar36 + 0xb8);
                uVar24 = *(long *)(lVar36 + 0xc0) + *(long *)(lVar36 + 0xa0);
                if (uVar10 < 2) goto LAB_003a0390;
                uVar11 = *(undefined4 *)(lVar36 + 0xe0);
                lVar25 = *(long *)(lVar36 + 0xe8) + *(long *)(lVar36 + 200);
                if (uVar10 == 2) goto LAB_003a0388;
                lVar19 = *(long *)(lVar36 + 0x110) + *(long *)(lVar36 + 0xf0);
LAB_0039fd14:
                if (uVar10 != 3) {
                  puVar15 = &local_38;
                  uVar13 = FUN_00396a60(&local_50,3,puVar15);
                  FUN_00392ae0(lVar36 + 0x118,puVar32,puVar15,uVar13,0);
                  goto LAB_0039fd48;
                }
              }
              else if (uVar10 == 0) {
LAB_003a0010:
                uVar11 = 0;
                uVar13 = 0;
                lVar19 = 0;
                lVar25 = 0;
                uVar24 = 0;
              }
              else {
                uVar13 = FUN_00396a60(&local_50,0,&local_38);
                uVar24 = FUN_00392ae0(lVar36 + 0xa0,puVar32,&local_38,uVar13,0);
                uVar13 = *(undefined4 *)(lVar36 + 0xb8);
                if (uVar10 < 2) {
LAB_003a0390:
                  uVar11 = 0;
                  lVar19 = 0;
                  lVar25 = 0;
                }
                else {
                  uVar11 = FUN_00396a60(&local_50,1,&local_38);
                  lVar25 = FUN_00392ae0(lVar36 + 200,puVar32,&local_38,uVar11,0);
                  uVar11 = *(undefined4 *)(lVar36 + 0xe0);
                  if (uVar10 != 2) {
                    uVar12 = FUN_00396a60(&local_50,2,&local_38);
                    lVar19 = FUN_00392ae0(lVar36 + 0xf0,puVar32,&local_38,uVar12,0);
                    goto LAB_0039fd14;
                  }
LAB_003a0388:
                  lVar19 = 0;
                }
              }
              uVar12 = 0;
              if (local_140 == 0xc) {
                uVar16 = *(ulong *)(lVar36 + 200);
                uVar30 = *(ulong *)(lVar36 + 0xa0) + *(long *)(lVar36 + 0xb0);
                uVar18 = uVar30 - uVar24;
                if ((uVar30 < uVar16) || (uVar16 < *(ulong *)(lVar36 + 0xa0))) {
                  uVar30 = 0;
                }
                else {
                  uVar30 = 0x20;
                  uVar18 = (uVar16 + *(long *)(lVar36 + 0xd8)) - uVar24;
                }
                uVar16 = 0;
                uVar12 = (undefined4)uVar18;
                if (uVar18 < 0x80000000) {
                  uVar16 = 0x10;
                }
                else {
                  uVar12 = 0;
                  uVar30 = 0;
                }
                uVar24 = uVar16 | uVar24 & 0xffffffffffffffc0 | uVar30 | local_50 >> 0x1d & 1 |
                         (local_50 >> 0x1e & 1) * 2 |
                         (ulong)(((uint)(local_50 >> 0x20) & 7) == 1) << 2 |
                         (local_50 >> 0x1f & 1) << 3;
              }
              *(ulong *)(puVar15 + -3) = uVar24;
              puVar15[-1] = uVar13;
              if (uVar10 < 2) {
                *puVar15 = uVar12;
              }
              else {
                *(long *)(puVar15 + 1) = lVar25;
                *puVar15 = uVar11;
                if (uVar10 != 2) {
                  *(long *)(puVar15 + 3) = lVar19;
                }
              }
            }
          }
          puVar15 = puVar15 + 8;
          uVar28 = uVar28 + bVar6;
        } while (puVar15 != (undefined4 *)((long)local_28[0] + (ulong)(iVar9 - 1) * 0x20 + 0x2c));
      }
    }
    FUN_0039f560(param_1,param_3 + 0x50,local_28[0],uVar3);
    FUN_00390600(local_28);
    local_70 = 0;
  }
  return local_70;
}

