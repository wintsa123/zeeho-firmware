// 功能：功能未能确认；函数体调用了 FUN_003e2ee0、FUN_003d90e0。
// rea decompile_all
// name: FUN_003ded40
// address: 0x3ded40
// body: available
// range: 0x3ded40-0x3df3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003ded40(long param_1,ushort *param_2,long param_3)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long *plVar15;
  ushort *puVar16;
  long local_28;
  long local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  uVar2 = *param_2 & 0x1ff;
  if (uVar2 == 0x22) {
    lVar7 = **(long **)(param_2 + 0xc);
    lVar8 = (*(long **)(param_2 + 0xc))[1];
    if (*(long *)(*(long *)(lVar7 + 8) + 8) == 0) {
      lVar9 = FUN_003e2ee0(param_2);
      if ((lVar9 == 0) || ((*(int *)(lVar9 + 0xc) != 0x1a && (*(int *)(lVar9 + 0xc) != 2)))) {
        local_10 = 0;
        iVar4 = FUN_003d90e0(lVar7,*(undefined8 *)(param_2 + 0xc),&local_10,
                             *(undefined8 *)(param_1 + 0x18));
        if (iVar4 == 0) {
          return 0;
        }
        lVar9 = lVar8;
        if (*(int *)(*(long *)(local_10 + 8) + 0x18) != *(int *)(*(long *)(lVar8 + 8) + 0x18)) {
          lVar9 = FUN_003f54a0(*(undefined8 *)(param_1 + 0x18),0x4a,lVar8);
          FUN_003f5c00(lVar9,lVar8);
          uVar12 = FUN_003f7380(*(undefined8 *)(param_1 + 8),**(undefined4 **)(lVar8 + 8),
                                *(undefined1 *)(*(undefined4 **)(lVar8 + 8) + 5),
                                *(undefined4 *)(*(long *)(local_10 + 8) + 0x18));
          *(undefined8 *)(lVar9 + 8) = uVar12;
          *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)(lVar8 + 8);
        }
        lVar8 = FUN_003f4fc0(*(undefined8 *)(param_1 + 0x18),0x49,lVar9,param_3,local_10);
        if (lVar8 == 0) {
          return 0;
        }
        FUN_003f5c00(lVar8,local_10);
        uVar11 = FUN_003ded40(param_1,lVar7,lVar8);
        return uVar11;
      }
      if (*(int *)(param_2 + 0x18) == 0x3c) {
        param_2[0x18] = 0x31;
        param_2[0x19] = 0;
      }
    }
