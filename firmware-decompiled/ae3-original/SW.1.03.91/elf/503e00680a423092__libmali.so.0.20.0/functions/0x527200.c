// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00527200
// address: 0x527200
// body: available
// range: 0x527200-0x52784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00527200(undefined8 *param_1,ushort *param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ushort *__dest;
  long lVar6;
  ushort *__dest_00;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  long lVar11;
  ushort *__dest_01;
  long lVar12;
  ushort *__dest_02;
  ushort *__dest_03;
  long lVar13;
  long local_48;
  long local_20;
  long local_18;
  
  iVar4 = *(int *)(param_2 + 10);
  if (((*param_2 & 0x1ff) == 0x44) && (iVar4 == 1)) {
    pvVar10 = (void *)FUN_003f5840(*param_1);
    if ((pvVar10 != (void *)0x0) &&
       (lVar5 = FUN_003f4f60(*param_1,param_3,0x3d,**(undefined8 **)(param_2 + 0xc)), lVar5 != 0)) {
      *(undefined8 *)(lVar5 + 8) = *(undefined8 *)(param_3 + 8);
      iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar5,*param_1);
      if (iVar4 != 0) {
        **(undefined8 **)(param_2 + 0xc) = 0;
        lVar5 = FUN_003f4640(*param_1,param_2);
        if ((lVar5 != 0) && (iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar5,*param_1), iVar4 != 0)) {
          memcpy(param_2,pvVar10,0x78);
          return 1;
        }
      }
    }
