// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080373a0
// address: 0xffffff80080373a0
// body: available
// range: 0xffffff80080373a0-0xffffff8008037483 inclusive
// range: 0xffffff8008037488-0xffffff8008037503 inclusive
// range: 0xffffff8008037508-0xffffff800803756b inclusive
// range: 0xffffff8008037570-0xffffff80080375db inclusive
// range: 0xffffff80080375e0-0xffffff800803771b inclusive
// range: 0xffffff8008037720-0xffffff800803773b inclusive
// range: 0xffffff8008037740-0xffffff800803774b inclusive
// range: 0xffffff8008037750-0xffffff80080377ab inclusive
// range: 0xffffff80080377b0-0xffffff80080377c3 inclusive
// range: 0xffffff80080377c8-0xffffff80080377d3 inclusive
// range: 0xffffff80080377d8-0xffffff80080377f3 inclusive
// range: 0xffffff80080377f8-0xffffff800803782b inclusive
// range: 0xffffff8008037830-0xffffff8008037883 inclusive
// range: 0xffffff8008037888-0xffffff8008037ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080373a0(int param_1,uint *param_2,ulong param_3,long param_4,ulong param_5)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *local_10;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  iVar4 = FUN_ffffff8008232f10(param_1,param_2,param_3,param_4,param_5);
  if ((long)iVar4 != 0xffffffffffffffda) {
    return (long)iVar4;
  }
  if (param_1 == 0x20) {
    iVar4 = FUN_ffffff80080f38d8();
    return (long)iVar4;
  }
  if (param_1 < 0x21) {
    if (param_1 == 0xe) {
      if (param_2 == (uint *)0x0) {
        return 0;
      }
    }
    else if (param_1 < 0xf) {
      if (param_1 == 3) {
        return *(ulong *)(*(long *)(lVar5 + 0x358) + 0x2e0) & 3;
      }
      if (param_1 < 4) {
        if (param_1 == 1) {
          if (param_2 < (uint *)0x41) {
            *(int *)(lVar5 + 0x3b0) = (int)param_2;
            return 0;
          }
        }
        else if (param_1 == 2) {
          bVar3 = (uint *)0xfffffffffffffffb < param_2;
          puVar1 = param_2 + 1;
          uVar6 = 0;
          if (!bVar3 || puVar1 == (uint *)0x0) {
            uVar6 = *(ulong *)(lVar5 + 8);
          }
          if (bVar3) {
            puVar1 = (uint *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar1,~uVar6) || CARRY8((long)puVar1 + ~uVar6,(ulong)bVar3)) &&
               puVar1 != (uint *)(uVar6 + !bVar3))) {
            lVar9 = sp_el0;
            if (((ulong)param_2 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_2 = (uint *)0x0;
            }
            *param_2 = *(uint *)(lVar5 + 0x3b0);
            return 0;
          }
          return 0xfffffffffffffff2;
        }
      }
      else if (param_1 == 4) {
        if (param_2 < (uint *)0x2) {
          FUN_ffffff8008164368(*(undefined8 *)(lVar5 + 0x358),(ulong)param_2 & 0xffffffff);
          return 0;
        }
      }
      else if (param_1 == 0xd) {
        return 0;
      }
    }
    else {
      if (param_1 == 0x1d) {
        if (param_2 == (uint *)0x0) {
          *(undefined8 *)(lVar5 + 0x7a8) = *(undefined8 *)(lVar5 + 0x7b0);
          return 0;
        }
        *(uint **)(lVar5 + 0x7a8) = param_2;
        return 0;
      }
      if (param_1 < 0x1e) {
        if (param_1 == 0xf) {
          local_1 = 0;
          lVar9 = FUN_ffffff8008299688(&local_10,param_2,0xf);
          if (-1 < lVar9) {
            FUN_ffffff8008163aa8(lVar5,&local_10,0);
            return 0;
          }
        }
        else {
          if (param_1 != 0x10) {
            return 0xffffffffffffffea;
          }
          FUN_ffffff8008162238(&local_10,0x10,lVar5);
          bVar3 = (uint *)0xffffffffffffffef < param_2;
          puVar1 = param_2 + 4;
          uVar6 = 0;
          if (!bVar3 || puVar1 == (uint *)0x0) {
            uVar6 = *(ulong *)(lVar5 + 8);
          }
          if (bVar3) {
            puVar1 = (uint *)0xffffffffffffffff;
          }
          if ((!CARRY8((ulong)puVar1,~uVar6) && !CARRY8((long)puVar1 + ~uVar6,(ulong)bVar3) ||
               puVar1 == (uint *)(uVar6 + !bVar3)) &&
             (lVar5 = FUN_ffffff800826fd00(param_2,&local_10,0x10), lVar5 == 0)) {
            return 0;
          }
        }
        return 0xfffffffffffffff2;
      }
      if (param_1 == 0x1e) {
        return *(ulong *)(lVar5 + 0x7a8);
      }
      if (param_1 == 0x1f) {
        iVar4 = FUN_ffffff80080f3968();
        return (long)iVar4;
      }
    }
  }
  else if (param_1 == 0x26) {
    if ((param_2 == (uint *)0x1 && param_3 == 0) && (param_4 == 0 && param_5 == 0)) {
      FUN_ffffff800826f480(0,lVar5 + 0x3d0);
      return 0;
    }
  }
  else if (param_1 < 0x27) {
    if (param_1 == 0x23) {
      iVar4 = FUN_ffffff8008034ad0((ulong)param_2 & 0xffffffff,param_3,param_4,param_5);
      return (long)iVar4;
    }
    if (param_1 < 0x24) {
      if (param_1 == 0x21) {
        if (param_4 == 0 && param_5 == 0) {
          if (param_2 == (uint *)0x0) {
            if (param_3 == 0) {
              lVar5 = sp_el0;
              *(uint *)(lVar5 + 0x2c) = *(uint *)(lVar5 + 0x2c) & 0xffffff7f;
              return 0;
            }
          }
          else if (param_2 == (uint *)0x1) {
            lVar5 = sp_el0;
            uVar2 = *(uint *)(lVar5 + 0x2c);
            *(uint *)(lVar5 + 0x2c) = uVar2 | 0x80;
            if (param_3 == 1) {
              *(uint *)(lVar5 + 0x2c) = uVar2 | 0x8000080;
              return 0;
            }
            if (param_3 == 0) {
              *(uint *)(lVar5 + 0x2c) = uVar2 & 0xf7ffffff | 0x80;
              return 0;
            }
            if (param_3 == 2) {
              *(uint *)(lVar5 + 0x2c) = uVar2 & 0xf7ffff7f;
              return 0;
            }
          }
        }
      }
      else if ((param_1 == 0x22) &&
              ((param_4 == 0 && param_5 == 0) && (param_2 == (uint *)0x0 && param_3 == 0))) {
        lVar5 = sp_el0;
        if ((*(uint *)(lVar5 + 0x2c) >> 7 & 1) == 0) {
          return 2;
        }
        return (ulong)(*(uint *)(lVar5 + 0x2c) >> 0x1b) & 1;
      }
    }
    else {
      if (param_1 == 0x24) {
        *(byte *)(*(long *)(lVar5 + 0x610) + 0x70) =
             *(byte *)(*(long *)(lVar5 + 0x610) + 0x70) & 0xfe | param_2 != (uint *)0x0;
        return 0;
      }
      if (param_1 == 0x25) {
        bVar3 = (uint *)0xfffffffffffffffb < param_2;
        puVar1 = param_2 + 1;
        uVar6 = 0;
        if (!bVar3 || puVar1 == (uint *)0x0) {
          uVar6 = *(ulong *)(lVar5 + 8);
        }
        if (bVar3) {
          puVar1 = (uint *)0xffffffffffffffff;
        }
        if (!((CARRY8((ulong)puVar1,~uVar6) || CARRY8((long)puVar1 + ~uVar6,(ulong)bVar3)) &&
             puVar1 != (uint *)(uVar6 + !bVar3))) {
          lVar9 = sp_el0;
          if (((ulong)param_2 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_2 = (uint *)0x0;
          }
          *param_2 = *(byte *)(*(long *)(lVar5 + 0x610) + 0x70) & 1;
          return 0;
        }
        return 0xfffffffffffffff2;
      }
    }
  }
  else if (param_1 == 0x2a) {
    if ((param_4 == 0 && param_5 == 0) && (param_2 == (uint *)0x0 && param_3 == 0)) {
      return *(ulong *)(*(long *)(lVar5 + 0x358) + 0xe0) >> 0x1e & 1;
    }
  }
  else if (param_1 < 0x2b) {
    if (param_1 == 0x27) {
      if ((param_4 == 0 && param_5 == 0) && (param_2 == (uint *)0x0 && param_3 == 0)) {
        return *(ulong *)(lVar5 + 0x3d0) & 1;
      }
    }
    else if ((param_1 == 0x29) && (param_3 == 0 && (param_4 == 0 && param_5 == 0))) {
      iVar4 = FUN_ffffff8008681e38(*(long *)(lVar5 + 0x358) + 0x68);
      if (iVar4 != 0) {
        return 0xfffffffffffffffc;
      }
      lVar9 = *(long *)(lVar5 + 0x358);
      if (param_2 == (uint *)0x0) {
        *(ulong *)(lVar9 + 0xe0) = *(ulong *)(lVar9 + 0xe0) & 0xffffffffbfffffff;
      }
      else {
        *(ulong *)(lVar9 + 0xe0) = *(ulong *)(lVar9 + 0xe0) | 0x40000000;
      }
      FUN_ffffff8008071a58(*(long *)(lVar5 + 0x358) + 0x68);
      return 0;
    }
  }
  else if (param_1 == 0x35) {
    if (param_4 == 0 && param_5 == 0) {
      iVar4 = FUN_ffffff8008017a70(lVar5,param_2,param_3);
      return (long)iVar4;
    }
  }
  else if (param_1 == 0x53564d41) {
    if (((param_3 & 0xfff) == 0) &&
       (uVar6 = param_4 + 0xfffU & 0xfffffffffffff000, param_4 == 0 || uVar6 != 0)) {
      uVar6 = param_3 + uVar6;
      if (param_3 <= uVar6) {
        if (param_3 == uVar6) {
          return 0;
        }
        uVar11 = 0xffffffffffffffea;
        lVar5 = *(long *)(lVar5 + 0x358) + 0x68;
        FUN_ffffff8008681dc8(lVar5);
        if (param_2 == (uint *)0x0) {
          lVar9 = sp_el0;
          puVar7 = (ulong *)FUN_ffffff80081385e8(*(undefined8 *)(lVar9 + 0x358),param_3,&local_10);
          if (puVar7 != (ulong *)0x0) {
            uVar8 = *puVar7;
            if (uVar8 < param_3) {
              uVar8 = *puVar7;
              local_10 = puVar7;
            }
            uVar11 = 0;
            lVar9 = sp_el0;
            do {
              uVar12 = param_3;
              if (param_3 < uVar8) {
                if (uVar6 <= uVar8) break;
                uVar11 = 0xfffffffffffffff4;
                uVar12 = uVar8;
              }
              param_3 = uVar6;
              if (puVar7[1] < uVar6) {
                param_3 = puVar7[1];
              }
              uVar10 = 0;
              if (puVar7[0x14] == 0) {
                uVar10 = puVar7[0xb];
              }
              if (param_5 == uVar10) {
                local_10 = puVar7;
LAB_ffffff80080379bc:
                uVar8 = local_10[1];
                if (local_10[1] < param_3) {
                  uVar8 = param_3;
                }
                if (uVar6 <= uVar8) goto LAB_ffffff8008037710;
                puVar7 = (ulong *)local_10[2];
                param_3 = uVar8;
              }
              else {
                uVar10 = puVar7[8];
                local_10 = (ulong *)FUN_ffffff8008137d60
                                              (uVar10,local_10,uVar12,param_3,puVar7[10],
                                               puVar7[0x11],puVar7[0x14],
                                               puVar7[0x13] + (uVar12 - uVar8 >> 0xc),0,param_5);
                if (local_10 == (ulong *)0x0) {
                  local_10 = puVar7;
                  if (uVar12 == *puVar7) {
LAB_ffffff8008037a5c:
                    if ((param_3 == puVar7[1]) ||
                       (iVar4 = FUN_ffffff8008138968(uVar10,puVar7,param_3,0), iVar4 == 0)) {
                      if (puVar7[0x14] == 0) {
                        puVar7[0xb] = param_5;
                      }
                      goto LAB_ffffff8008037a38;
                    }
                  }
                  else {
                    iVar4 = FUN_ffffff8008138968(uVar10,puVar7,uVar12,1);
                    if (iVar4 == 0) goto LAB_ffffff8008037a5c;
                  }
                  uVar11 = (ulong)iVar4;
                  if (iVar4 == -0xc) {
                    uVar11 = 0xfffffffffffffff5;
                  }
                  goto LAB_ffffff8008037710;
                }
                if (local_10[0x14] != 0) {
                  goto LAB_ffffff80080379bc;
                }
                local_10[0xb] = param_5;
LAB_ffffff8008037a38:
                if (local_10 != (ulong *)0x0) goto LAB_ffffff80080379bc;
                if (uVar6 <= param_3) goto LAB_ffffff8008037710;
                puVar7 = (ulong *)FUN_ffffff8008136b70(*(undefined8 *)(lVar9 + 0x358),param_3);
              }
              if (puVar7 == (ulong *)0x0) break;
              uVar8 = *puVar7;
            } while( true );
          }
          uVar11 = 0xfffffffffffffff4;
        }
LAB_ffffff8008037710:
        FUN_ffffff8008071a58(lVar5);
        return uVar11;
      }
    }
  }
  else if ((param_1 == 0x34) && (param_3 == 0 && (param_4 == 0 && param_5 == 0))) {
    iVar4 = FUN_ffffff8008017be0(lVar5,param_2);
    return (long)iVar4;
  }
  return 0xffffffffffffffea;
}

