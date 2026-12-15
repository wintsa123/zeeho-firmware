// 功能：功能未能确认；可见将 2 写入 lVar6 偏移 0x1c 处的操作。
// rea decompile_all
// name: FUN_0041f180
// address: 0x41f180
// body: available
// range: 0x41f180-0x41f6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041f180(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  
  lVar8 = 0x1200;
  lVar1 = param_1 + 0x18;
  lVar6 = 0x90;
  do {
    lVar2 = lVar6 + 1;
    *(undefined4 *)(*(long *)(param_1 + 0x38) + lVar8 + 0x18) = 1;
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x38) + lVar8);
    lVar8 = lVar8 + 0x20;
    iVar5 = FUN_003d4c00(lVar1,*puVar3,puVar3[1],lVar6);
    if (iVar5 == 0) {
      return 0;
    }
    lVar6 = lVar2;
  } while (lVar2 != 0xac);
  lVar8 = 0x1580;
  lVar6 = 0xac;
  do {
    lVar2 = lVar6 + 1;
    *(undefined4 *)(*(long *)(param_1 + 0x38) + lVar8 + 0x18) = 2;
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x38) + lVar8);
    lVar8 = lVar8 + 0x20;
    iVar5 = FUN_003d4c00(lVar1,*puVar3,puVar3[1],lVar6);
    if (iVar5 == 0) {
      return 0;
    }
    lVar6 = lVar2;
  } while (lVar2 != 0xd0);
  *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x78) = 1;
  iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x60),
                       *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x68),3);
  if (iVar5 != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x38) + 0xe58) = 1;
    iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0xe40),
                         *(undefined8 *)(*(long *)(param_1 + 0x38) + 0xe48),0x72);
    if (iVar5 != 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x10d8) = 1;
      iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x10c0),
                           *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x10c8),0x86);
      if (iVar5 != 0) {
        *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x1118) = 1;
        iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x1100),
                             *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x1108),0x88);
        if (iVar5 != 0) {
          *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x518) = 1;
          iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x500),
                               *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x508),0x28);
          if (iVar5 != 0) {
            *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x538) = 1;
            iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x520),
                                 *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x528),0x29);
            if (iVar5 != 0) {
              *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x558) = 1;
              iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x540),
                                   *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x548),0x2a);
              if (iVar5 != 0) {
                *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x578) = 1;
                iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x560),
                                     *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x568),0x2b);
                if (iVar5 != 0) {
                  *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x598) = 1;
                  iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x580),
                                       *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x588),0x2c);
                  if (iVar5 != 0) {
                    *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x5b8) = 1;
                    iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x5a0),
                                         *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x5a8),0x2d);
                    if (iVar5 != 0) {
                      *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x5d8) = 1;
                      iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x5c0),
                                           *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x5c8),0x2e);
                      if (iVar5 != 0) {
                        *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x5f8) = 1;
                        iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                    (*(long *)(param_1 + 0x38) + 0x5e0),
                                             *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x5e8),0x2f
                                            );
                        if (iVar5 != 0) {
                          *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x618) = 1;
                          iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                      (*(long *)(param_1 + 0x38) + 0x600),
                                               *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x608),
                                               0x30);
                          if (iVar5 != 0) {
                            *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x638) = 1;
                            iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                        (*(long *)(param_1 + 0x38) + 0x620),
                                                 *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x628),
                                                 0x31);
                            if (iVar5 != 0) {
                              *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x658) = 1;
                              iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                          (*(long *)(param_1 + 0x38) + 0x640),
                                                   *(undefined8 *)
                                                    (*(long *)(param_1 + 0x38) + 0x648),0x32);
                              if (iVar5 != 0) {
                                *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x678) = 1;
                                iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                            (*(long *)(param_1 + 0x38) + 0x660),
                                                     *(undefined8 *)
                                                      (*(long *)(param_1 + 0x38) + 0x668),0x33);
                                if (iVar5 != 0) {
                                  *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x698) = 1;
                                  iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                              (*(long *)(param_1 + 0x38) + 0x680),
                                                       *(undefined8 *)
                                                        (*(long *)(param_1 + 0x38) + 0x688),0x34);
                                  if (iVar5 != 0) {
                                    *(undefined4 *)(*(long *)(param_1 + 0x38) + 0xd38) = 1;
                                    iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                                (*(long *)(param_1 + 0x38) + 0xd20),
                                                         *(undefined8 *)
                                                          (*(long *)(param_1 + 0x38) + 0xd28),0x69);
                                    if (iVar5 != 0) {
                                      *(undefined4 *)(*(long *)(param_1 + 0x38) + 0xd58) = 1;
                                      iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                                  (*(long *)(param_1 + 0x38) + 0xd40
                                                                  ),*(undefined8 *)
                                                                     (*(long *)(param_1 + 0x38) +
                                                                     0xd48),0x6a);
                                      if (iVar5 != 0) {
                                        *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x1278) = 1;
                                        iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                                    (*(long *)(param_1 + 0x38) +
                                                                    0x1260),
                                                             *(undefined8 *)
                                                              (*(long *)(param_1 + 0x38) + 0x1268),
                                                             0x93);
                                        if (iVar5 != 0) {
                                          *(undefined4 *)(*(long *)(param_1 + 0x38) + 0xb58) = 2;
                                          iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                                      (*(long *)(param_1 + 0x38) +
                                                                      0xb40),
                                                               *(undefined8 *)
                                                                (*(long *)(param_1 + 0x38) + 0xb48),
                                                               0x5a);
                                          if (iVar5 != 0) {
                                            *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x6d8) = 2;
                                            iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                                        (*(long *)(param_1 + 0x38) +
                                                                        0x6c0),
                                                                 *(undefined8 *)
                                                                  (*(long *)(param_1 + 0x38) + 0x6c8
                                                                  ),0x36);
                                            if (iVar5 != 0) {
                                              *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x2f8) = 1
                                              ;
                                              iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                                          (*(long *)(param_1 + 0x38)
                                                                          + 0x2e0),
                                                                   *(undefined8 *)
                                                                    (*(long *)(param_1 + 0x38) +
                                                                    0x2e8),0x17);
                                              if (iVar5 != 0) {
                                                *(undefined4 *)(*(long *)(param_1 + 0x38) + 0xcf8) =
                                                     0;
                                                iVar5 = FUN_003d5020(lVar1,*(undefined8 *)
                                                                            (*(long *)(param_1 +
                                                                                      0x38) + 0xce0)
                                                                     ,*(undefined8 *)
                                                                       (*(long *)(param_1 + 0x38) +
                                                                       0xce8));
                                                if (iVar5 != 0) {
                                                  lVar6 = 0xd4;
                                                  lVar8 = 0x1a80;
                                                  uVar4 = *(uint *)(*(long *)(param_1 + 0x40) + 0x10
                                                                   );
                                                  uVar7 = 2;
                                                  if (3 < uVar4) {
                                                    uVar7 = 1;
                                                  }
                                                  do {
                                                    lVar2 = lVar6 + 1;
                                                    *(undefined4 *)
                                                     (*(long *)(param_1 + 0x38) + lVar8 + 0x18) =
                                                         uVar7;
                                                    puVar3 = (undefined8 *)
                                                             (*(long *)(param_1 + 0x38) + lVar8);
                                                    lVar8 = lVar8 + 0x20;
                                                    iVar5 = FUN_003d4c00(lVar1,*puVar3,puVar3[1],
                                                                         lVar6);
                                                    if (iVar5 == 0) {
                                                      return 0;
                                                    }
                                                    lVar6 = lVar2;
                                                  } while (lVar2 != 0xe9);
                                                  if (uVar4 < 4) {
                                                    return 1;
                                                  }
                                                  *(undefined4 *)
                                                   (*(long *)(param_1 + 0x38) + 0x1d38) = 1;
                                                  iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                                              (*(long *)(param_1 +
                                                                                        0x38) +
                                                                              0x1d20),
                                                                       *(undefined8 *)
                                                                        (*(long *)(param_1 + 0x38) +
                                                                        0x1d28),0xe9);
                                                  if (iVar5 != 0) {
                                                    *(undefined4 *)
                                                     (*(long *)(param_1 + 0x38) + 0x1d58) = 1;
                                                    iVar5 = FUN_003d4c00(lVar1,*(undefined8 *)
                                                                                (*(long *)(param_1 +
                                                                                          0x38) +
                                                                                0x1d40),
                                                                         *(undefined8 *)
                                                                          (*(long *)(param_1 + 0x38)
                                                                          + 0x1d48),0xea);
                                                    if (iVar5 != 0) {
                                                      lVar8 = 0x1d60;
                                                      lVar6 = 0xeb;
                                                      do {
                                                        lVar2 = lVar6 + 1;
                                                        *(undefined4 *)
                                                         (*(long *)(param_1 + 0x38) + lVar8 + 0x18)
                                                             = 2;
                                                        puVar3 = (undefined8 *)
                                                                 (*(long *)(param_1 + 0x38) + lVar8)
                                                        ;
                                                        iVar5 = FUN_003d4c00(lVar1,*puVar3,puVar3[1]
                                                                             ,lVar6);
                                                        if (iVar5 == 0) {
                                                          return 0;
                                                        }
                                                        lVar6 = *(long *)(param_1 + 0x38) + lVar8;
                                                        lVar8 = lVar8 + 0x20;
                                                        *(undefined4 *)(lVar6 + 0x1c) = 2;
                                                        lVar6 = lVar2;
                                                      } while (lVar2 != 0xf3);
                                                      return 1;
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
  return 0;
}

