// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fcb2d0
// address: 0xfcb2d0
// body: available
// range: 0xfcb2d0-0xfcb6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcb2d0(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  undefined2 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined2 *puVar8;
  
  *param_1 = *param_2;
  param_1[2] = param_2[2];
  lVar3 = FUN_0102a4f4(param_3,(ulong)(uint)param_2[2] * 0xb8);
  *(long *)(param_1 + 4) = lVar3;
  if (lVar3 != 0) {
    if (param_2[2] == 0) {
LAB_00fcb378:
      param_1[6] = param_2[6];
      lVar3 = FUN_0102a4f4(param_3,(ulong)(uint)param_2[6] * 0xb8);
      *(long *)(param_1 + 8) = lVar3;
      if (lVar3 != 0) {
        if (param_2[6] == 0) {
LAB_00fcb3e8:
          param_1[10] = param_2[10];
          lVar3 = FUN_0102a4f4(param_3,(ulong)(uint)param_2[10] * 0xb8);
          *(long *)(param_1 + 0xc) = lVar3;
          if (lVar3 != 0) {
            if (param_2[10] == 0) {
LAB_00fcb458:
              param_1[0xe] = param_2[0xe];
              lVar3 = FUN_0102a4f4(param_3,(ulong)(uint)param_2[0xe] * 0xb8);
              *(long *)(param_1 + 0x10) = lVar3;
              if (lVar3 != 0) {
                if (param_2[0xe] == 0) {
LAB_00fcb4c8:
                  param_1[0x12] = param_2[0x12];
                  lVar3 = FUN_0102a4f4(param_3,(ulong)(uint)param_2[0x12] * 0xb8);
                  *(long *)(param_1 + 0x14) = lVar3;
                  if (lVar3 != 0) {
                    if (param_2[0x12] == 0) {
LAB_00fcb538:
                      iVar2 = FUN_00fcaef8(param_1 + 0x16,param_2 + 0x16,param_3);
                      if (iVar2 != 0) {
                        param_1[0x1a] = param_2[0x1a];
                        if (param_2[0x1a] != 0) {
                          __dest = (void *)FUN_0102a4f4(param_3,(ulong)(uint)param_2[0x1a] << 2);
                          *(void **)(param_1 + 0x1c) = __dest;
                          if (__dest == (void *)0x0) {
                            return 0;
                          }
                          memcpy(__dest,*(void **)(param_2 + 0x1c),(ulong)(uint)param_2[0x1a] << 2);
                        }
                        param_1[0x1e] = param_2[0x1e];
                        lVar3 = FUN_0102a4f4(param_3,(ulong)(uint)param_2[0x1e] << 7);
                        *(long *)(param_1 + 0x20) = lVar3;
                        if (lVar3 != 0) {
                          if (param_2[0x1e] == 0) {
LAB_00fcb5ec:
                            if (*(long *)(param_2 + 0x22) == 0) {
                              return 1;
                            }
                            puVar4 = (undefined2 *)FUN_0102a4f4(param_3,0x18);
                            *(undefined2 **)(param_1 + 0x22) = puVar4;
                            if (puVar4 != (undefined2 *)0x0) {
                              puVar8 = *(undefined2 **)(param_2 + 0x22);
                              *puVar4 = *puVar8;
                              puVar4[1] = puVar8[1];
                              puVar4[2] = puVar8[2];
                              puVar4[3] = puVar8[3];
                              *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar8 + 4);
                              lVar3 = FUN_0102a4f4(param_3,(ulong)*(uint *)(puVar8 + 4) << 2);
                              *(long *)(puVar4 + 8) = lVar3;
                              if (lVar3 != 0) {
                                if (*(int *)(puVar8 + 4) == 0) {
                                  return 1;
                                }
                                uVar7 = 0;
                                while( true ) {
                                  lVar5 = uVar7 * 4;
                                  lVar6 = *(long *)(puVar8 + 8);
                                  uVar1 = (int)uVar7 + 1;
                                  uVar7 = (ulong)uVar1;
                                  *(undefined2 *)(lVar3 + lVar5) = *(undefined2 *)(lVar6 + lVar5);
                                  *(undefined2 *)(lVar3 + lVar5 + 2) =
                                       *(undefined2 *)(lVar6 + lVar5 + 2);
                                  if (*(uint *)(puVar8 + 4) <= uVar1) break;
                                  lVar3 = *(long *)(puVar4 + 8);
                                }
                                return 1;
                              }
                            }
                          }
                          else {
                            uVar7 = 0;
                            while( true ) {
                              lVar5 = uVar7 * 0x80;
                              uVar1 = (int)uVar7 + 1;
                              uVar7 = (ulong)uVar1;
                              iVar2 = FUN_00fca4b4(lVar3 + lVar5,*(long *)(param_2 + 0x20) + lVar5,
                                                   param_3);
                              if (iVar2 == 0) break;
                              if ((uint)param_2[0x1e] <= uVar1) goto LAB_00fcb5ec;
                              lVar3 = *(long *)(param_1 + 0x20);
                            }
                          }
                        }
                      }
                    }
                    else {
                      uVar7 = 0;
                      while( true ) {
                        lVar5 = uVar7 * 0xb8;
                        uVar1 = (int)uVar7 + 1;
                        uVar7 = (ulong)uVar1;
                        iVar2 = FUN_00fcaba0(lVar3 + lVar5,*(long *)(param_2 + 0x14) + lVar5,param_3
                                            );
                        if (iVar2 == 0) break;
                        if ((uint)param_2[0x12] <= uVar1) goto LAB_00fcb538;
                        lVar3 = *(long *)(param_1 + 0x14);
                      }
                    }
                  }
                }
                else {
                  uVar7 = 0;
                  while( true ) {
                    lVar5 = uVar7 * 0xb8;
                    uVar1 = (int)uVar7 + 1;
                    uVar7 = (ulong)uVar1;
                    iVar2 = FUN_00fcaba0(lVar3 + lVar5,*(long *)(param_2 + 0x10) + lVar5,param_3);
                    if (iVar2 == 0) break;
                    if ((uint)param_2[0xe] <= uVar1) goto LAB_00fcb4c8;
                    lVar3 = *(long *)(param_1 + 0x10);
                  }
                }
              }
            }
            else {
              uVar7 = 0;
              while( true ) {
                lVar5 = uVar7 * 0xb8;
                uVar1 = (int)uVar7 + 1;
                uVar7 = (ulong)uVar1;
                iVar2 = FUN_00fcaba0(lVar3 + lVar5,*(long *)(param_2 + 0xc) + lVar5,param_3);
                if (iVar2 == 0) break;
                if ((uint)param_2[10] <= uVar1) goto LAB_00fcb458;
                lVar3 = *(long *)(param_1 + 0xc);
              }
            }
          }
        }
        else {
          uVar7 = 0;
          while( true ) {
            lVar5 = uVar7 * 0xb8;
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar1;
            iVar2 = FUN_00fcaba0(lVar3 + lVar5,*(long *)(param_2 + 8) + lVar5,param_3);
            if (iVar2 == 0) break;
            if ((uint)param_2[6] <= uVar1) goto LAB_00fcb3e8;
            lVar3 = *(long *)(param_1 + 8);
          }
        }
      }
    }
    else {
      uVar7 = 0;
      while( true ) {
        lVar5 = uVar7 * 0xb8;
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
        iVar2 = FUN_00fcaba0(lVar3 + lVar5,*(long *)(param_2 + 4) + lVar5,param_3);
        if (iVar2 == 0) break;
        if ((uint)param_2[2] <= uVar1) goto LAB_00fcb378;
        lVar3 = *(long *)(param_1 + 4);
      }
    }
  }
  return 0;
}

