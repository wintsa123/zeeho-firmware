// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00304820
// address: 0x304820
// body: available
// range: 0x304820-0x304ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00304820(long *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined *puVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined *puVar20;
  ulong uVar21;
  undefined8 local_8;
  
  uVar18 = (ulong)param_2;
  if (param_1[uVar18 + 0x1b49] != 0) {
    return param_1[uVar18 + 0x1b49];
  }
  lVar19 = *param_1;
  lVar9 = lVar19 + uVar18 * 8;
  if (*(long *)(lVar9 + 0x87a08) != 0) goto LAB_00304884;
  pthread_mutex_lock((pthread_mutex_t *)(lVar19 + 0x87930));
  if (*(long *)(lVar9 + 0x87a08) == 0) {
    puVar12 = &DAT_01349498;
    uVar7 = 0;
LAB_003049e0:
    uVar3 = *puVar12;
    puVar12 = puVar12 + 8;
    if (param_2 != uVar3) goto LAB_003049d4;
    lVar10 = (ulong)uVar7 * 0x20;
    uVar3 = *(uint *)(&DAT_013494b0 + lVar10);
    puVar20 = (&PTR_DAT_013494a8)[(ulong)uVar7 * 4];
    lVar10 = FUN_00380fa0(lVar19,*(undefined4 *)(&DAT_013494b4 + lVar10),0,0);
    uVar17 = (ulong)uVar3;
    if (lVar10 != 0) {
      puVar11 = (undefined *)FUN_003a45c0(lVar19 + 0x804e8,uVar17);
      if (puVar11 == (undefined *)0x0) {
        FUN_00381040(lVar10);
        *(undefined8 *)(lVar9 + 0x87a08) = 0;
        goto LAB_00304950;
      }
      if (uVar17 == 0) goto LAB_00304c20;
      if ((puVar20 < puVar11 + 0x10 && puVar11 < puVar20 + 0x10) || (uVar3 < 0x10)) {
        uVar13 = 0;
        do {
          puVar11[uVar13] = puVar20[uVar13] ^ 0xaa;
          uVar13 = uVar13 + 1;
        } while (uVar17 != uVar13);
      }
      else {
        uVar13 = (uVar17 - 0x10 >> 4) + 1;
        uVar14 = uVar13 * 0x10;
        if (uVar17 - 1 < 0xf) {
          uVar14 = 0;
          goto LAB_00304abc;
        }
        uVar15 = 0;
        do {
          lVar16 = uVar15 * 0x10;
          uVar15 = uVar15 + 1;
          uVar21 = *(ulong *)(puVar20 + lVar16);
          *(ulong *)((long)(puVar11 + lVar16) + 8) =
               *(ulong *)((long)(puVar20 + lVar16) + 8) ^ 0xaaaaaaaaaaaaaaaa;
          *(ulong *)(puVar11 + lVar16) = uVar21 ^ 0xaaaaaaaaaaaaaaaa;
        } while (uVar15 < uVar13);
        if (uVar17 != uVar14) {
LAB_00304abc:
          uVar13 = uVar14 + 1;
          puVar11[uVar14] = puVar20[uVar14] ^ 0xaa;
          if (uVar13 < uVar17) {
            uVar15 = uVar14 + 2;
            puVar11[uVar13] = puVar20[uVar13] ^ 0xaa;
            if (uVar15 < uVar17) {
              uVar13 = uVar14 + 3;
              puVar11[uVar15] = puVar20[uVar15] ^ 0xaa;
              if (uVar13 < uVar17) {
                uVar15 = uVar14 + 4;
                puVar11[uVar13] = puVar20[uVar13] ^ 0xaa;
                if (uVar15 < uVar17) {
                  uVar13 = uVar14 + 5;
                  puVar11[uVar15] = puVar20[uVar15] ^ 0xaa;
                  if (uVar13 < uVar17) {
                    uVar15 = uVar14 + 6;
                    puVar11[uVar13] = puVar20[uVar13] ^ 0xaa;
                    if (uVar15 < uVar17) {
                      uVar13 = uVar14 + 7;
                      puVar11[uVar15] = puVar20[uVar15] ^ 0xaa;
                      if (uVar13 < uVar17) {
                        uVar15 = uVar14 + 8;
                        puVar11[uVar13] = puVar20[uVar13] ^ 0xaa;
                        if (uVar15 < uVar17) {
                          uVar13 = uVar14 + 9;
                          puVar11[uVar15] = puVar20[uVar15] ^ 0xaa;
                          if (uVar13 < uVar17) {
                            uVar15 = uVar14 + 10;
                            puVar11[uVar13] = puVar20[uVar13] ^ 0xaa;
                            if (uVar15 < uVar17) {
                              uVar13 = uVar14 + 0xb;
                              puVar11[uVar15] = puVar20[uVar15] ^ 0xaa;
                              if (uVar13 < uVar17) {
                                uVar15 = uVar14 + 0xc;
                                puVar11[uVar13] = puVar20[uVar13] ^ 0xaa;
                                if (uVar15 < uVar17) {
                                  uVar13 = uVar14 + 0xd;
                                  puVar11[uVar15] = puVar20[uVar15] ^ 0xaa;
                                  if (uVar13 < uVar17) {
                                    uVar14 = uVar14 + 0xe;
                                    puVar11[uVar13] = puVar20[uVar13] ^ 0xaa;
                                    if (uVar14 < uVar17) {
                                      puVar11[uVar14] = puVar20[uVar14] ^ 0xaa;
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
            }
          }
        }
      }
LAB_00304c20:
      FUN_003812a0(lVar10,puVar11,uVar3,1,0);
      local_8 = 0;
      lVar16 = FUN_003797c0(lVar19);
      if (lVar16 != 0) {
        FUN_00379840(lVar16,lVar10);
        FUN_00379960(lVar16,1);
        iVar6 = FUN_00379cc0(lVar19,lVar16,&local_8,0);
        if (((iVar6 != 0) || (cVar5 = FUN_003799e0(lVar16), cVar5 == '\0')) || (local_8 == 0)) {
          FUN_003792a0(local_8);
          local_8 = 0;
        }
        FUN_00379700(lVar16);
      }
      uVar17 = local_8;
      FUN_00381040(lVar10);
      if (uVar17 == 0) {
LAB_00304cb8:
        *(ulong *)(lVar9 + 0x87a08) = uVar17;
      }
      else if (param_2 == 5) {
        local_8 = (ulong)local_8._4_4_ << 0x20;
        lVar16 = *(long *)(uVar17 + 1000);
        FUN_0037c160(lVar16,"restartIndex");
        lVar10 = 0;
        if ((uint)local_8 < *(uint *)(lVar16 + 0x28)) {
          lVar10 = *(long *)(lVar16 + 0x30) + (local_8 & 0xffffffff) * 0x48;
        }
        *(long *)(lVar19 + 0x87be8) = lVar10;
        *(ulong *)(lVar9 + 0x87a08) = uVar17;
      }
      else {
        if (param_2 != 1) goto LAB_00304cb8;
        local_8 = (ulong)local_8._4_4_ << 0x20;
        lVar16 = *(long *)(uVar17 + 1000);
        FUN_0037c160(lVar16,"bounds",&local_8);
        lVar10 = 0;
        if ((uint)local_8 < *(uint *)(lVar16 + 0x28)) {
          lVar10 = *(long *)(lVar16 + 0x30) + (local_8 & 0xffffffff) * 0x48;
        }
        *(long *)(lVar19 + 0x87bf0) = lVar10;
        FUN_0037c160(lVar16,&DAT_010c6018,&local_8);
        lVar10 = 0;
        if ((uint)local_8 < *(uint *)(lVar16 + 0x28)) {
          lVar10 = *(long *)(lVar16 + 0x30) + (local_8 & 0xffffffff) * 0x48;
        }
        *(long *)(lVar19 + 0x87bf8) = lVar10;
        FUN_0037c160(lVar16,&DAT_010c6020,&local_8);
        lVar10 = 0;
        if ((uint)local_8 < *(uint *)(lVar16 + 0x28)) {
          lVar10 = *(long *)(lVar16 + 0x30) + (local_8 & 0xffffffff) * 0x48;
        }
        *(long *)(lVar19 + 0x87c00) = lVar10;
        FUN_0037c160(lVar16,"numReadsPerClump",&local_8);
        lVar10 = 0;
        if ((uint)local_8 < *(uint *)(lVar16 + 0x28)) {
          lVar10 = *(long *)(lVar16 + 0x30) + (local_8 & 0xffffffff) * 0x48;
        }
        *(long *)(lVar19 + 0x87c08) = lVar10;
        FUN_0037c160(lVar16,"blockSize",&local_8);
        lVar10 = 0;
        if ((uint)local_8 < *(uint *)(lVar16 + 0x28)) {
          lVar10 = *(long *)(lVar16 + 0x30) + (local_8 & 0xffffffff) * 0x48;
        }
        *(long *)(lVar19 + 0x87c10) = lVar10;
        FUN_0037c160(lVar16,"blockStride",&local_8);
        lVar10 = 0;
        if ((uint)local_8 < *(uint *)(lVar16 + 0x28)) {
          lVar10 = *(long *)(lVar16 + 0x30) + (local_8 & 0xffffffff) * 0x48;
        }
        *(long *)(lVar19 + 0x87c18) = lVar10;
        *(ulong *)(lVar9 + 0x87a08) = uVar17;
      }
      goto LAB_00304950;
    }
    goto LAB_00304e4c;
  }
LAB_00304950:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar19 + 0x87930));
  if ((*(long *)(lVar9 + 0x87a08) == 0) &&
     (FUN_002b8dc0(param_1,2), *(long *)(lVar9 + 0x87a08) == 0)) {
    return param_1[uVar18 + 0x1b49];
  }
LAB_00304884:
  puVar8 = (undefined8 *)FUN_0037afc0(lVar19);
  if (puVar8 == (undefined8 *)0x0) {
    FUN_002b8dc0(param_1,2);
    lVar9 = param_1[uVar18 + 0x1b49];
  }
  else {
    lVar9 = FUN_00377d40(lVar19);
    param_1[uVar18 + 0x1b49] = lVar9;
    if (lVar9 == 0) {
      FUN_002b8dc0(param_1,2);
    }
    else {
      FUN_00377dc0(lVar9,puVar8);
      iVar6 = FUN_00377e60(param_1[uVar18 + 0x1b49]);
      if (iVar6 != 0) {
        lVar9 = param_1[uVar18 + 0x1b49];
        if (lVar9 != 0) {
          piVar1 = (int *)(lVar9 + 0x48);
          do {
            iVar2 = *piVar1;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (**(code **)(lVar9 + 0x40))(lVar9 + 0x40);
          }
        }
        param_1[uVar18 + 0x1b49] = 0;
        FUN_002b8dc0(param_1,iVar6);
      }
    }
    piVar1 = (int *)(puVar8 + 1);
    do {
      iVar6 = *piVar1;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar8)(puVar8);
      lVar9 = param_1[uVar18 + 0x1b49];
    }
    else {
      lVar9 = param_1[uVar18 + 0x1b49];
    }
  }
  return lVar9;
LAB_003049d4:
  uVar7 = uVar7 + 1;
  if (uVar7 == 0x3c) goto LAB_00304e4c;
  goto LAB_003049e0;
LAB_00304e4c:
  *(undefined8 *)(lVar9 + 0x87a08) = 0;
  goto LAB_00304950;
}

