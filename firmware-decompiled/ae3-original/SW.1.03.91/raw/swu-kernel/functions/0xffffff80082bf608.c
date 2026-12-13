// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082bf608
// address: 0xffffff80082bf608
// body: available
// range: 0xffffff80082bf608-0xffffff80082bf723 inclusive
// range: 0xffffff80082bf728-0xffffff80082bf7b3 inclusive
// range: 0xffffff80082bf7b8-0xffffff80082bf883 inclusive
// range: 0xffffff80082bf888-0xffffff80082bf95b inclusive
// range: 0xffffff80082bf960-0xffffff80082bf993 inclusive
// range: 0xffffff80082bf998-0xffffff80082bf9e3 inclusive
// range: 0xffffff80082bf9e8-0xffffff80082bfa3b inclusive
// range: 0xffffff80082bfa40-0xffffff80082bfb23 inclusive
// range: 0xffffff80082bfb28-0xffffff80082bfbab inclusive
// range: 0xffffff80082bfbb0-0xffffff80082bfbcb inclusive
// range: 0xffffff80082bfbd0-0xffffff80082bfd63 inclusive
// range: 0xffffff80082bfd68-0xffffff80082bfe4b inclusive
// range: 0xffffff80082bfe50-0xffffff80082bfe73 inclusive
// range: 0xffffff80082bfe78-0xffffff80082bfee3 inclusive
// range: 0xffffff80082bfee8-0xffffff80082bff03 inclusive
// range: 0xffffff80082bff08-0xffffff80082bff2b inclusive
// range: 0xffffff80082bff30-0xffffff80082c002b inclusive
// range: 0xffffff80082c0030-0xffffff80082c0053 inclusive
// range: 0xffffff80082c0058-0xffffff80082c0143 inclusive
// range: 0xffffff80082c0148-0xffffff80082c01b3 inclusive
// range: 0xffffff80082c01b8-0xffffff80082c0213 inclusive
// range: 0xffffff80082c0218-0xffffff80082c028b inclusive
// range: 0xffffff80082c0290-0xffffff80082c02fb inclusive
// range: 0xffffff80082c0300-0xffffff80082c0363 inclusive
// range: 0xffffff80082c0368-0xffffff80082c039b inclusive
// range: 0xffffff80082c03a0-0xffffff80082c046b inclusive
// range: 0xffffff80082c0470-0xffffff80082c0483 inclusive
// range: 0xffffff80082c0488-0xffffff80082c04c3 inclusive
// range: 0xffffff80082c04c8-0xffffff80082c0543 inclusive
// range: 0xffffff80082c0548-0xffffff80082c0623 inclusive
// range: 0xffffff80082c0628-0xffffff80082c06db inclusive
// range: 0xffffff80082c06e0-0xffffff80082c06fb inclusive
// range: 0xffffff80082c0700-0xffffff80082c076b inclusive
// range: 0xffffff80082c0770-0xffffff80082c0863 inclusive
// range: 0xffffff80082c0868-0xffffff80082c08f3 inclusive
// range: 0xffffff80082c08f8-0xffffff80082c0acb inclusive
// range: 0xffffff80082c0ad0-0xffffff80082c0b83 inclusive
// range: 0xffffff80082c0b88-0xffffff80082c10f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80082bf608(undefined8 param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong *puVar10;
  code *pcVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 uStack0000000000000000;
  int local_9c;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78 [4];
  undefined1 local_58 [16];
  undefined8 auStack_48 [3];
  undefined8 auStack_2c [2];
  undefined8 auStack_18 [3];
  
  FUN_ffffff8008014090();
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  iVar3 = FUN_ffffff80082cb8a8();
  lVar6 = sp_el0;
  bVar2 = 0xffffffffffffffdf < param_3;
  uVar12 = param_3 + 0x20;
  uVar1 = 0;
  if (!bVar2 || uVar12 == 0) {
    uVar1 = *(ulong *)(lVar6 + 8);
  }
  if (bVar2) {
    uVar12 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) && uVar12 != uVar1 + !bVar2) {
    puVar10 = &local_98;
    lVar6 = 0x20;
  }
  else {
    lVar6 = FUN_ffffff800826f680(&local_98,param_3,0x20);
    if (lVar6 == 0) {
      local_78[0] = local_98;
      local_78[1] = uStack_90;
      local_78[2] = local_88;
      local_78[3] = uStack_80;
      if (local_98 < (ulong)(long)iVar3) {
        lVar6 = *(long *)(&DAT_ffffff8008abdec0 + (local_98 + 0x3e) * 8);
        if (lVar6 == 0) {
          lVar17 = 0;
          lVar18 = 0;
          lVar7 = 0;
          lVar16 = 0;
        }
        else {
          lVar16 = *(long *)(lVar6 + 0x30);
          lVar18 = *(long *)(lVar6 + 0x38);
          lVar7 = *(long *)(lVar6 + 0x40);
          lVar17 = *(long *)(lVar6 + 0x48);
        }
      }
      else {
        if (param_2 < 0x280) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xced);
          FUN_ffffff80080fcfec(&DAT_ffffff80087ab708,param_2,local_78[0] & 0xffffffff);
          return -1;
        }
        lVar6 = 0;
        lVar17 = 0;
        lVar18 = 0;
        lVar7 = 0;
        lVar16 = 0;
      }
      if ((_DAT_ffffff8008abe518 >> 1 & 1) != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xcf2);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ab730,param_2);
        return -1;
      }
      if (param_2 == 0xffff) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xcf7);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ab758,0xffff,local_78[0],local_78[1]);
      }
      else {
        if (param_2 == 0x104) {
          if (lVar6 == 0) {
            return -1;
          }
          lVar16 = *(long *)(lVar6 + 0x30);
          if (lVar16 == 0) {
            return -1;
          }
          if (*(code **)(lVar16 + 600) != (code *)0x0) {
            (**(code **)(lVar16 + 600))();
            lVar16 = *(long *)(lVar6 + 0x30);
          }
          if (*(code **)(lVar16 + 0x248) == (code *)0x0) {
            return 0;
          }
          (**(code **)(lVar16 + 0x248))();
          return 0;
        }
        iVar3 = (int)local_98;
        if (param_2 < 0x105) {
          if (param_2 == 0x14) {
            lVar6 = sp_el0;
            bVar2 = 0xffffffffffffffd3 < uStack_90;
            uVar12 = uStack_90 + 0x2c;
            uVar1 = 0;
            if (!bVar2 || uVar12 == 0) {
              uVar1 = *(ulong *)(lVar6 + 8);
            }
            if (bVar2) {
              uVar12 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                uVar12 != uVar1 + !bVar2) {
              puVar8 = (undefined8 *)local_58;
              lVar6 = 0x2c;
            }
            else {
              lVar6 = FUN_ffffff800826f680(local_58,uStack_90,0x2c);
              if (lVar6 == 0) {
                *(undefined4 *)(local_78[0] * 4 + -0x7ff7541ae0) = local_58._0_4_;
                iVar3 = FUN_ffffff80082c9c30(local_78[0] & 0xffffffff,local_58);
                return (long)iVar3;
              }
              puVar8 = (undefined8 *)((long)auStack_2c + -lVar6);
            }
            FUN_ffffff8008270600(puVar8,0,lVar6);
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xd7d);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
            return -0xe;
          }
          if (param_2 < 0x15) {
            if (param_2 == 0xc) {
              if (DAT_ffffff8008abe3cc == '\0') {
                return 0;
              }
              if (local_98 != 0) {
                return 0;
              }
              if (uStack_90 != 0) {
                if (_DAT_ffffff8008abdec0 == 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa818,s_disp_ioctl_ffffff80086cac60);
                }
                else {
                  FUN_ffffff80083829f0(_DAT_ffffff8008abdec0,5);
                }
                _DAT_ffffff8008abe518 = _DAT_ffffff8008abe518 | 4;
                FUN_ffffff80082bb098(1);
                return 0;
              }
              if (_DAT_ffffff8008abe538 != 0) {
                _DAT_ffffff8008abe538 = 0;
                return 0;
              }
              FUN_ffffff80082bb098(0);
              _DAT_ffffff8008abe518 = _DAT_ffffff8008abe518 & 0xfffffffb;
              if (_DAT_ffffff8008abdec0 == 0) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa818,s_disp_ioctl_ffffff80086cac60);
                return 0;
              }
              FUN_ffffff8008383300(_DAT_ffffff8008abdec0,1);
              FUN_ffffff80083834e8(_DAT_ffffff8008abdec0,2);
              FUN_ffffff8008381db0(_DAT_ffffff8008abdec0);
              FUN_ffffff8008383108(_DAT_ffffff8008abdec0,4);
              return 0;
            }
            if (param_2 < 0xd) {
              if (param_2 == 8) {
                local_9c = 0;
                local_58._0_8_ = (ulong)(uint)local_58._4_4_ << 0x20;
                if (lVar6 == 0) {
                  return 0;
                }
                lVar6 = *(long *)(lVar6 + 0x30);
                if (lVar6 == 0) {
                  return 0;
                }
                if (*(code **)(lVar6 + 0x130) == (code *)0x0) {
                  return 0;
                }
                (**(code **)(lVar6 + 0x130))(lVar6,&local_9c,local_58);
                return (long)(int)local_58._0_4_;
              }
              if (param_2 < 9) {
                if (param_2 == 3) {
                  lVar16 = sp_el0;
                  bVar2 = 0xfffffffffffffffb < uStack_90;
                  uVar12 = uStack_90 + 4;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                      uVar12 != uVar1 + !bVar2) {
                    puVar8 = (undefined8 *)local_58;
                    lVar16 = 4;
                  }
                  else {
                    lVar16 = FUN_ffffff800826f680(local_58,uStack_90,4);
                    if (lVar16 == 0) {
                      if (lVar6 == 0) {
                        return 0;
                      }
                      if (*(code **)(lVar6 + 0x98) == (code *)0x0) {
                        return 0;
                      }
                      iVar3 = (**(code **)(lVar6 + 0x98))(lVar6,local_58);
                      return (long)iVar3;
                    }
                    puVar8 = (undefined8 *)((long)local_58 + (4 - lVar16));
                  }
                  FUN_ffffff8008270600(puVar8,0,lVar16);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xd01);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                  return -0xe;
                }
                if (param_2 == 7) {
                  local_9c = 0;
                  local_58._0_8_ = (ulong)(uint)local_58._4_4_ << 0x20;
                  if (lVar6 == 0) {
                    return 0;
                  }
                  lVar6 = *(long *)(lVar6 + 0x30);
                  if (lVar6 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar6 + 0x130) == (code *)0x0) {
                    return 0;
                  }
                  (**(code **)(lVar6 + 0x130))(lVar6,&local_9c,local_58);
                  return (long)local_9c;
                }
              }
              else {
                if (param_2 == 9) {
                  if (_DAT_ffffff8008abe518 == 0) {
                    iVar3 = FUN_ffffff80082ca5d8(local_98 & 0xffffffff);
                    return (long)iVar3;
                  }
                  return (long)*(int *)(local_98 * 4 + -0x7ff7541ae0);
                }
                if (param_2 == 0xb) {
                  iVar3 = FUN_ffffff80082ca208(local_98 & 0xffffffff,uStack_90 != 0);
                  return (long)iVar3;
                }
              }
            }
            else {
              if (param_2 == 0x10) {
                local_58._0_8_ = 0;
                if ((lVar6 != 0) && (*(long *)(lVar6 + 0x30) != 0)) {
                  uVar4 = FUN_ffffff80082ca5d8(local_98 & 0xffffffff);
                  local_58._0_4_ = uVar4;
                  pcVar11 = *(code **)(*(long *)(lVar6 + 0x30) + 0x1d8);
                  if (pcVar11 != (code *)0x0) {
                    uVar4 = (*pcVar11)();
                    local_58._4_4_ = uVar4;
                  }
                }
                lVar6 = sp_el0;
                bVar2 = 0xfffffffffffffff7 < local_78[1];
                uVar12 = local_78[1] + 8;
                uVar1 = 0;
                if (!bVar2 || uVar12 == 0) {
                  uVar1 = *(ulong *)(lVar6 + 8);
                }
                if (bVar2) {
                  uVar12 = 0xffffffffffffffff;
                }
                if (((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                     uVar12 != uVar1 + !bVar2) ||
                   (lVar6 = FUN_ffffff800826fd00(local_78[1],local_58,8), lVar6 != 0)) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xe05);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                  return -0xe;
                }
                return 0;
              }
              if (param_2 < 0x11) {
                if (param_2 == 0xd) {
                  iVar3 = FUN_ffffff80082c93b0(local_98 & 0xffffffff,uStack_90 != 0);
                  return (long)iVar3;
                }
                if (param_2 == 0xf) {
                  lVar6 = 0;
                  if ((_DAT_ffffff8008abe518 >> 2 & 1) == 0) {
                    iVar3 = FUN_ffffff80082c9b70(local_98 & 0xffffffff,uStack_90 & 0xffffffff);
                    lVar6 = (long)iVar3;
                    local_98 = local_78[0];
                    uStack_90 = local_78[1];
                  }
                  *(int *)(local_98 * 4 + -0x7ff7541ae0) = (int)uStack_90;
                  return lVar6;
                }
              }
              else {
                if (param_2 == 0x11) {
                  if ((lVar6 == 0) || (*(code **)(lVar6 + 0x110) == (code *)0x0)) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar6 + 0x110))(lVar6,uStack_90 & 0xffffffff);
                  return (long)iVar3;
                }
                if (param_2 == 0x12) {
                  if (lVar6 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar6 + 0x118) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar6 + 0x118))(lVar6);
                  return (long)iVar3;
                }
              }
            }
          }
          else {
            if (param_2 == 0x49) {
              puVar8 = (undefined8 *)&DAT_ffffff8008abe550;
              if (local_98 != 0) {
                puVar8 = (undefined8 *)&DAT_ffffff8008abf350;
              }
              lVar16 = sp_el0;
              uVar15 = local_88 * 0xe0;
              bVar2 = CARRY8(uStack_90,uVar15);
              uVar12 = uStack_90 + uVar15;
              uVar1 = 0;
              if (!bVar2 || uVar12 == 0) {
                uVar1 = *(ulong *)(lVar16 + 8);
              }
              if (bVar2) {
                uVar12 = 0xffffffffffffffff;
              }
              uVar9 = uVar15;
              if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) ||
                  uVar12 == uVar1 + !bVar2) {
                uVar9 = FUN_ffffff800826f680(puVar8,uStack_90,uVar15);
              }
              puVar13 = puVar8;
              uVar12 = 0;
              if (uVar9 != 0) {
                FUN_ffffff8008270600((long)puVar8 + (uVar15 - uVar9),0,uVar9);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xe63);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                return -0xe;
              }
              do {
                uVar1 = uVar12 + 1;
                if (local_78[2] <= uVar12) break;
                if (*(char *)(puVar13 + 0x1a) == '\0') {
                  *puVar13 = 0;
                  puVar13[1] = 0;
                  puVar13[2] = 0;
                  puVar13[3] = 0;
                  puVar13[4] = 0;
                  puVar13[5] = 0;
                  puVar13[6] = 0;
                  puVar13[7] = 0;
                  puVar13[8] = 0;
                  puVar13[9] = 0;
                  puVar13[10] = 0;
                  puVar13[0xb] = 0;
                  puVar13[0xc] = 0;
                  puVar13[0xd] = 0;
                  puVar13[0xe] = 0;
                  puVar13[0xf] = 0;
                  puVar13[0x10] = 0;
                  puVar13[0x11] = 0;
                  puVar13[0x12] = 0;
                  puVar13[0x13] = 0;
                  puVar13[0x14] = 0;
                  puVar13[0x15] = 0;
                  puVar13[0x16] = 0;
                  puVar13[0x17] = 0;
                  puVar13[0x18] = 0;
                  puVar13[0x19] = 0;
                }
                puVar13 = puVar13 + 0x1c;
                uVar12 = uVar1;
              } while (uVar1 != 0x10);
              if (lVar6 == 0) {
                return 0;
              }
              if (*(code **)(lVar6 + 0xe8) == (code *)0x0) {
                return 0;
              }
              iVar3 = (**(code **)(lVar6 + 0xe8))(lVar6,puVar8,local_78[2] & 0xffffffff);
              return (long)iVar3;
            }
            if (param_2 < 0x4a) {
              if (param_2 == 0x17) {
                if (local_98 == 0) {
                  puVar8 = (undefined8 *)&DAT_ffffff8008abe550;
                }
                else {
                  puVar8 = (undefined8 *)&DAT_ffffff8008abf350;
                }
                lVar16 = sp_el0;
                uVar15 = local_88 * 0xe0;
                bVar2 = CARRY8(uStack_90,uVar15);
                uVar12 = uStack_90 + uVar15;
                uVar1 = 0;
                if (!bVar2 || uVar12 == 0) {
                  uVar1 = *(ulong *)(lVar16 + 8);
                }
                if (bVar2) {
                  uVar12 = 0xffffffffffffffff;
                }
                uVar9 = uVar15;
                if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) ||
                    uVar12 == uVar1 + !bVar2) {
                  uVar9 = FUN_ffffff800826f680(puVar8,uStack_90,uVar15);
                }
                if (uVar9 == 0) {
                  lVar16 = sp_el0;
                  bVar2 = 0xffffffffffffffbf < local_78[3];
                  uVar12 = local_78[3] + 0x40;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                      uVar12 != uVar1 + !bVar2) {
                    puVar8 = (undefined8 *)local_58;
                    lVar16 = 0x40;
                  }
                  else {
                    lVar16 = FUN_ffffff800826f680(local_58,local_78[3],0x40);
                    puVar13 = puVar8;
                    uVar12 = 0;
                    if (lVar16 == 0) {
                      do {
                        uVar1 = uVar12 + 1;
                        if (local_78[2] <= uVar12) break;
                        if (*(char *)(puVar13 + 0x1a) == '\0') {
                          *puVar13 = 0;
                          puVar13[1] = 0;
                          puVar13[2] = 0;
                          puVar13[3] = 0;
                          puVar13[4] = 0;
                          puVar13[5] = 0;
                          puVar13[6] = 0;
                          puVar13[7] = 0;
                          puVar13[8] = 0;
                          puVar13[9] = 0;
                          puVar13[10] = 0;
                          puVar13[0xb] = 0;
                          puVar13[0xc] = 0;
                          puVar13[0xd] = 0;
                          puVar13[0xe] = 0;
                          puVar13[0xf] = 0;
                          puVar13[0x10] = 0;
                          puVar13[0x11] = 0;
                          puVar13[0x12] = 0;
                          puVar13[0x13] = 0;
                          puVar13[0x14] = 0;
                          puVar13[0x15] = 0;
                          puVar13[0x16] = 0;
                          puVar13[0x17] = 0;
                          puVar13[0x18] = 0;
                          puVar13[0x19] = 0;
                        }
                        puVar13 = puVar13 + 0x1c;
                        uVar12 = uVar1;
                      } while (uVar1 != 0x10);
                      if (lVar6 == 0) {
                        return 0;
                      }
                      iVar3 = FUN_ffffff80082d78a8(lVar6,puVar8,local_58,local_78[2] & 0xffffffff);
                      return (long)iVar3;
                    }
                    puVar8 = (undefined8 *)((long)auStack_18 + -lVar16);
                  }
                  FUN_ffffff8008270600(puVar8,0,lVar16);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xe90);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab7a8);
                }
                else {
                  FUN_ffffff8008270600((long)puVar8 + (uVar15 - uVar9),0,uVar9);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xe88);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                }
                return -0xe;
              }
              if (param_2 < 0x18) {
                if (param_2 == 0x15) {
                  if (lVar6 == 0 || lVar16 == 0) {
                    return -0xe;
                  }
                  (**(code **)(lVar16 + 0x1e8))(lVar16,local_58);
                  lVar6 = sp_el0;
                  bVar2 = 0xffffffffffffffd3 < local_78[1];
                  uVar12 = local_78[1] + 0x2c;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar6 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  if (((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                       uVar12 != uVar1 + !bVar2) ||
                     (lVar6 = FUN_ffffff800826fd00(local_78[1],local_58,0x2c), lVar6 != 0)) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xd92);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab770);
                    return -0xe;
                  }
                  return 0;
                }
                if (param_2 == 0x16) {
                  lVar16 = sp_el0;
                  bVar2 = 0xffffffffffffffef < uStack_90;
                  uVar12 = uStack_90 + 0x10;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                      uVar12 != uVar1 + !bVar2) {
                    puVar8 = (undefined8 *)local_58;
                    lVar16 = 0x10;
                  }
                  else {
                    lVar16 = FUN_ffffff800826f680(local_58,uStack_90,0x10);
                    if (lVar16 == 0) {
                      if (lVar6 == 0) {
                        return 0;
                      }
                      if (*(code **)(lVar6 + 0x168) == (code *)0x0) {
                        return 0;
                      }
                      iVar3 = (**(code **)(lVar6 + 0x168))(lVar6,local_58);
                      return (long)iVar3;
                    }
                    puVar8 = (undefined8 *)((long)auStack_48 + -lVar16);
                  }
                  FUN_ffffff8008270600(puVar8,0,lVar16);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0x1006);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                  return -0xe;
                }
              }
              else {
                if (param_2 == 0x47) {
                  if (0x10 < local_88) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xe24);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab788,0x10);
                    return -0xe;
                  }
                  lVar16 = sp_el0;
                  uVar15 = local_88 * 0xb8;
                  bVar2 = CARRY8(uStack_90,uVar15);
                  uVar12 = uStack_90 + uVar15;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                      uVar12 != uVar1 + !bVar2) {
                    uVar12 = uVar15;
                  }
                  else {
                    uVar12 = FUN_ffffff800826f680(&DAT_ffffff8008ac0150,uStack_90,uVar15);
                  }
                  if (uVar12 != 0) {
                    FUN_ffffff8008270600(&DAT_ffffff8008ac0150 + (uVar15 - uVar12),0,uVar12);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xe2b);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                    return -0xe;
                  }
                  uVar12 = 0;
                  puVar8 = (undefined8 *)&DAT_ffffff8008ac0150;
                  do {
                    bVar2 = uVar12 == local_78[2];
                    uVar12 = uVar12 + 1;
                    if (bVar2) break;
                    if (*(char *)(puVar8 + 0x15) == '\0') {
                      *puVar8 = 0;
                      puVar8[1] = 0;
                      puVar8[2] = 0;
                      puVar8[3] = 0;
                      puVar8[4] = 0;
                      puVar8[5] = 0;
                      puVar8[6] = 0;
                      puVar8[7] = 0;
                      puVar8[8] = 0;
                      puVar8[9] = 0;
                      puVar8[10] = 0;
                      puVar8[0xb] = 0;
                      puVar8[0xc] = 0;
                      puVar8[0xd] = 0;
                      puVar8[0xe] = 0;
                      puVar8[0xf] = 0;
                      puVar8[0x10] = 0;
                      puVar8[0x11] = 0;
                      puVar8[0x12] = 0;
                      puVar8[0x13] = 0;
                      puVar8[0x14] = 0;
                    }
                    puVar8 = puVar8 + 0x17;
                  } while (uVar12 != 0x10);
                  if (lVar6 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar6 + 0xd8) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar6 + 0xd8))(lVar6,&DAT_ffffff8008ac0150);
                  return (long)iVar3;
                }
                if (param_2 == 0x48) {
                  lVar16 = sp_el0;
                  uVar15 = local_88 * 0xb8;
                  bVar2 = CARRY8(uStack_90,uVar15);
                  uVar12 = uStack_90 + uVar15;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  uVar9 = uVar15;
                  if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) ||
                      uVar12 == uVar1 + !bVar2) {
                    uVar9 = FUN_ffffff800826f680(&DAT_ffffff8008ac0150,uStack_90,uVar15);
                  }
                  if (uVar9 != 0) {
                    FUN_ffffff8008270600(&DAT_ffffff8008ac0150 + (uVar15 - uVar9),0,uVar9);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xe43);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                    return -0xe;
                  }
                  if ((lVar6 == 0) || (*(code **)(lVar6 + 0xe0) == (code *)0x0)) {
                    iVar3 = 0;
                  }
                  else {
                    iVar3 = (**(code **)(lVar6 + 0xe0))
                                      (lVar6,&DAT_ffffff8008ac0150,local_78[2] & 0xffffffff);
                  }
                  lVar6 = sp_el0;
                  uVar15 = local_78[2] * 0xb8;
                  bVar2 = CARRY8(local_78[1],uVar15);
                  uVar12 = local_78[1] + uVar15;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar6 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) ||
                      uVar12 == uVar1 + !bVar2) {
                    uVar15 = FUN_ffffff800826fd00(local_78[1],&DAT_ffffff8008ac0150);
                  }
                  if (uVar15 == 0) {
                    return (long)iVar3;
                  }
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xe4c);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab770);
                  return -0xe;
                }
              }
            }
            else {
              if (param_2 == 0xc5) {
                iVar3 = FUN_ffffff80082caf68(local_98 & 0xffffffff);
                return (long)iVar3;
              }
              if (param_2 < 0xc6) {
                if (param_2 == 0x4a) {
                  lVar16 = sp_el0;
                  uVar15 = local_88 * 0xe0;
                  bVar2 = CARRY8(uStack_90,uVar15);
                  uVar12 = uStack_90 + uVar15;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  uVar9 = uVar15;
                  if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) ||
                      uVar12 == uVar1 + !bVar2) {
                    uVar9 = FUN_ffffff800826f680(&DAT_ffffff8008abe550,uStack_90,uVar15);
                  }
                  if (uVar9 != 0) {
                    FUN_ffffff8008270600(&DAT_ffffff8008abe550 + (uVar15 - uVar9),0,uVar9);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xea8);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                    return -0xe;
                  }
                  if ((lVar6 == 0) || (*(code **)(lVar6 + 0xf0) == (code *)0x0)) {
                    iVar3 = 0;
                  }
                  else {
                    iVar3 = (**(code **)(lVar6 + 0xf0))
                                      (lVar6,&DAT_ffffff8008abe550,local_78[2] & 0xffffffff);
                  }
                  lVar6 = sp_el0;
                  uVar15 = local_78[2] * 0xe0;
                  bVar2 = CARRY8(local_78[1],uVar15);
                  uVar12 = local_78[1] + uVar15;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar6 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) ||
                      uVar12 == uVar1 + !bVar2) {
                    uVar15 = FUN_ffffff800826fd00(local_78[1],&DAT_ffffff8008abe550);
                  }
                  if (uVar15 == 0) {
                    return (long)iVar3;
                  }
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xeb1);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab770);
                  return -0xe;
                }
                if (param_2 == 0xc4) {
                  iVar3 = FUN_ffffff80082cad30(local_98 & 0xffffffff,uStack_90 & 0xffffffff);
                  return (long)iVar3;
                }
              }
              else {
                if (param_2 == 0x102) {
                  if (lVar16 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar16 + 0x238) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar16 + 0x238))(lVar16,uStack_90 & 0xffffffff);
                  return (long)iVar3;
                }
                if (param_2 == 0x103) {
                  if (lVar16 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar16 + 0x240) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar16 + 0x240))(lVar16);
                  return (long)iVar3;
                }
              }
            }
          }
        }
        else {
          if (param_2 == 0x181) {
            if (lVar7 == 0) {
              return 0;
            }
            if (*(code **)(lVar7 + 0x20) == (code *)0x0) {
              return 0;
            }
            iVar3 = (**(code **)(lVar7 + 0x20))();
            return (long)iVar3;
          }
          if (param_2 < 0x182) {
            if (param_2 == 0x111) {
              if (lVar16 == 0) {
                return 0;
              }
              if (*(int *)(lVar16 + 0x3c) != 2) {
                return 0;
              }
              lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x400);
              if (lVar6 == 0) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xecd);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ab7d8);
                return -0xe;
              }
              uVar5 = (uint)local_78[2];
              if (0x400 < uVar5) {
                uVar5 = 0x400;
              }
              lVar7 = sp_el0;
              uVar15 = (ulong)uVar5;
              bVar2 = CARRY8(local_78[1],uVar15);
              uVar12 = local_78[1] + uVar15;
              uVar1 = 0;
              if (!bVar2 || uVar12 == 0) {
                uVar1 = *(ulong *)(lVar7 + 8);
              }
              if (bVar2) {
                uVar12 = 0xffffffffffffffff;
              }
              uVar9 = uVar15;
              if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) ||
                  uVar12 == uVar1 + !bVar2) {
                uVar9 = FUN_ffffff800826f680(lVar6,local_78[1],uVar15);
              }
              if (uVar9 != 0) {
                FUN_ffffff8008270600(lVar6 + (uVar15 - uVar9),0,uVar9);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xed6);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                FUN_ffffff8008151e68(lVar6);
                return -0xe;
              }
              iVar3 = 0;
              if (*(code **)(lVar16 + 0x2a8) != (code *)0x0) {
                iVar3 = (**(code **)(lVar16 + 0x2a8))(lVar16,lVar6,uVar5);
              }
              FUN_ffffff8008151e68(lVar6);
              return (long)iVar3;
            }
            if (param_2 < 0x112) {
              if (param_2 == 0x10c) {
                if (lVar16 == 0) {
                  return 0;
                }
                if (*(int *)(lVar16 + 0x3c) == 1) {
                  iVar3 = (**(code **)(lVar16 + 0x2b8))(lVar16);
                  return (long)iVar3;
                }
                return 0;
              }
              if (param_2 < 0x10d) {
                if (param_2 == 0x105) {
                  if (lVar6 == 0) {
                    return -1;
                  }
                  lVar16 = *(long *)(lVar6 + 0x30);
                  if (lVar16 == 0) {
                    return -1;
                  }
                  if (*(code **)(lVar16 + 0x260) != (code *)0x0) {
                    (**(code **)(lVar16 + 0x260))();
                    lVar16 = *(long *)(lVar6 + 0x30);
                  }
                  if (*(code **)(lVar16 + 0x250) == (code *)0x0) {
                    return 0;
                  }
                  (**(code **)(lVar16 + 0x250))();
                  return 0;
                }
                if (param_2 == 0x10b) {
                  if (lVar16 == 0) {
                    return 0;
                  }
                  if (*(int *)(lVar16 + 0x3c) != 1) {
                    return 0;
                  }
                  lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x400);
                  if (lVar6 == 0) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xefc);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab7d8);
                    return -0xe;
                  }
                  uVar5 = (uint)local_78[2];
                  if (0x400 < uVar5) {
                    uVar5 = 0x400;
                  }
                  lVar7 = sp_el0;
                  uVar15 = (ulong)uVar5;
                  bVar2 = CARRY8(local_78[1],uVar15);
                  uVar12 = local_78[1] + uVar15;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar7 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  uVar9 = uVar15;
                  if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) ||
                      uVar12 == uVar1 + !bVar2) {
                    uVar9 = FUN_ffffff800826f680();
                  }
                  if (uVar9 == 0) {
                    iVar3 = (**(code **)(lVar16 + 0x2a8))(lVar16,lVar6,uVar5);
                    FUN_ffffff8008151e68(lVar6);
                    return (long)iVar3;
                  }
                  FUN_ffffff8008270600(lVar6 + (uVar15 - uVar9),0);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xf05);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                  FUN_ffffff8008151e68(lVar6);
                  return -0xe;
                }
              }
              else {
                if (param_2 == 0x10d) {
                  if (lVar16 == 0) {
                    return 0;
                  }
                  if (*(int *)(lVar16 + 0x3c) == 1) {
                    iVar3 = (**(code **)(lVar16 + 0x2c0))(lVar16);
                    return (long)iVar3;
                  }
                  return 0;
                }
                if (param_2 == 0x10f) {
                  if (lVar6 == 0) {
                    return -1;
                  }
                  if (*(long *)(lVar6 + 0x30) == 0) {
                    return -1;
                  }
                  pcVar11 = *(code **)(*(long *)(lVar6 + 0x30) + 0x118);
                  if (pcVar11 == (code *)0x0) {
                    return -1;
                  }
                  iVar3 = (*pcVar11)();
                  return (long)iVar3;
                }
              }
            }
            else {
              if (param_2 == 0x142) {
                lVar6 = sp_el0;
                bVar2 = 0xffffffffffffffa7 < uStack_90;
                uVar12 = uStack_90 + 0x58;
                uVar1 = 0;
                if (!bVar2 || uVar12 == 0) {
                  uVar1 = *(ulong *)(lVar6 + 8);
                }
                if (bVar2) {
                  uVar12 = 0xffffffffffffffff;
                }
                if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                    uVar12 != uVar1 + !bVar2) {
                  puVar8 = (undefined8 *)local_58;
                  lVar6 = 0x58;
                }
                else {
                  lVar6 = FUN_ffffff800826f680(local_58,uStack_90,0x58);
                  if (lVar6 == 0) {
                    if (lVar17 == 0) {
                      return 0;
                    }
                    if (*(code **)(lVar17 + 0x30) == (code *)0x0) {
                      return 0;
                    }
                    iVar3 = (**(code **)(lVar17 + 0x30))(lVar17,local_58);
                    return (long)iVar3;
                  }
                  puVar8 = (undefined8 *)(&uStack0000000000000000 + -lVar6);
                }
                FUN_ffffff8008270600(puVar8,0,lVar6);
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xfa9);
                FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                return -0xe;
              }
              if (param_2 < 0x143) {
                if (param_2 == 0x140) {
                  if (lVar17 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar17 + 0x28) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar17 + 0x28))(lVar17);
                  return (long)iVar3;
                }
                if (param_2 == 0x141) {
                  if (lVar17 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar17 + 0x40) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar17 + 0x40))(lVar17);
                  return (long)iVar3;
                }
              }
              else {
                if (param_2 == 0x143) {
                  lVar6 = sp_el0;
                  bVar2 = 0xffffffffffffffbf < uStack_90;
                  uVar12 = uStack_90 + 0x40;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar6 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                      uVar12 != uVar1 + !bVar2) {
                    puVar8 = (undefined8 *)local_58;
                    lVar6 = 0x40;
                  }
                  else {
                    lVar6 = FUN_ffffff800826f680(local_58,uStack_90,0x40);
                    if (lVar6 == 0) {
                      if (lVar17 == 0) {
                        return 0;
                      }
                      if (*(code **)(lVar17 + 0x38) == (code *)0x0) {
                        return 0;
                      }
                      iVar3 = (**(code **)(lVar17 + 0x38))(lVar17,local_58);
                      return (long)iVar3;
                    }
                    puVar8 = (undefined8 *)((long)auStack_18 + -lVar6);
                  }
                  FUN_ffffff8008270600(puVar8,0,lVar6);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xfb7);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                  return -0xe;
                }
                if (param_2 == 0x180) {
                  if (lVar7 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar7 + 0x18) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar7 + 0x18))();
                  return (long)iVar3;
                }
              }
            }
          }
          else {
            if (param_2 == 0x201) {
              if (lVar18 == 0) {
                return 0;
              }
              if (*(code **)(lVar18 + 0x20) == (code *)0x0) {
                return 0;
              }
              iVar3 = (**(code **)(lVar18 + 0x20))(lVar18);
              return (long)iVar3;
            }
            if (param_2 < 0x202) {
              if (param_2 == 0x187) {
                if (lVar7 == 0) {
                  return 0;
                }
                if (*(code **)(lVar7 + 0x130) == (code *)0x0) {
                  return 0;
                }
                iVar3 = (**(code **)(lVar7 + 0x130))();
                return (long)iVar3;
              }
              if (param_2 < 0x188) {
                if (param_2 == 0x185) {
                  if (lVar7 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar7 + 0xd0) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar7 + 0xd0))(lVar7,uStack_90 & 0xffffffff);
                  return (long)iVar3;
                }
                if (param_2 == 0x186) {
                  if (lVar7 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar7 + 0x118) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar7 + 0x118))();
                  return (long)iVar3;
                }
              }
              else {
                if (param_2 == 0x188) {
                  if (lVar7 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar7 + 0x138) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar7 + 0x138))();
                  return (long)iVar3;
                }
                if (param_2 == 0x200) {
                  if (lVar18 == 0) {
                    return 0;
                  }
                  if (*(code **)(lVar18 + 0x18) == (code *)0x0) {
                    return 0;
                  }
                  iVar3 = (**(code **)(lVar18 + 0x18))(lVar18);
                  return (long)iVar3;
                }
              }
            }
            else {
              if (param_2 == 0x2c1) {
                lVar6 = *(long *)((long)iVar3 * 0x20 + -0x7ff7541c28);
                if (lVar6 == 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087aa470,s_disp_mem_release_ffffff80086cac88,0x980);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa7f0);
                  return -0x16;
                }
                lVar16 = (long)iVar3 * 0x20;
                FUN_ffffff80082bf4f8
                          (lVar6,*(undefined8 *)(lVar16 + -0x7ff7541c20),
                           *(undefined4 *)(lVar16 + -0x7ff7541c18));
                DAT_ffffff80089f70e8 = -1;
                return 0;
              }
              if (param_2 < 0x2c2) {
                if (param_2 == 0x203) {
                  lVar6 = sp_el0;
                  bVar2 = 0xffffffffffffffef < uStack_90;
                  uVar12 = uStack_90 + 0x10;
                  uVar1 = 0;
                  if (!bVar2 || uVar12 == 0) {
                    uVar1 = *(ulong *)(lVar6 + 8);
                  }
                  if (bVar2) {
                    uVar12 = 0xffffffffffffffff;
                  }
                  if ((CARRY8(uVar12,~uVar1) || CARRY8(uVar12 + ~uVar1,(ulong)bVar2)) &&
                      uVar12 != uVar1 + !bVar2) {
                    puVar8 = (undefined8 *)local_58;
                    lVar6 = 0x10;
                  }
                  else {
                    lVar6 = FUN_ffffff800826f680(local_58,uStack_90,0x10);
                    if (lVar6 == 0) {
                      if (lVar18 == 0) {
                        return 0;
                      }
                      if (*(code **)(lVar18 + 0x80) == (code *)0x0) {
                        return 0;
                      }
                      iVar3 = (**(code **)(lVar18 + 0x80))(lVar18,local_58);
                      return (long)iVar3;
                    }
                    puVar8 = (undefined8 *)((long)auStack_48 + -lVar6);
                  }
                  FUN_ffffff8008270600(puVar8,0,lVar6);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xf8c);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                  return -0xe;
                }
                if (param_2 == 0x2c0) {
                  if (9 < iVar3 || (int)uStack_90 == 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_disp_mem_request_ffffff80086cac70,0x930);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087aa7f0);
                    return -0x16;
                  }
                  uVar12 = -(local_98 >> 0x1f & 1) & 0xffffffe000000000 |
                           (local_98 & 0xffffffff) << 5;
                  lVar6 = FUN_ffffff80082bf270(uStack_90 & 0xffffffff,uVar12 - 0x7ff7541c20);
                  *(long *)(uVar12 - 0x7ff7541c10) = lVar6;
                  if (lVar6 == 0) {
                    return -0xc;
                  }
                  uVar14 = *(undefined8 *)(lVar6 + 8);
                  *(int *)(uVar12 - 0x7ff7541c18) = (int)uStack_90;
                  *(undefined8 *)(uVar12 - 0x7ff7541c28) = uVar14;
                  DAT_ffffff80089f70e8 = iVar3;
                  return 0;
                }
              }
              else {
                if (param_2 == 0x500) {
                  puVar8 = _DAT_ffffff8008abe108;
                  if (_DAT_ffffff8008abe108 == (undefined8 *)&DAT_ffffff8008abe108) {
                    return -1;
                  }
                  do {
                    if (*(int *)(puVar8 + -2) == 0x500) {
                      iVar3 = (*(code *)puVar8[-1])(0x500,local_78);
                      return (long)iVar3;
                    }
                    puVar8 = (undefined8 *)*puVar8;
                  } while (puVar8 != (undefined8 *)&DAT_ffffff8008abe108);
                  return -1;
                }
                if (param_2 == 0x501) {
                  if (lVar16 == 0) {
                    return 0;
                  }
                  if (*(int *)(lVar16 + 0x3c) != 1) {
                    return 0;
                  }
                  lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x400);
                  if (lVar6 == 0) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xf19);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ab7d8);
                    return -0xe;
                  }
                  uVar5 = (uint)local_78[2];
                  if (0x400 < uVar5) {
                    uVar5 = 0x400;
                  }
                  if (*(code **)(lVar16 + 0x2b0) == (code *)0x0) {
                    iVar3 = 0;
                  }
                  else {
                    iVar3 = (**(code **)(lVar16 + 0x2b0))(lVar16,lVar6,uVar5);
                    uVar15 = (ulong)uVar5;
                    lVar16 = sp_el0;
                    bVar2 = CARRY8(local_78[1],uVar15);
                    uVar12 = local_78[1] + uVar15;
                    uVar1 = 0;
                    if (!bVar2 || uVar12 == 0) {
                      uVar1 = *(ulong *)(lVar16 + 8);
                    }
                    if (bVar2) {
                      uVar12 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar12,~uVar1) && !CARRY8(uVar12 + ~uVar1,(ulong)bVar2) ||
                        uVar12 == uVar1 + !bVar2) {
                      uVar15 = FUN_ffffff800826fd00(local_78[1],lVar6);
                    }
                    if (uVar15 != 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xf26);
                      FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
                      FUN_ffffff8008151e68(lVar6);
                      return -0xe;
                    }
                  }
                  FUN_ffffff8008151e68(lVar6);
                  return (long)iVar3;
                }
                if (param_2 == 0x2c2) {
                  return *(long *)(local_98 * 0x20 + -0x7ff7541c20);
                }
              }
            }
          }
        }
      }
      puVar8 = _DAT_ffffff8008abe108;
      if (_DAT_ffffff8008abe108 == (undefined8 *)&DAT_ffffff8008abe108) {
        return -1;
      }
      do {
        if (param_2 == *(uint *)(puVar8 + -2)) {
          iVar3 = (*(code *)puVar8[-1])(param_2,local_78);
          return (long)iVar3;
        }
        puVar8 = (undefined8 *)*puVar8;
      } while (puVar8 != (undefined8 *)&DAT_ffffff8008abe108);
      return -1;
    }
    puVar10 = (ulong *)((long)local_78 - lVar6);
  }
  FUN_ffffff8008270600(puVar10,0,lVar6);
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_ioctl_ffffff80086cac60,0xcd0);
  FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
  return -0xe;
}

