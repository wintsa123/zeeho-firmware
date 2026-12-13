// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008acffb0 是否为空。
// rea decompile_all
// name: FUN_ffffff8008371e00
// address: 0xffffff8008371e00
// body: available
// range: 0xffffff8008371e00-0xffffff8008372033 inclusive
// range: 0xffffff8008372038-0xffffff800837204b inclusive
// range: 0xffffff8008372050-0xffffff8008372073 inclusive
// range: 0xffffff8008372078-0xffffff8008372223 inclusive
// range: 0xffffff8008372228-0xffffff8008372233 inclusive
// range: 0xffffff8008372238-0xffffff8008372353 inclusive
// range: 0xffffff8008372358-0xffffff800837238f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008371e00(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return 0xffffffea;
  }
  plVar4 = (long *)FUN_ffffff8008274070(param_1 + 0x10);
  plVar1 = plVar4 + -2;
  if (plVar1 == (long *)0x0) {
    return 0xffffffea;
  }
  if (plVar4[-1] == 0) {
    uVar2 = FUN_ffffff8008371d88(plVar1);
    uVar9 = (ulong)uVar2;
    if (uVar2 != 0) goto LAB_ffffff800837200c;
  }
  if (plVar4[8] != 0) {
    FUN_ffffff80083701e0(plVar1,s__02i__02i___s____s_ffffff80087de168 + 0x10);
    plVar4[8] = 0;
  }
  if ((*plVar4 == 0) &&
     (((plVar4[0xf] == 0 || (lVar7 = *(long *)(plVar4[0xf] + 8), lVar7 == 0)) ||
      ((FUN_ffffff80083701e0
                  (plVar1,&DAT_ffffff800878ac58,lVar7,*(undefined4 *)((long)plVar4 + 0x234)),
       plVar4[8] == 0 && (*plVar4 == 0)))))) {
    uVar9 = 0xffffffea;
  }
  else {
    lVar7 = 0;
    if (plVar4[-2] != 0) {
      lVar7 = FUN_ffffff8008274070(plVar4[-2] + 0x10);
      lVar7 = lVar7 + -0x10;
    }
    plVar10 = plVar4 + 0x4e;
    uVar5 = FUN_ffffff8008370ec8(plVar4[0xf],plVar10,lVar7);
    uVar9 = uVar5 & 0xffffffff;
    if (uVar5 < 0xfffffffffffff001) {
      if (uVar5 == 0) {
        uVar5 = plVar4[3];
      }
      else {
        plVar4[3] = uVar5;
      }
      uVar2 = FUN_ffffff80082748e8(plVar4,uVar5,0);
      uVar9 = (ulong)uVar2;
      if (uVar2 == 0) {
        if (_DAT_ffffff8008acffb0 != (code *)0x0) {
          (*_DAT_ffffff8008acffb0)(plVar1);
        }
        uVar2 = FUN_ffffff800836fe30(plVar1,&PTR_PTR_ffffff8008a48ed0);
        uVar9 = (ulong)uVar2;
        if (uVar2 == 0) {
          if ((plVar4[0x44] != 0) &&
             (iVar3 = FUN_ffffff80081da730(plVar4,plVar4[0x44] + 0x58,s_of_node_ffffff80087b8548),
             iVar3 != 0)) {
            FUN_ffffff8008371700(plVar1,s_Error__d_creating_of_node_link_ffffff80087b8648,iVar3);
          }
          if (plVar4[0x4e] == 0) {
            lVar8 = 0;
            lVar11 = plVar4[9];
            goto LAB_ffffff80083720cc;
          }
          uVar2 = FUN_ffffff80081da730
                            (plVar4,*(long *)(plVar4[0x4e] + 0x78) + 0x18,
                             s_subsystem_ffffff80087b8550);
          if (uVar2 == 0) {
            if (((plVar4[-2] != 0) && ((undefined **)plVar4[9] != &PTR_PTR_ffffff80089f09d8)) &&
               (uVar2 = FUN_ffffff80081da730
                                  (plVar4,plVar4[-2] + 0x10,s_Invalid_device_ffffff80087b9de8 + 8),
               uVar2 != 0)) {
LAB_ffffff8008371fa0:
              FUN_ffffff80081da4f0(plVar4,s_subsystem_ffffff80087b8550);
              goto LAB_ffffff8008371fac;
            }
            lVar8 = plVar4[8];
            if (lVar8 == 0) {
              lVar8 = *plVar4;
            }
            uVar2 = FUN_ffffff80081da730(*(long *)(plVar4[0x4e] + 0x78) + 0x18,plVar4,lVar8);
            if (uVar2 != 0) {
              FUN_ffffff80081da4f0(plVar4,s_Invalid_device_ffffff80087b9de8 + 8);
              goto LAB_ffffff8008371fa0;
            }
            lVar8 = plVar4[0x4e];
            lVar11 = plVar4[9];
            if (lVar8 == 0) {
LAB_ffffff80083720cc:
              if (lVar11 == 0) {
                uVar2 = FUN_ffffff80081db178(plVar4,plVar4[0x4f]);
                uVar9 = (ulong)uVar2;
                if (uVar2 == 0) {
LAB_ffffff80083720f8:
                  lVar6 = plVar4[0xf];
                  if (((lVar6 != 0) && (*(long *)(lVar6 + 0x68) != 0)) &&
                     ((*(long *)(lVar6 + 0x60) != 0 && ((*(byte *)(plVar4 + 0x53) & 1) == 0)))) {
                    uVar2 = FUN_ffffff800836fe30(plVar1,&PTR_FUN_ffffff8008a48e40);
                    uVar9 = (ulong)uVar2;
                    if (uVar2 != 0) {
                      FUN_ffffff80081dae38(plVar4,plVar4[0x4f]);
                      if (lVar11 != 0) goto LAB_ffffff8008372288;
                      goto LAB_ffffff8008372294;
                    }
                  }
                  uVar2 = FUN_ffffff80083745a8(plVar1);
                  uVar9 = (ulong)uVar2;
                  if (uVar2 == 0) {
                    uVar2 = FUN_ffffff800837f4d0(plVar1);
                    uVar9 = (ulong)uVar2;
                    if (uVar2 == 0) {
                      FUN_ffffff80083881a8(plVar1);
                      if (*(uint *)(plVar4 + 0x46) >> 0x14 != 0) {
                        uVar2 = FUN_ffffff800836fe30(plVar1,&PTR_DAT_ffffff8008a48eb0);
                        uVar5 = (ulong)uVar2;
                        if (uVar2 != 0) {
LAB_ffffff800837232c:
                          uVar9 = uVar5;
                          FUN_ffffff8008388230(plVar1);
                          FUN_ffffff800837f7c0(plVar1);
                          goto LAB_ffffff8008372340;
                        }
                        if (plVar4[0x4e] == 0) {
                          lVar8 = _DAT_ffffff8008acff98;
                        }
                        else {
                          lVar8 = *(long *)(plVar4[0x4e] + 0x20);
                        }
                        if (lVar8 != 0) {
                          FUN_ffffff800827cc18
                                    (auStack_10,s__u__u_ffffff8008794770,
                                     *(uint *)(plVar4 + 0x46) >> 0x14,
                                     *(uint *)(plVar4 + 0x46) & 0xfffff);
                          uVar2 = FUN_ffffff80081da730(lVar8,plVar4,auStack_10);
                          if (uVar2 != 0) {
                            uVar5 = (ulong)uVar2;
                            if (*(uint *)(plVar4 + 0x46) >> 0x14 != 0) {
                              FUN_ffffff80081d9c48(plVar4,&PTR_DAT_ffffff8008a48eb0,0);
                            }
                            goto LAB_ffffff800837232c;
                          }
                        }
                        FUN_ffffff800837e280(plVar1);
                      }
                      if (plVar4[0xf] != 0) {
                        FUN_ffffff8008045050(*(long *)(plVar4[0xf] + 0x90) + 0xf8,1,plVar1);
                      }
                      FUN_ffffff80082755e0(plVar4,0);
                      FUN_ffffff8008374760(plVar1);
                      if (lVar7 != 0) {
                        FUN_ffffff800867b878(plVar4[-1] + 0x28,*(undefined8 *)(lVar7 + 8));
                      }
                      if (plVar4[0x4e] != 0) {
                        FUN_ffffff8008681820(*(long *)(plVar4[0x4e] + 0x78) + 0x78);
                        FUN_ffffff800867b878(plVar4 + 0x4a,*(long *)(plVar4[0x4e] + 0x78) + 0xa8);
                        lVar7 = *(long *)(plVar4[0x4e] + 0x78);
                        plVar10 = *(long **)(lVar7 + 0x68);
                        if (plVar10 != (long *)(lVar7 + 0x68)) {
                          do {
                            if ((code *)plVar10[3] != (code *)0x0) {
                              (*(code *)plVar10[3])(plVar1,plVar10);
                            }
                            plVar10 = (long *)*plVar10;
                            lVar7 = *(long *)(plVar4[0x4e] + 0x78);
                          } while (plVar10 != (long *)(lVar7 + 0x68));
                        }
                        FUN_ffffff8008681908(lVar7 + 0x78);
                      }
                      goto LAB_ffffff800837200c;
                    }
LAB_ffffff8008372340:
                    FUN_ffffff8008374808(plVar1);
                  }
                  FUN_ffffff800836ff20(plVar1);
                  goto LAB_ffffff80083722a4;
                }
              }
              else {
                uVar2 = FUN_ffffff80081db178(plVar4,*(undefined8 *)(lVar11 + 8));
                uVar9 = (ulong)uVar2;
                if (uVar2 == 0) {
                  uVar2 = FUN_ffffff80081db178(plVar4,plVar4[0x4f]);
                  uVar9 = (ulong)uVar2;
                  if (uVar2 == 0) goto LAB_ffffff80083720f8;
LAB_ffffff8008372288:
                  FUN_ffffff80081dae38(plVar4,*(undefined8 *)(lVar11 + 8));
                }
              }
LAB_ffffff8008372294:
              if (lVar8 != 0) {
                FUN_ffffff80081dae38(plVar4,*(undefined8 *)(lVar8 + 0x18));
              }
            }
            else {
              uVar2 = FUN_ffffff80081db178(plVar4,*(undefined8 *)(lVar8 + 0x18));
              uVar9 = (ulong)uVar2;
              if (uVar2 == 0) goto LAB_ffffff80083720cc;
            }
LAB_ffffff80083722a4:
            FUN_ffffff8008370530(plVar1);
          }
          else {
LAB_ffffff8008371fac:
            uVar9 = (ulong)uVar2;
            FUN_ffffff80081da4f0(plVar4,s_of_node_ffffff80087b8548);
          }
          FUN_ffffff80081d9c48(plVar4,&PTR_PTR_ffffff8008a48ed0,0);
        }
        FUN_ffffff80082755e0(plVar4,1);
        lVar8 = plVar4[3];
        FUN_ffffff8008273ed8(plVar4);
        FUN_ffffff8008370a70(plVar10,lVar8);
      }
      else {
        FUN_ffffff8008370a70(plVar10,plVar4[3]);
      }
    }
    if (lVar7 != 0) {
      FUN_ffffff8008273d80(lVar7 + 0x10);
    }
  }
  FUN_ffffff8008151e68(plVar4[-1]);
  plVar4[-1] = 0;
LAB_ffffff800837200c:
  FUN_ffffff8008273d80(plVar4);
  return uVar9;
}