LAB_005273d0:
    uVar9 = 0;
  }
  else {
    if (0 < iVar4) {
      local_20 = 0;
      lVar5 = ((ulong)(iVar4 - 1) + 1) * 8;
LAB_00527254:
      do {
        __dest = *(ushort **)(*(long *)(param_2 + 0xc) + local_20);
        if (__dest != (ushort *)0x0) {
          iVar4 = *(int *)(__dest + 10);
          if (((*__dest & 0x1ff) == 0x44) && (iVar4 == 1)) {
            pvVar10 = (void *)FUN_003f5840(*param_1);
            if ((pvVar10 == (void *)0x0) ||
               (lVar6 = FUN_003f4f60(*param_1,param_3,0x3d,**(undefined8 **)(__dest + 0xc)),
               lVar6 == 0)) goto LAB_005273d0;
            *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(param_3 + 8);
            iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar6,*param_1);
            if (iVar4 == 0) goto LAB_005273d0;
            **(undefined8 **)(__dest + 0xc) = 0;
            lVar6 = FUN_003f4640(*param_1,__dest);
            if ((lVar6 == 0) ||
               (iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar6,*param_1), iVar4 == 0))
            goto LAB_005273d0;
            memcpy(__dest,pvVar10,0x78);
            local_20 = local_20 + 8;
            if (local_20 == lVar5) break;
            goto LAB_00527254;
          }
          if (0 < iVar4) {
            local_18 = 0;
            lVar6 = ((ulong)(iVar4 - 1) + 1) * 8;
LAB_005272a0:
            do {
              __dest_00 = *(ushort **)(*(long *)(__dest + 0xc) + local_18);
              if (__dest_00 != (ushort *)0x0) {
                iVar4 = *(int *)(__dest_00 + 10);
                if (((*__dest_00 & 0x1ff) == 0x44) && (iVar4 == 1)) {
                  pvVar10 = (void *)FUN_003f5840(*param_1);
                  if ((pvVar10 == (void *)0x0) ||
                     (lVar7 = FUN_003f4f60(*param_1,param_3,0x3d,**(undefined8 **)(__dest_00 + 0xc))
                     , lVar7 == 0)) goto LAB_005273d0;
                  *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(param_3 + 8);
                  iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar7,*param_1);
                  if (iVar4 == 0) goto LAB_005273d0;
                  **(undefined8 **)(__dest_00 + 0xc) = 0;
                  lVar7 = FUN_003f4640(*param_1,__dest_00);
                  if ((lVar7 == 0) ||
                     (iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar7,*param_1), iVar4 == 0))
                  goto LAB_005273d0;
                  memcpy(__dest_00,pvVar10,0x78);
                  local_18 = local_18 + 8;
                  if (local_18 == lVar6) break;
                  goto LAB_005272a0;
                }
                if (0 < iVar4) {
                  local_48 = 0;
                  lVar7 = ((ulong)(iVar4 - 1) + 1) * 8;
LAB_005272ec:
                  do {
                    __dest_03 = *(ushort **)(*(long *)(__dest_00 + 0xc) + local_48);
                    if (__dest_03 != (ushort *)0x0) {
                      iVar4 = *(int *)(__dest_03 + 10);
                      if (((*__dest_03 & 0x1ff) == 0x44) && (iVar4 == 1)) {
                        pvVar10 = (void *)FUN_003f5840(*param_1);
                        if ((pvVar10 == (void *)0x0) ||
                           (lVar12 = FUN_003f4f60(*param_1,param_3,0x3d,
                                                  **(undefined8 **)(__dest_03 + 0xc)), lVar12 == 0))
                        goto LAB_005273d0;
                        *(undefined8 *)(lVar12 + 8) = *(undefined8 *)(param_3 + 8);
                        iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar12,*param_1);
                        if (iVar4 == 0) goto LAB_005273d0;
                        **(undefined8 **)(__dest_03 + 0xc) = 0;
                        lVar12 = FUN_003f4640(*param_1,__dest_03);
                        if ((lVar12 == 0) ||
                           (iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar12,*param_1), iVar4 == 0))
                        goto LAB_005273d0;
                        memcpy(__dest_03,pvVar10,0x78);
                        local_48 = local_48 + 8;
                        if (local_48 == lVar7) break;
                        goto LAB_005272ec;
                      }
                      if (0 < iVar4) {
                        lVar12 = 0;
                        lVar8 = ((ulong)(iVar4 - 1) + 1) * 8;
                        do {
                          while (__dest_01 = *(ushort **)(*(long *)(__dest_03 + 0xc) + lVar12),
                                __dest_01 == (ushort *)0x0) {
LAB_00527490:
                            lVar12 = lVar12 + 8;
                            if (lVar12 == lVar8) goto LAB_005274a0;
                          }
                          iVar4 = *(int *)(__dest_01 + 10);
                          if (((*__dest_01 & 0x1ff) != 0x44) || (iVar4 != 1)) {
                            if (0 < iVar4) {
                              lVar11 = 0;
                              do {
                                __dest_02 = *(ushort **)(*(long *)(__dest_01 + 0xc) + lVar11);
                                if (__dest_02 != (ushort *)0x0) {
                                  iVar3 = *(int *)(__dest_02 + 10);
                                  if (((*__dest_02 & 0x1ff) == 0x44) && (iVar3 == 1)) {
                                    pvVar10 = (void *)FUN_003f5840(*param_1);
                                    if ((pvVar10 == (void *)0x0) ||
                                       (lVar13 = FUN_003f4f60(*param_1,param_3,0x3d,
                                                              **(undefined8 **)(__dest_02 + 0xc)),
                                       lVar13 == 0)) goto LAB_005273d0;
                                    *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(param_3 + 8);
                                    iVar3 = FUN_003f4c20(param_1[2],pvVar10,lVar13,*param_1);
                                    if (iVar3 == 0) goto LAB_005273d0;
                                    **(undefined8 **)(__dest_02 + 0xc) = 0;
                                    lVar13 = FUN_003f4640(*param_1,__dest_02);
                                    if ((lVar13 == 0) ||
                                       (iVar3 = FUN_003f4c20(param_1[2],pvVar10,lVar13,*param_1),
                                       iVar3 == 0)) goto LAB_005273d0;
                                    memcpy(__dest_02,pvVar10,0x78);
                                  }
                                  else if (0 < iVar3) {
                                    lVar13 = 0;
                                    do {
                                      plVar1 = (long *)(*(long *)(__dest_02 + 0xc) + lVar13);
                                      lVar13 = lVar13 + 8;
                                      if ((*plVar1 != 0) &&
                                         (iVar2 = FUN_00527200(param_1,*plVar1,param_3), iVar2 == 0)
                                         ) goto LAB_005273d0;
                                    } while (lVar13 != ((ulong)(iVar3 - 1) + 1) * 8);
                                  }
                                }
                                lVar11 = lVar11 + 8;
                              } while (lVar11 != ((ulong)(iVar4 - 1) + 1) * 8);
                            }
                            goto LAB_00527490;
                          }
                          pvVar10 = (void *)FUN_003f5840(*param_1);
                          if ((pvVar10 == (void *)0x0) ||
                             (lVar11 = FUN_003f4f60(*param_1,param_3,0x3d,
                                                    **(undefined8 **)(__dest_01 + 0xc)), lVar11 == 0
                             )) goto LAB_005273d0;
                          *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(param_3 + 8);
                          iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar11,*param_1);
                          if (iVar4 == 0) goto LAB_005273d0;
                          **(undefined8 **)(__dest_01 + 0xc) = 0;
                          lVar11 = FUN_003f4640(*param_1,__dest_01);
                          if ((lVar11 == 0) ||
                             (iVar4 = FUN_003f4c20(param_1[2],pvVar10,lVar11,*param_1), iVar4 == 0))
                          goto LAB_005273d0;
                          lVar12 = lVar12 + 8;
                          memcpy(__dest_01,pvVar10,0x78);
                        } while (lVar12 != lVar8);
                      }
                    }
LAB_005274a0:
                    local_48 = local_48 + 8;
                  } while (local_48 != lVar7);
                }
              }
              local_18 = local_18 + 8;
            } while (local_18 != lVar6);
          }
        }
        local_20 = local_20 + 8;
      } while (local_20 != lVar5);
    }
    uVar9 = 1;
  }
  return uVar9;
}