LAB_003ded80:
    piVar6 = *(int **)(param_2 + 4);
    iVar4 = *piVar6;
    if (iVar4 == 0xc) {
      uVar11 = FUN_003df3e0(param_1,param_2,param_3,piVar6[4]);
      return uVar11;
    }
    if ((iVar4 != 0x2d) && (iVar4 != 10)) {
      if (iVar4 == 0xb) {
        uVar5 = FUN_003f87c0();
        uVar11 = FUN_003df3e0(param_1,param_2,param_3,uVar5);
        return uVar11;
      }
      lVar7 = FUN_003dec60(param_2,param_1,1,0);
      if ((lVar7 == 0) || (lVar8 = FUN_003dd000(param_3,param_1,0,0), lVar8 == 0)) {
        return 0;
      }
      iVar4 = FUN_003dd1c0(param_1,param_2,*(undefined8 *)(param_2 + 4),lVar7,lVar8);
      return (ulong)(iVar4 != 0);
    }
    plVar15 = *(long **)(piVar6 + 8);
    while( true ) {
      if (plVar15 == (long *)0x0) {
        return 1;
      }
      lVar7 = FUN_003f4e60(*(undefined8 *)(param_1 + 0x18),3,param_2);
      if (lVar7 == 0) {
        return 0;
      }
      *(long *)(lVar7 + 8) = plVar15[1];
      *(long **)(lVar7 + 0x38) = plVar15;
      lVar8 = FUN_003f4e60(*(undefined8 *)(param_1 + 0x18),3,param_3);
      if (lVar8 == 0) {
        return 0;
      }
      *(long *)(lVar8 + 8) = plVar15[1];
      *(long **)(lVar8 + 0x38) = plVar15;
      iVar4 = FUN_003ded40(param_1,lVar7,lVar8);
      if (iVar4 == 0) break;
      plVar15 = (long *)*plVar15;
    }
    return 0;
  }
  if (uVar2 == 0x2e) {
    lVar8 = **(long **)(param_2 + 0xc);
    lVar7 = FUN_003f54a0(*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18),param_3,
                         *(undefined8 *)(param_2 + 4));
    if (lVar7 == 0) {
      return 0;
    }
    FUN_003f5c00(lVar7,param_3);
    *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(param_2 + 0x1c);
  }
  else {
    if ((uVar2 != 0x21) || (lVar8 = **(long **)(param_2 + 0xc), *(int *)(param_2 + 0x18) != 4))
    goto LAB_003ded80;
    lVar9 = FUN_003e2ee0(param_2);
    FUN_004ce5c0(&local_10,*(undefined8 *)(param_2 + 0x1c),*(undefined8 *)(param_2 + 0x20));
    FUN_004ce780(&local_10);
    lVar7 = FUN_003f4e60(*(undefined8 *)(param_1 + 0x18),4,param_3);
    if (lVar7 == 0) {
      return 0;
    }
    lVar10 = FUN_003f90c0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_2 + 4),
                          *(undefined1 *)(*(long *)(**(long **)(param_2 + 0xc) + 8) + 0x14));
    *(long *)(lVar7 + 8) = lVar10;
    if (lVar10 == 0) {
      return 0;
    }
    *(long *)(lVar7 + 0x38) = local_10;
    *(undefined8 *)(lVar7 + 0x40) = uStack_8;
    if (*(char *)(*(long *)(param_2 + 4) + 0x14) != *(char *)(*(long *)(lVar8 + 8) + 0x14)) {
      if ((lVar9 == 0) || ((*(int *)(lVar9 + 0xc) != 0x1a && (*(int *)(lVar9 + 0xc) != 2)))) {
        local_28 = 0;
        iVar4 = FUN_003d90e0(lVar8,*(undefined8 *)(param_2 + 0xc),&local_28,
                             *(undefined8 *)(param_1 + 0x18));
        if (iVar4 == 0) {
          return 0;
        }
        lVar9 = FUN_003f5040(*(undefined8 *)(param_1 + 0x18),2);
        if (lVar9 == 0) {
          return 0;
        }
        **(long **)(lVar9 + 0x18) = lVar7;
        *(long *)(*(long *)(lVar9 + 0x18) + 8) = local_28;
        lVar7 = FUN_003f7680(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(local_28 + 8));
        *(long *)(lVar9 + 8) = lVar7;
        if (lVar7 == 0) {
          return 0;
        }
        local_20 = local_10;
        uStack_18 = uStack_8;
        FUN_004ce100(lVar9 + 0x38);
        *(ulong *)(lVar9 + 0x40) =
             CONCAT17(-((char)((ulong)uStack_18 >> 0x38) == -1),
                      CONCAT16(-((char)((ulong)uStack_18 >> 0x30) == -1),
                               CONCAT15(-((char)((ulong)uStack_18 >> 0x28) == -1),
                                        CONCAT14(-((char)((ulong)uStack_18 >> 0x20) == -1),
                                                 CONCAT13(-((char)((ulong)uStack_18 >> 0x18) == -1),
                                                          CONCAT12(-((char)((ulong)uStack_18 >> 0x10
                                                                           ) == -1),
                                                                   CONCAT11(-((char)((ulong)
                                                  uStack_18 >> 8) == -1),-((char)uStack_18 == -1))))
                                                )))) & 0x101010101010101;
        *(ulong *)(lVar9 + 0x38) =
             CONCAT17(-((char)((ulong)local_20 >> 0x38) == -1),
                      CONCAT16(-((char)((ulong)local_20 >> 0x30) == -1),
                               CONCAT15(-((char)((ulong)local_20 >> 0x28) == -1),
                                        CONCAT14(-((char)((ulong)local_20 >> 0x20) == -1),
                                                 CONCAT13(-((char)((ulong)local_20 >> 0x18) == -1),
                                                          CONCAT12(-((char)((ulong)local_20 >> 0x10)
                                                                    == -1),CONCAT11(-((char)((ulong)
                                                  local_20 >> 8) == -1),-((char)local_20 == -1))))))
                              )) & 0x101010101010101;
        uVar11 = FUN_003ded40(param_1,lVar8,lVar9);
        return uVar11;
      }
      uVar12 = FUN_003f90c0(*(undefined8 *)(param_1 + 8),*(long *)(param_2 + 4),1);
      puVar14 = *(undefined8 **)(param_2 + 0xc);
      puVar16 = (ushort *)*puVar14;
      if (((*puVar16 & 0x1ff) == 0x21) && (*(int *)(puVar16 + 0x18) == 4)) {
        lVar7 = *(long *)(param_2 + 4);
        uVar11 = 0;
        if (*(char *)(lVar7 + 0x14) != '\0') {
          do {
            uVar1 = (int)uVar11 + 1;
            *(undefined1 *)((long)param_2 + uVar11 + 0x38) =
                 *(undefined1 *)
                  ((long)puVar16 + (long)*(char *)((long)param_2 + uVar11 + 0x38) + 0x38);
            uVar11 = (ulong)uVar1;
          } while (uVar1 < *(byte *)(lVar7 + 0x14));
        }
        *puVar14 = **(undefined8 **)(puVar16 + 0xc);
        iVar4 = FUN_003ded40(param_1,param_2,param_3);
        return (ulong)(iVar4 != 0);
      }
      lVar7 = FUN_003dec60(param_2,param_1,1,0);
      if (lVar7 == 0) {
        return 0;
      }
      lVar7 = FUN_003dd000(param_3,param_1,0,0);
      if (lVar7 == 0) {
        return 0;
      }
      lVar8 = FUN_003f51a0(*(undefined8 *)(param_1 + 0x18),0);
      if (lVar8 == 0) {
        return 0;
      }
      *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(param_3 + 8);
      iVar4 = FUN_0053bd20(param_1 + 0xf8,lVar8,lVar7);
      if (iVar4 != 0) {
        return 0;
      }
      uVar11 = 0;
      if (*(char *)(*(long *)(param_2 + 4) + 0x14) == '\0') {
        return 1;
      }
      while( true ) {
        cVar3 = *(char *)((long)param_2 + uVar11 + 0x38);
        lVar7 = FUN_003f50c0(*(undefined8 *)(param_1 + 0x18),1);
        if (lVar7 == 0) {
          return 0;
        }
        puVar14 = *(undefined8 **)(lVar7 + 0x38);
        uVar13 = FUN_0041eda0((long)cVar3);
        uVar1 = (int)uVar11 + 1;
        *puVar14 = uVar13;
        lVar9 = FUN_003f8fe0(*(undefined8 *)(param_1 + 8),2,1,*(undefined8 *)(param_1 + 0x28));
        *(long *)(lVar7 + 8) = lVar9;
        if (lVar9 == 0) {
          return 0;
        }
        lVar9 = FUN_003f50c0(*(undefined8 *)(param_1 + 0x18),1);
        if (lVar9 == 0) {
          return 0;
        }
        puVar14 = *(undefined8 **)(lVar9 + 0x38);
        uVar13 = FUN_0041eda0(uVar11);
        *puVar14 = uVar13;
        lVar10 = FUN_003f8fe0(*(undefined8 *)(param_1 + 8),2,1,*(undefined8 *)(param_1 + 0x28));
        *(long *)(lVar9 + 8) = lVar10;
        if (lVar10 == 0) {
          return 0;
        }
        lVar7 = FUN_003f5420(*(undefined8 *)(param_1 + 0x18),puVar16,lVar7,uVar12);
        if (lVar7 == 0) {
          return 0;
        }
        lVar9 = FUN_003f5420(*(undefined8 *)(param_1 + 0x18),lVar8,lVar9,uVar12);
        if (lVar9 == 0) {
          return 0;
        }
        lVar10 = FUN_003dec60(lVar7,param_1,1,0);
        if (lVar10 == 0) {
          return 0;
        }
        lVar10 = FUN_003dd000(lVar9,param_1,0,0);
        if (lVar10 == 0) break;
        iVar4 = FUN_003ded40(param_1,lVar7,lVar9);
        if (iVar4 == 0) {
          return 0;
        }
        uVar11 = (ulong)uVar1;
        if (*(byte *)(*(long *)(param_2 + 4) + 0x14) <= uVar1) {
          return 1;
        }
      }
      return 0;
    }
  }
  uVar11 = FUN_003ded40(param_1,lVar8,lVar7);
  return uVar11;
}

