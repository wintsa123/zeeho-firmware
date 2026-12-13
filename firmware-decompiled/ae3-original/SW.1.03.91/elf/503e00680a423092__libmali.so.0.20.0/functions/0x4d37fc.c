// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_004d37fc
// address: 0x4d37fc
// body: available
// range: 0x4d37fc-0x4d37ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004d37fc(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar7 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar7 == param_3) {
    return param_2;
  }
  uVar8 = FUN_0050b480(*(undefined4 *)(param_2 + 0x44));
  uVar9 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  uVar8 = FUN_0050b420(uVar8,uVar9,param_3);
  if (param_3 == 0) {
    uVar7 = 2;
    uStack_10 = CONCAT62(uStack_10._2_6_,0xffff);
LAB_004d39f4:
    *(undefined1 *)((long)&uStack_10 + (ulong)uVar7) = 0xff;
    if (uVar7 + 1 != 0x10) {
      *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 1)) = 0xff;
      if (uVar7 + 2 != 0x10) {
        *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 2)) = 0xff;
        if (uVar7 + 3 != 0x10) {
          *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 3)) = 0xff;
          if (uVar7 + 4 != 0x10) {
            *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 4)) = 0xff;
            if (uVar7 + 5 != 0x10) {
              *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 5)) = 0xff;
              if (uVar7 + 6 != 0x10) {
                *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 6)) = 0xff;
                if (uVar7 + 7 != 0x10) {
                  *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 7)) = 0xff;
                  if (uVar7 + 8 != 0x10) {
                    *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 8)) = 0xff;
                    if (uVar7 + 9 != 0x10) {
                      *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 9)) = 0xff;
                      if (uVar7 + 10 != 0x10) {
                        *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 10)) = 0xff;
                        if (uVar7 + 0xb != 0x10) {
                          *(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 0xb)) = 0xff;
                          if ((uVar7 + 0xc != 0x10) &&
                             (*(undefined1 *)((long)&uStack_10 + (ulong)(uVar7 + 0xc)) = 0xff,
                             uVar7 == 2)) {
                            uStack_8 = CONCAT17(0xff,(undefined7)uStack_8);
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
LAB_004d3afc:
    uVar12 = (ulong)(param_3 - 1);
    if (param_3 == 0) goto LAB_004d3b14;
  }
  else {
    uVar12 = (ulong)(param_3 - 1);
    uVar7 = (param_3 - 0x10 & 0xfffffff0) + 0x10;
    if (param_3 - 1 < 0xf) {
      uVar7 = 0;
LAB_004d3880:
      uVar1 = uVar7 + 1;
      *(char *)((long)&uStack_10 + (ulong)uVar7) = (char)uVar7;
      if (uVar1 < param_3) {
        uVar2 = uVar7 + 2;
        *(char *)((long)&uStack_10 + (ulong)uVar1) = (char)uVar1;
        if (uVar2 < param_3) {
          uVar1 = uVar7 + 3;
          *(char *)((long)&uStack_10 + (ulong)uVar2) = (char)uVar2;
          if (uVar1 < param_3) {
            uVar2 = uVar7 + 4;
            *(char *)((long)&uStack_10 + (ulong)uVar1) = (char)uVar1;
            if (uVar2 < param_3) {
              uVar1 = uVar7 + 5;
              *(char *)((long)&uStack_10 + (ulong)uVar2) = (char)uVar2;
              if (uVar1 < param_3) {
                uVar2 = uVar7 + 6;
                *(char *)((long)&uStack_10 + (ulong)uVar1) = (char)uVar1;
                if (uVar2 < param_3) {
                  uVar1 = uVar7 + 7;
                  *(char *)((long)&uStack_10 + (ulong)uVar2) = (char)uVar2;
                  if (uVar1 < param_3) {
                    uVar2 = uVar7 + 8;
                    *(char *)((long)&uStack_10 + (ulong)uVar1) = (char)uVar1;
                    if (uVar2 < param_3) {
                      uVar1 = uVar7 + 9;
                      *(char *)((long)&uStack_10 + (ulong)uVar2) = (char)uVar2;
                      if (uVar1 < param_3) {
                        uVar2 = uVar7 + 10;
                        *(char *)((long)&uStack_10 + (ulong)uVar1) = (char)uVar1;
                        if (uVar2 < param_3) {
                          uVar1 = uVar7 + 0xb;
                          *(char *)((long)&uStack_10 + (ulong)uVar2) = (char)uVar2;
                          if (uVar1 < param_3) {
                            uVar2 = uVar7 + 0xc;
                            *(char *)((long)&uStack_10 + (ulong)uVar1) = (char)uVar1;
                            if (uVar2 < param_3) {
                              uVar1 = uVar7 + 0xd;
                              *(char *)((long)&uStack_10 + (ulong)uVar2) = (char)uVar2;
                              if (uVar1 < param_3) {
                                uVar7 = uVar7 + 0xe;
                                *(char *)((long)&uStack_10 + (ulong)uVar1) = (char)uVar1;
                                if (uVar7 < param_3) {
                                  *(char *)((long)&uStack_10 + (ulong)uVar7) = (char)uVar7;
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
      if (param_3 < 0x10) {
        *(undefined1 *)((long)&uStack_10 + (ulong)param_3) = 0xff;
        if (param_3 + 1 != 0x10) {
          uVar7 = param_3 + 2;
          *(undefined1 *)((long)&uStack_10 + (ulong)(param_3 + 1)) = 0xff;
          if (uVar7 != 0x10) goto LAB_004d39f4;
          goto LAB_004d3afc;
        }
      }
    }
    else {
      uStack_8 = 0xf0e0d0c0b0a0908;
      uStack_10 = 0x706050403020100;
      if (param_3 != uVar7) goto LAB_004d3880;
    }
  }
  memset(&uStack_10,0,uVar12 + 1);
LAB_004d3b14:
  uVar5 = uStack_8;
  uVar4 = uStack_10;
  lVar11 = FUN_004c8f40(*(undefined8 *)(param_2 + 0x50),0x49,uVar8);
  if ((lVar11 != 0) && (iVar10 = FUN_004d0e60(lVar11,0,param_2), iVar10 != 0)) {
    *(undefined8 *)(lVar11 + 0x98) = uVar4;
    *(undefined8 *)(lVar11 + 0xa0) = uVar5;
    uVar3 = *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428);
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = 1;
    if ((*(char *)(param_1 + 0x94) != '\0') ||
       (((cVar6 = FUN_004aebe0(param_1,8), cVar6 == '\0' ||
         (cVar6 = FUN_004aebe0(param_1,2), cVar6 != '\0')) ||
        (lVar11 = FUN_004b2b80(param_1,lVar11), lVar11 != 0)))) {
      *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = uVar3;
      return lVar11;
    }
  }
  return 0;
}

