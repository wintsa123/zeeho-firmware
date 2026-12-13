// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_003e7d60
// address: 0x3e7d60
// body: available
// range: 0x3e7d60-0x3e8753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003e7d60(long param_1,undefined4 param_2,int param_3,long param_4,long param_5,long param_6
                 )

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  uVar5 = FUN_0050b4a0(*(undefined4 *)(param_4 + 0x44));
  uVar6 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
  switch(param_2) {
  case 0:
    param_4 = FUN_003ed560(0,param_1,uVar5,uVar6);
    break;
  case 1:
    goto switchD_003e8254_caseD_1;
  case 2:
    param_4 = param_5;
    goto switchD_003e8254_caseD_1;
  case 3:
    thunk_FUN_004cd4c0(&local_30);
    if (uVar5 != 0) {
      uVar9 = (uVar5 - 0x10 & 0xfffffff0) + 0x10;
      if (uVar5 - 1 < 0xf) {
        uVar9 = 0;
      }
      else {
        uStack_28 = 0xf0f0f0f0b0b0b0b;
        local_30 = 0x707070703030303;
        if (uVar5 == uVar9) goto LAB_003e84ec;
      }
      uVar1 = uVar9 + 1;
      cVar4 = (char)uVar9;
      *(char *)((long)&local_30 + (ulong)uVar9) = cVar4 + '\x03';
      if (uVar1 < uVar5) {
        uVar2 = uVar9 + 2;
        *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
        if (uVar2 < uVar5) {
          uVar1 = uVar9 + 3;
          *(byte *)((long)&local_30 + (ulong)uVar2) = (byte)uVar2 | 3;
          if (uVar1 < uVar5) {
            *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
            if (uVar9 + 4 < uVar5) {
              uVar1 = uVar9 + 5;
              *(char *)((long)&local_30 + (ulong)(uVar9 + 4)) = cVar4 + '\a';
              if (uVar1 < uVar5) {
                uVar2 = uVar9 + 6;
                *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                if (uVar2 < uVar5) {
                  uVar1 = uVar9 + 7;
                  *(byte *)((long)&local_30 + (ulong)uVar2) = (byte)uVar2 | 3;
                  if (uVar1 < uVar5) {
                    *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                    if (uVar9 + 8 < uVar5) {
                      uVar1 = uVar9 + 9;
                      *(char *)((long)&local_30 + (ulong)(uVar9 + 8)) = cVar4 + '\v';
                      if (uVar1 < uVar5) {
                        uVar2 = uVar9 + 10;
                        *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                        if (uVar2 < uVar5) {
                          uVar1 = uVar9 + 0xb;
                          *(byte *)((long)&local_30 + (ulong)uVar2) = (byte)uVar2 | 3;
                          if (uVar1 < uVar5) {
                            *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                            if (uVar9 + 0xc < uVar5) {
                              uVar1 = uVar9 + 0xd;
                              *(char *)((long)&local_30 + (ulong)(uVar9 + 0xc)) = cVar4 + '\x0f';
                              if (uVar1 < uVar5) {
                                uVar9 = uVar9 + 0xe;
                                *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                                if (uVar9 < uVar5) {
                                  *(byte *)((long)&local_30 + (ulong)uVar9) = (byte)uVar9 | 3;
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
LAB_003e84ec:
    param_4 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                 *(undefined4 *)(param_4 + 0x44),local_30,uStack_28,param_4);
    break;
  case 4:
    thunk_FUN_004cd4c0(&local_30);
    if (uVar5 != 0) {
      uVar9 = (uVar5 - 0x10 & 0xfffffff0) + 0x10;
      if (uVar5 - 1 < 0xf) {
        uVar9 = 0;
      }
      else {
        uStack_28 = 0xf0f0f0f0b0b0b0b;
        local_30 = 0x707070703030303;
        if (uVar5 == uVar9) goto LAB_003e86c4;
      }
      uVar1 = uVar9 + 1;
      cVar4 = (char)uVar9;
      *(char *)((long)&local_30 + (ulong)uVar9) = cVar4 + '\x03';
      if (uVar1 < uVar5) {
        uVar2 = uVar9 + 2;
        *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
        if (uVar2 < uVar5) {
          uVar1 = uVar9 + 3;
          *(byte *)((long)&local_30 + (ulong)uVar2) = (byte)uVar2 | 3;
          if (uVar1 < uVar5) {
            *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
            if (uVar9 + 4 < uVar5) {
              uVar1 = uVar9 + 5;
              *(char *)((long)&local_30 + (ulong)(uVar9 + 4)) = cVar4 + '\a';
              if (uVar1 < uVar5) {
                uVar2 = uVar9 + 6;
                *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                if (uVar2 < uVar5) {
                  uVar1 = uVar9 + 7;
                  *(byte *)((long)&local_30 + (ulong)uVar2) = (byte)uVar2 | 3;
                  if (uVar1 < uVar5) {
                    *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                    if (uVar9 + 8 < uVar5) {
                      uVar1 = uVar9 + 9;
                      *(char *)((long)&local_30 + (ulong)(uVar9 + 8)) = cVar4 + '\v';
                      if (uVar1 < uVar5) {
                        uVar2 = uVar9 + 10;
                        *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                        if (uVar2 < uVar5) {
                          uVar1 = uVar9 + 0xb;
                          *(byte *)((long)&local_30 + (ulong)uVar2) = (byte)uVar2 | 3;
                          if (uVar1 < uVar5) {
                            *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                            if (uVar9 + 0xc < uVar5) {
                              uVar1 = uVar9 + 0xd;
                              *(char *)((long)&local_30 + (ulong)(uVar9 + 0xc)) = cVar4 + '\x0f';
                              if (uVar1 < uVar5) {
                                uVar9 = uVar9 + 0xe;
                                *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                                if (uVar9 < uVar5) {
                                  *(byte *)((long)&local_30 + (ulong)uVar9) = (byte)uVar9 | 3;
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
LAB_003e86c4:
    param_4 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                 *(undefined4 *)(param_4 + 0x44),local_30,uStack_28,param_5);
    break;
  case 5:
    if (4 < uVar5) {
      FUN_003eeb00(&local_30,4,uVar5);
      param_4 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                   *(undefined4 *)(param_4 + 0x44),local_30,uStack_28,param_6);
      break;
    }
    param_4 = param_6;
    goto switchD_003e8254_caseD_1;
  case 6:
    thunk_FUN_004cd4c0(&local_30);
    if (uVar5 != 0) {
      memset(&local_30,3,(ulong)(uVar5 - 1) + 1);
    }
    param_4 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                 *(undefined4 *)(param_4 + 0x44),local_30,uStack_28,param_6);
    break;
  default:
    uVar3 = *(undefined4 *)(param_4 + 0x44);
    thunk_FUN_004cd4c0(&local_30);
    if (uVar5 != 0) {
      uVar9 = (uVar5 - 0x10 & 0xfffffff0) + 0x10;
      if (uVar5 - 1 < 0xf) {
        uVar9 = 0;
      }
      else {
        uStack_28 = 0xf0f0f0f0b0b0b0b;
        local_30 = 0x707070703030303;
        if (uVar5 == uVar9) goto LAB_003e7f60;
      }
      uVar1 = uVar9 + 1;
      cVar4 = (char)uVar9;
      *(char *)((long)&local_30 + (ulong)uVar9) = cVar4 + '\x03';
      if (uVar1 < uVar5) {
        uVar2 = uVar9 + 2;
        *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
        if (uVar2 < uVar5) {
          uVar1 = uVar9 + 3;
          *(byte *)((long)&local_30 + (ulong)uVar2) = (byte)uVar2 | 3;
          if (uVar1 < uVar5) {
            *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
            if (uVar9 + 4 < uVar5) {
              uVar1 = uVar9 + 5;
              *(char *)((long)&local_30 + (ulong)(uVar9 + 4)) = cVar4 + '\a';
              if (uVar1 < uVar5) {
                uVar2 = uVar9 + 6;
                *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                if (uVar2 < uVar5) {
                  uVar1 = uVar9 + 7;
                  *(byte *)((long)&local_30 + (ulong)uVar2) = (byte)uVar2 | 3;
                  if (uVar1 < uVar5) {
                    *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                    if (uVar9 + 8 < uVar5) {
                      uVar1 = uVar9 + 9;
                      *(char *)((long)&local_30 + (ulong)(uVar9 + 8)) = cVar4 + '\v';
                      if (uVar1 < uVar5) {
                        uVar2 = uVar9 + 10;
                        *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                        if (uVar2 < uVar5) {
                          uVar1 = uVar9 + 0xb;
                          *(byte *)((long)&local_30 + (ulong)uVar2) = (byte)uVar2 | 3;
                          if (uVar1 < uVar5) {
                            *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                            if (uVar9 + 0xc < uVar5) {
                              uVar1 = uVar9 + 0xd;
                              *(char *)((long)&local_30 + (ulong)(uVar9 + 0xc)) = cVar4 + '\x0f';
                              if (uVar1 < uVar5) {
                                uVar9 = uVar9 + 0xe;
                                *(byte *)((long)&local_30 + (ulong)uVar1) = (byte)uVar1 | 3;
                                if (uVar9 < uVar5) {
                                  *(byte *)((long)&local_30 + (ulong)uVar9) = (byte)uVar9 | 3;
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
LAB_003e7f60:
    lVar7 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar3
                               ,local_30,uStack_28,param_5);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = FUN_003ed560(0x3ff0000000000000,param_1,uVar5,uVar6);
    if (lVar8 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),10,uVar3,
                         lVar8,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    lVar8 = thunk_FUN_004d1400(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),uVar3
                               ,local_30,uStack_28,param_4);
    if (lVar8 == 0) {
      return 0;
    }
    lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0xa1,uVar3,
                         lVar8,lVar7);
    if (lVar7 == 0) {
      return 0;
    }
    local_8 = FUN_003ed560(0x3ff0000000000000,param_1,uVar5,uVar6);
    if (local_8 == 0) {
      return 0;
    }
    local_10 = lVar7;
    thunk_FUN_004cd620(&local_20);
    if (uVar5 != 0) {
      uVar9 = (uVar5 - 0x10 & 0xfffffff0) + 0x10;
      if (uVar5 - 1 < 0xf) {
        uVar9 = 0;
      }
      else {
        local_20 = 0x100000001000000;
        uStack_18 = 0x100000001000000;
        if (uVar5 == uVar9) goto LAB_003e81fc;
      }
      uVar1 = uVar9 + 1;
      *(undefined1 *)((long)&local_20 + (ulong)uVar9) = 0;
      if (uVar1 < uVar5) {
        *(bool *)((long)&local_20 + (ulong)uVar1) = (uVar1 & 3) == 3;
        if (uVar9 + 2 < uVar5) {
          uVar1 = uVar9 + 3;
          *(undefined1 *)((long)&local_20 + (ulong)(uVar9 + 2)) = 0;
          if (uVar1 < uVar5) {
            *(bool *)((long)&local_20 + (ulong)uVar1) = (uVar1 & 3) == 3;
            if (uVar9 + 4 < uVar5) {
              uVar1 = uVar9 + 5;
              *(undefined1 *)((long)&local_20 + (ulong)(uVar9 + 4)) = 0;
              if (uVar1 < uVar5) {
                *(bool *)((long)&local_20 + (ulong)uVar1) = (uVar1 & 3) == 3;
                if (uVar9 + 6 < uVar5) {
                  uVar1 = uVar9 + 7;
                  *(undefined1 *)((long)&local_20 + (ulong)(uVar9 + 6)) = 0;
                  if (uVar1 < uVar5) {
                    *(bool *)((long)&local_20 + (ulong)uVar1) = (uVar1 & 3) == 3;
                    if (uVar9 + 8 < uVar5) {
                      uVar1 = uVar9 + 9;
                      *(undefined1 *)((long)&local_20 + (ulong)(uVar9 + 8)) = 0;
                      if (uVar1 < uVar5) {
                        *(bool *)((long)&local_20 + (ulong)uVar1) = (uVar1 & 3) == 3;
                        if (uVar9 + 10 < uVar5) {
                          uVar1 = uVar9 + 0xb;
                          *(undefined1 *)((long)&local_20 + (ulong)(uVar9 + 10)) = 0;
                          if (uVar1 < uVar5) {
                            *(bool *)((long)&local_20 + (ulong)uVar1) = (uVar1 & 3) == 3;
                            if (uVar9 + 0xc < uVar5) {
                              uVar1 = uVar9 + 0xd;
                              *(undefined1 *)((long)&local_20 + (ulong)(uVar9 + 0xc)) = 0;
                              if (uVar1 < uVar5) {
                                uVar9 = uVar9 + 0xe;
                                *(bool *)((long)&local_20 + (ulong)uVar1) = (uVar1 & 3) == 3;
                                if (uVar9 < uVar5) {
                                  *(bool *)((long)&local_20 + (ulong)uVar9) = (uVar9 & 3) == 3;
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
LAB_003e81fc:
    param_4 = thunk_FUN_004d0fa0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),
                                 *(undefined4 *)(lVar7 + 0x44),local_20,uStack_18,2,&local_10);
  }
  if (param_4 != 0) {
switchD_003e8254_caseD_1:
    if (param_3 == 0) {
      return param_4;
    }
    lVar7 = FUN_003ed560(0x3ff0000000000000,param_1,uVar5,uVar6);
    if (lVar7 != 0) {
      lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),10,
                           *(undefined4 *)(param_4 + 0x44),lVar7,param_4);
      return lVar7;
    }
  }
  return 0;
}

