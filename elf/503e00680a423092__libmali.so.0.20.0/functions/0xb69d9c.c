// 功能：功能未能确认；可见将 1 写入 lVar19 偏移 0xc4 处的操作。
// rea decompile_all
// name: FUN_00b69d9c
// address: 0xb69d9c
// body: available
// range: 0xb69d9c-0xb6a653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00b69d9c(long *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  size_t __size;
  
  lVar19 = *param_1;
  if (param_2 == 1) {
    uVar16 = *(uint *)(lVar19 + 0xc4);
    if (uVar16 < 0xb) {
      uVar14 = *(uint *)(param_1[1] + 0xc);
      iVar3 = uVar16 - uVar14;
      iVar10 = uVar14 + 1;
      iVar1 = iVar3 + -1;
      if (iVar3 != 0) {
        lVar18 = lVar19 + 8;
        iVar4 = iVar3 + -2;
        lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar1) * 8;
        *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8);
        *(undefined8 *)(lVar13 + 0x60) =
             *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8 + 0x58);
        if (iVar1 != 0) {
          iVar1 = iVar3 + -3;
          lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar4) * 8;
          *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8);
          *(undefined8 *)(lVar13 + 0x60) =
               *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8 + 0x58);
          if (iVar4 != 0) {
            iVar4 = iVar3 + -4;
            lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar1) * 8;
            *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8);
            *(undefined8 *)(lVar13 + 0x60) =
                 *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8 + 0x58);
            if (iVar1 != 0) {
              iVar1 = iVar3 + -5;
              lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar4) * 8;
              *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8);
              *(undefined8 *)(lVar13 + 0x60) =
                   *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8 + 0x58);
              if (iVar4 != 0) {
                iVar4 = iVar3 + -6;
                lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar1) * 8;
                *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8);
                *(undefined8 *)(lVar13 + 0x60) =
                     *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8 + 0x58);
                if (iVar1 != 0) {
                  iVar1 = iVar3 + -7;
                  lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar4) * 8;
                  *(undefined8 *)(lVar13 + 8) =
                       *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8);
                  *(undefined8 *)(lVar13 + 0x60) =
                       *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8 + 0x58);
                  if (iVar4 != 0) {
                    iVar4 = iVar3 + -8;
                    lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar1) * 8;
                    *(undefined8 *)(lVar13 + 8) =
                         *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8);
                    *(undefined8 *)(lVar13 + 0x60) =
                         *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8 + 0x58);
                    if (iVar1 != 0) {
                      iVar1 = iVar3 + -9;
                      lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar4) * 8;
                      *(undefined8 *)(lVar13 + 8) =
                           *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8);
                      *(undefined8 *)(lVar13 + 0x60) =
                           *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8 + 0x58);
                      if (iVar4 != 0) {
                        iVar4 = iVar3 + -10;
                        lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar1) * 8;
                        *(undefined8 *)(lVar13 + 8) =
                             *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8);
                        *(undefined8 *)(lVar13 + 0x60) =
                             *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar1) * 8 + 0x58);
                        if (iVar1 != 0) {
                          lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar4) * 8;
                          *(undefined8 *)(lVar13 + 8) =
                               *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8);
                          *(undefined8 *)(lVar13 + 0x60) =
                               *(undefined8 *)(lVar18 + (ulong)(uVar14 + iVar4) * 8 + 0x58);
                          if (iVar4 != 0) {
                            uVar16 = uVar14 + iVar3 + -0xb;
                            lVar13 = lVar19 + (ulong)(uint)(iVar10 + iVar3 + -0xb) * 8;
                            *(undefined8 *)(lVar13 + 8) =
                                 *(undefined8 *)(lVar18 + (ulong)uVar16 * 8);
                            *(undefined8 *)(lVar13 + 0x60) =
                                 *(undefined8 *)(lVar18 + (ulong)uVar16 * 8 + 0x58);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      *(undefined8 *)(lVar19 + 8 + (ulong)uVar14 * 8) = param_3;
      *(undefined8 *)(lVar19 + 8 + (ulong)uVar14 * 8 + 0x58) = param_4;
      iVar10 = *(int *)(lVar19 + 0xc4) + 1;
      *(int *)(lVar19 + 0xc4) = iVar10;
      *(int *)(param_1[1] + 8) = iVar10;
      plVar7 = (long *)param_1[1];
      uVar12 = *(ulong *)(*plVar7 + (ulong)*(uint *)((long)plVar7 + 0xc) * 8);
      plVar7[2] = uVar12 & 0xffffffffffffffc0;
      *(uint *)(plVar7 + 3) = ((uint)uVar12 & 0x3f) + 1;
      return 0;
    }
    puVar17 = *(undefined8 **)(lVar19 + 200);
    puVar15 = (undefined8 *)*puVar17;
    uVar14 = *(uint *)(param_1[1] + 0xc);
    if (puVar15 == (undefined8 *)0x0) {
      puVar17[0xb] = puVar17[0xb] + 0xc0;
      lVar13 = puVar17[1];
      lVar18 = (lVar13 + 0x3fU & 0xffffffffffffffc0) - lVar13;
      if ((ulong)(puVar17[2] - lVar13) < lVar18 + 0xc0U) {
        uVar11 = *(uint *)(puVar17 + 4);
        __size = 0x40000000000;
        if (uVar11 >> 7 < 0x1e) {
          __size = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
        }
        pvVar9 = malloc(__size);
        if (pvVar9 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar11 = *(uint *)(puVar17 + 4);
        }
        if (*(uint *)((long)puVar17 + 0x24) <= uVar11) {
          FUN_00ffe354(puVar17 + 3,puVar17 + 5,0,8);
          uVar11 = *(uint *)(puVar17 + 4);
        }
        puVar15 = (undefined8 *)((long)pvVar9 + 0x3fU & 0xffffffffffffffc0);
        *(void **)(puVar17[3] + (ulong)uVar11 * 8) = pvVar9;
        *(int *)(puVar17 + 4) = *(int *)(puVar17 + 4) + 1;
        puVar17[2] = (long)pvVar9 + __size;
        puVar17[1] = puVar15 + 0x18;
      }
      else {
        puVar15 = (undefined8 *)(lVar13 + lVar18);
        puVar17[1] = puVar15 + 0x18;
      }
      if (puVar15 != (undefined8 *)0x0) goto LAB_00b6a3a0;
      uVar12 = 0;
    }
    else {
      *puVar17 = *puVar15;
LAB_00b6a3a0:
      *puVar15 = 0;
      uVar12 = (ulong)puVar15 & 0xffffffffffffffc0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      puVar15[3] = 0;
      puVar15[4] = 0;
      puVar15[5] = 0;
      puVar15[6] = 0;
      puVar15[7] = 0;
      puVar15[8] = 0;
      puVar15[9] = 0;
      puVar15[10] = 0;
      puVar15[0xb] = 0;
      puVar15[0xc] = 0;
      puVar15[0xd] = 0;
      puVar15[0xe] = 0;
      puVar15[0xf] = 0;
      puVar15[0x10] = 0;
      puVar15[0x11] = 0;
      puVar15[0x12] = 0;
      puVar15[0x13] = 0;
      puVar15[0x14] = 0;
      puVar15[0x15] = 0;
      puVar15[0x16] = 0;
      puVar15[0x17] = 0;
    }
    *puVar15 = *(undefined8 *)(lVar19 + 8);
    uVar8 = (ulong)(uVar16 - 1);
    puVar15[0xc] = *(undefined8 *)(lVar19 + 0x60);
    puVar15[1] = *(undefined8 *)(lVar19 + 0x10);
    lVar18 = 0x10;
    bVar5 = 1;
    puVar15[0xd] = *(undefined8 *)(lVar19 + 0x68);
    puVar15[2] = *(undefined8 *)(lVar19 + 0x18);
    puVar15[0xe] = *(undefined8 *)(lVar19 + 0x70);
    puVar15[3] = *(undefined8 *)(lVar19 + 0x20);
    puVar15[0xf] = *(undefined8 *)(lVar19 + 0x78);
    puVar15[4] = *(undefined8 *)(lVar19 + 0x28);
    puVar15[0x10] = *(undefined8 *)(lVar19 + 0x80);
    puVar15[5] = *(undefined8 *)(lVar19 + 0x30);
    puVar15[0x11] = *(undefined8 *)(lVar19 + 0x88);
    puVar15[6] = *(undefined8 *)(lVar19 + 0x38);
    puVar15[0x12] = *(undefined8 *)(lVar19 + 0x90);
    puVar15[7] = *(undefined8 *)(lVar19 + 0x40);
    puVar15[0x13] = *(undefined8 *)(lVar19 + 0x98);
    puVar15[8] = *(undefined8 *)(lVar19 + 0x48);
    puVar15[0x14] = *(undefined8 *)(lVar19 + 0xa0);
    puVar15[9] = *(undefined8 *)(lVar19 + 0x50);
    puVar15[0x15] = *(undefined8 *)(lVar19 + 0xa8);
    puVar15[10] = *(undefined8 *)(lVar19 + 0x58);
    puVar15[0x16] = *(undefined8 *)(lVar19 + 0xb0);
    *(undefined8 *)(lVar19 + 0x60) =
         *(undefined8 *)((uVar12 | uVar8 & 0xffffffffffffffc0) + (uVar8 + 0xc) * 8);
    *(ulong *)(lVar19 + 8) = uVar12 | uVar8;
    *(undefined4 *)(lVar19 + 0xc4) = 1;
    *(int *)(lVar19 + 0xc0) = *(int *)(lVar19 + 0xc0) + 1;
    FUN_00ff1da0(param_1 + 1,lVar19 + 8,1,(ulong)uVar14 << 0x20);
    uVar12 = 1;
  }
  else {
    uVar12 = (ulong)(param_2 - 1);
    bVar5 = 0;
    lVar18 = uVar12 << 4;
  }
  uVar16 = (uint)uVar12;
  if (((int)param_1[2] == 0) ||
     (lVar19 = param_1[1], *(uint *)(lVar19 + 8) <= *(uint *)(lVar19 + 0xc))) {
    FUN_00ff1fa0(param_1 + 1,uVar12);
    *(int *)(param_1[1] + lVar18 + 0xc) = *(int *)(param_1[1] + lVar18 + 0xc) + 1;
    lVar19 = param_1[1];
  }
  plVar7 = (long *)(lVar19 + lVar18);
  iVar10 = (int)plVar7[1];
  if (iVar10 == 0xc) {
    bVar5 = FUN_00b69864(param_1,uVar12);
    uVar16 = uVar16 + bVar5;
    lVar18 = (ulong)uVar16 * 0x10;
    plVar7 = (long *)(param_1[1] + lVar18);
    iVar10 = (int)plVar7[1];
  }
  uVar14 = *(uint *)((long)plVar7 + 0xc);
  lVar19 = *plVar7;
  iVar10 = iVar10 - uVar14;
  iVar1 = uVar14 + 1;
  iVar3 = iVar10 + -1;
  if (iVar10 != 0) {
    iVar4 = iVar10 + -2;
    *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8) =
         *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8);
    *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8 + 0x60) =
         *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8 + 0x60);
    if (iVar3 != 0) {
      iVar3 = iVar10 + -3;
      *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8) =
           *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8);
      *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
           *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8 + 0x60);
      if (iVar4 != 0) {
        iVar4 = iVar10 + -4;
        *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8) =
             *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8);
        *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8 + 0x60) =
             *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8 + 0x60);
        if (iVar3 != 0) {
          iVar3 = iVar10 + -5;
          *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8) =
               *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8);
          *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
               *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8 + 0x60);
          if (iVar4 != 0) {
            iVar4 = iVar10 + -6;
            *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8) =
                 *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8);
            *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8 + 0x60) =
                 *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8 + 0x60);
            if (iVar3 != 0) {
              iVar3 = iVar10 + -7;
              *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                   *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8);
              *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                   *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8 + 0x60);
              if (iVar4 != 0) {
                iVar4 = iVar10 + -8;
                *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8) =
                     *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8);
                *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8 + 0x60) =
                     *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8 + 0x60);
                if (iVar3 != 0) {
                  iVar3 = iVar10 + -9;
                  *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                       *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8);
                  *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                       *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8 + 0x60);
                  if (iVar4 != 0) {
                    iVar4 = iVar10 + -10;
                    *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8) =
                         *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8);
                    *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8 + 0x60) =
                         *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8 + 0x60);
                    if (iVar3 != 0) {
                      iVar3 = iVar10 + -0xb;
                      *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                           *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8);
                      *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                           *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar4) * 8 + 0x60);
                      if (iVar4 != 0) {
                        *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8) =
                             *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8);
                        *(undefined8 *)(lVar19 + (ulong)(uint)(iVar1 + iVar3) * 8 + 0x60) =
                             *(undefined8 *)(lVar19 + (ulong)(uVar14 + iVar3) * 8 + 0x60);
                        if (iVar3 != 0) {
                          uVar11 = uVar14 + iVar10 + -0xc;
                          uVar2 = iVar1 + iVar10 + -0xc;
                          *(undefined8 *)(lVar19 + (ulong)uVar2 * 8) =
                               *(undefined8 *)(lVar19 + (ulong)uVar11 * 8);
                          *(undefined8 *)(lVar19 + (ulong)uVar2 * 8 + 0x60) =
                               *(undefined8 *)(lVar19 + (ulong)uVar11 * 8 + 0x60);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined8 *)(lVar19 + (ulong)uVar14 * 8) = param_3;
  *(undefined8 *)(lVar19 + (ulong)uVar14 * 8 + 0x60) = param_4;
  uVar14 = *(uint *)(param_1[1] + lVar18 + 8);
  *(uint *)(param_1[1] + lVar18 + 8) = uVar14 + 1;
  if (uVar16 == 0) {
LAB_00b6a374:
    plVar6 = (long *)param_1[1];
  }
  else {
    lVar19 = (ulong)(uVar16 - 1) * 0x10;
    lVar13 = *(long *)(param_1[1] + lVar19);
    uVar11 = *(uint *)(param_1[1] + lVar19 + 0xc);
    *(ulong *)(lVar13 + (ulong)uVar11 * 8) =
         *(ulong *)(lVar13 + (ulong)uVar11 * 8) & 0xffffffffffffffc0 | (ulong)uVar14;
    plVar6 = (long *)param_1[1];
    plVar7 = (long *)((long)plVar6 + lVar18);
    uVar14 = *(uint *)((long)plVar7 + 0xc);
    if (uVar14 != (int)plVar7[1] - 1U) goto LAB_00b6a080;
    uVar12 = (ulong)uVar16;
    do {
      uVar14 = (int)uVar12 - 1;
      uVar12 = (ulong)uVar14;
      if (uVar14 == 0) {
        *(undefined8 *)(*plVar6 + (ulong)*(uint *)((long)plVar6 + 0xc) * 8 + 0x58) = param_4;
        goto LAB_00b6a374;
      }
      *(undefined8 *)
       (plVar6[uVar12 * 2] + ((ulong)*(uint *)((long)plVar6 + uVar12 * 0x10 + 0xc) + 0xc) * 8) =
           param_4;
      plVar6 = (long *)param_1[1];
    } while (*(int *)((long)plVar6 + uVar12 * 0x10 + 0xc) == (int)plVar6[uVar12 * 2 + 1] + -1);
  }
  plVar7 = (long *)((long)plVar6 + lVar18);
  uVar14 = *(uint *)((long)plVar7 + 0xc);
LAB_00b6a080:
  uVar12 = *(ulong *)(*plVar7 + (ulong)uVar14 * 8);
  plVar6[(ulong)(uVar16 + 1) * 2] = uVar12 & 0xffffffffffffffc0;
  *(uint *)(plVar6 + (ulong)(uVar16 + 1) * 2 + 1) = ((uint)uVar12 & 0x3f) + 1;
  return bVar5;
}

