// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800816f8e8
// address: 0xffffff800816f8e8
// body: available
// range: 0xffffff800816f8e8-0xffffff800816f9b3 inclusive
// range: 0xffffff800816f9b8-0xffffff800816faeb inclusive
// range: 0xffffff800816faf0-0xffffff800816fb23 inclusive
// range: 0xffffff800816fb28-0xffffff800816fbeb inclusive
// range: 0xffffff800816fbf0-0xffffff800816fc4b inclusive
// range: 0xffffff800816fc50-0xffffff800816fc6b inclusive
// range: 0xffffff800816fc70-0xffffff800816fcf3 inclusive
// range: 0xffffff800816fcf8-0xffffff800816fd0b inclusive
// range: 0xffffff800816fd10-0xffffff800816fd3b inclusive
// range: 0xffffff800816fd40-0xffffff800816fe83 inclusive
// range: 0xffffff800816fe88-0xffffff800816ff23 inclusive
// range: 0xffffff800816ff28-0xffffff800816ff43 inclusive
// range: 0xffffff800816ff48-0xffffff800817005b inclusive
// range: 0xffffff8008170060-0xffffff8008170107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff800816f8e8(long param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  ushort *puVar13;
  undefined8 local_38;
  undefined8 local_30;
  int *local_28;
  ulong local_20;
  ulong local_18;
  uint local_10;
  undefined4 uStack_c;
  uint local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  puVar13 = *(ushort **)(param_1 + 0x20);
  if (param_3 == 0x5460) {
    if ((*puVar13 & 0xf000) == 0x4000 || (*puVar13 & 0xd000) == 0x8000) {
      local_20 = FUN_ffffff8008161068(puVar13);
      lVar12 = sp_el0;
      bVar3 = (int *)0xfffffffffffffff7 < param_4;
      piVar1 = param_4 + 2;
      uVar7 = 0;
      if (!bVar3 || piVar1 == (int *)0x0) {
        uVar7 = *(ulong *)(lVar12 + 8);
      }
      if (bVar3) {
        piVar1 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
          piVar1 != (int *)(uVar7 + !bVar3)) {
        return 0xfffffff2;
      }
      lVar12 = FUN_ffffff800826fd00(param_4,&local_20,8);
      if (lVar12 == 0) {
        return 0;
      }
      return 0xfffffff2;
    }
  }
  else {
    if (param_3 < 0x5461) {
      if (param_3 == 0x5450) {
        FUN_ffffff800817d358(param_2,0);
        return 0;
      }
      if (param_3 < 0x5451) {
        if (param_3 == 2) {
          lVar12 = sp_el0;
          bVar3 = (int *)0xfffffffffffffffb < param_4;
          piVar1 = param_4 + 1;
          uVar7 = 0;
          if (!bVar3 || piVar1 == (int *)0x0) {
            uVar7 = *(ulong *)(lVar12 + 8);
          }
          if (bVar3) {
            piVar1 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
              piVar1 != (int *)(uVar7 + !bVar3)) {
            return 0xfffffff2;
          }
          if (((ulong)param_4 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (int *)0x0;
          }
          *param_4 = (int)*(undefined8 *)(*(long *)(puVar13 + 0x14) + 0x18);
          return 0;
        }
        if (param_3 == 0x5421) {
          lVar12 = sp_el0;
          bVar3 = (int *)0xfffffffffffffffb < param_4;
          piVar1 = param_4 + 1;
          uVar7 = 0;
          if (!bVar3 || piVar1 == (int *)0x0) {
            uVar7 = *(ulong *)(lVar12 + 8);
          }
          if (bVar3) {
            piVar1 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
              piVar1 != (int *)(uVar7 + !bVar3)) {
            return 0xfffffff2;
          }
          if (((ulong)param_4 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (int *)0x0;
          }
          iVar6 = *param_4;
          FUN_ffffff8008683b40(param_1 + 0x30);
          if (iVar6 == 0) {
            *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffff7ff;
          }
          else {
            *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x800;
          }
          FUN_ffffff8008683fb8(param_1 + 0x30);
          return 0;
        }
      }
      else {
        if (param_3 == 0x5451) {
          FUN_ffffff800817d358(param_2,1);
          return 0;
        }
        if (param_3 == 0x5452) {
          lVar12 = sp_el0;
          bVar3 = (int *)0xfffffffffffffffb < param_4;
          piVar1 = param_4 + 1;
          uVar7 = 0;
          if (!bVar3 || piVar1 == (int *)0x0) {
            uVar7 = *(ulong *)(lVar12 + 8);
          }
          if (bVar3) {
            piVar1 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
              piVar1 != (int *)(uVar7 + !bVar3)) {
            return 0xfffffff2;
          }
          if (((ulong)param_4 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (int *)0x0;
          }
          if (((*(uint *)(param_1 + 0x40) ^ (uint)(*param_4 != 0) << 0xd) >> 0xd & 1) == 0) {
            return 0;
          }
          pcVar10 = *(code **)(*(long *)(param_1 + 0x28) + 0x80);
          if (pcVar10 == (code *)0x0) {
            return 0xffffffe7;
          }
          uVar5 = (*pcVar10)(param_2,param_1);
          if (0 < (int)uVar5) {
            uVar5 = 0;
          }
          return (ulong)uVar5;
        }
      }
    }
    else {
      if (param_3 == 0xc0045877) {
        lVar12 = *(long *)(puVar13 + 0x14);
        cVar4 = FUN_ffffff800802b418(0x15);
        if (cVar4 == '\0') {
          return 0xffffffff;
        }
        lVar11 = *(long *)(lVar12 + 0x30);
        if (*(long *)(lVar11 + 0x48) == 0) {
          pcVar10 = *(code **)(lVar11 + 0x40);
          if (pcVar10 == (code *)0x0) {
            return 0xffffffa1;
          }
        }
        else {
          pcVar10 = *(code **)(lVar11 + 0x40);
          if (pcVar10 == (code *)0x0) {
            uVar7 = FUN_ffffff800815e590(lVar12);
            return uVar7;
          }
        }
        uVar7 = (*pcVar10)(lVar12);
        return uVar7;
      }
      if (param_3 < 0xc0045878) {
        if (param_3 == 0x40049409) {
          uVar7 = FUN_ffffff800816f6f8(param_1,param_4,0,0,0);
          return uVar7;
        }
        if (param_3 == 0x4020940d) {
          lVar12 = sp_el0;
          bVar3 = (int *)0xffffffffffffffdf < param_4;
          piVar1 = param_4 + 8;
          uVar7 = 0;
          if (!bVar3 || piVar1 == (int *)0x0) {
            uVar7 = *(ulong *)(lVar12 + 8);
          }
          if (bVar3) {
            piVar1 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
              piVar1 != (int *)(uVar7 + !bVar3)) {
            return 0xfffffff2;
          }
          lVar12 = FUN_ffffff800826f680(&local_20,param_4,0x20);
          if (lVar12 == 0) {
            uVar7 = FUN_ffffff800816f6f8
                              (param_1,local_20,local_18,CONCAT44(uStack_c,local_10),
                               CONCAT44(uStack_4,local_8));
            return uVar7;
          }
          return 0xfffffff2;
        }
      }
      else {
        if (param_3 == 0xc0189436) {
          lVar12 = sp_el0;
          puVar13 = (ushort *)(param_4 + 4);
          bVar3 = (ushort *)0xfffffffffffffffd < puVar13;
          uVar7 = (long)param_4 + 0x12;
          uVar8 = 0;
          if (!bVar3 || uVar7 == 0) {
            uVar8 = *(ulong *)(lVar12 + 8);
          }
          if (bVar3) {
            uVar7 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar7,~uVar8) || CARRY8(uVar7 + ~uVar8,(ulong)bVar3)) &&
              uVar7 != uVar8 + !bVar3) {
            uVar8 = 0xfffffff2;
            uVar7 = 0;
          }
          else {
            if (((ulong)puVar13 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar13 = (ushort *)0x0;
            }
            uVar2 = *puVar13;
            uVar9 = (ulong)uVar2 * 0x20 + 0x18;
            if (uVar9 < 0x1001) {
              uVar7 = FUN_ffffff800811eb50(param_4,uVar9);
              if (uVar7 < 0xfffffffffffff001) {
                *(ushort *)(uVar7 + 0x10) = uVar2;
                uVar5 = FUN_ffffff800815a6b8(param_1,uVar7);
                uVar8 = (ulong)uVar5;
                if (uVar5 == 0) {
                  lVar12 = sp_el0;
                  bVar3 = CARRY8((ulong)param_4,uVar9);
                  piVar1 = param_4 + (ulong)uVar2 * 8 + 6;
                  uVar8 = 0;
                  if (!bVar3 || piVar1 == (int *)0x0) {
                    uVar8 = *(ulong *)(lVar12 + 8);
                  }
                  if (bVar3) {
                    piVar1 = (int *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)piVar1,~uVar8) && !CARRY8((long)piVar1 + ~uVar8,(ulong)bVar3)
                      || piVar1 == (int *)(uVar8 + !bVar3)) {
                    uVar9 = FUN_ffffff800826fd00(param_4,uVar7,uVar9);
                  }
                  uVar5 = 0;
                  if ((int)uVar9 != 0) {
                    uVar5 = 0xfffffff2;
                  }
                  uVar8 = (ulong)uVar5;
                }
              }
              else {
                uVar8 = uVar7 & 0xffffffff;
                uVar7 = 0;
              }
            }
            else {
              uVar8 = 0xfffffff4;
              uVar7 = 0;
            }
          }
          FUN_ffffff8008151e68(uVar7);
          return uVar8;
        }
        if (param_3 == 0xc020660b) {
          local_28 = (int *)0x0;
          local_38 = 0;
          local_30 = 0;
          if (*(long *)(*(long *)(puVar13 + 0x10) + 0x90) == 0) {
            return 0xffffffa1;
          }
          lVar12 = sp_el0;
          bVar3 = (int *)0xffffffffffffffdf < param_4;
          piVar1 = param_4 + 8;
          uVar7 = 0;
          if (!bVar3 || piVar1 == (int *)0x0) {
            uVar7 = *(ulong *)(lVar12 + 8);
          }
          if (bVar3) {
            piVar1 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
              piVar1 != (int *)(uVar7 + !bVar3)) {
            return 0xfffffff2;
          }
          lVar11 = *(long *)(puVar13 + 0x14);
          lVar12 = FUN_ffffff800826f680(&local_20,param_4,0x20);
          if (lVar12 != 0) {
            return 0xfffffff2;
          }
          if (0x4924924 < local_8) {
            return 0xffffffea;
          }
          if (local_18 == 0) {
            return 0xffffffea;
          }
          uVar7 = *(ulong *)(lVar11 + 0x20);
          if (uVar7 < local_20) {
            return 0xffffffe5;
          }
          if ((uVar7 < local_18) || (uVar8 = local_18, uVar7 - local_18 < local_20)) {
            uVar8 = uVar7 - local_20;
          }
          local_28 = param_4 + 8;
          local_30 = CONCAT44(local_30._4_4_,local_8);
          local_38._0_4_ = local_10;
          if (local_8 != 0) {
            lVar12 = sp_el0;
            bVar3 = CARRY8((ulong)local_28,(ulong)local_8 * 0x38);
            piVar1 = local_28 + (ulong)local_8 * 0xe;
            uVar7 = 0;
            if (!bVar3 || piVar1 == (int *)0x0) {
              uVar7 = *(ulong *)(lVar12 + 8);
            }
            if (bVar3) {
              piVar1 = (int *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
                piVar1 != (int *)(uVar7 + !bVar3)) {
              return 0xfffffff2;
            }
          }
          if ((local_10 & 1) != 0) {
            FUN_ffffff8008101640(*(undefined8 *)(puVar13 + 0x18));
          }
          uVar8 = (**(code **)(*(long *)(puVar13 + 0x10) + 0x90))(puVar13,&local_38,local_20,uVar8);
          lVar12 = sp_el0;
          local_10 = (uint)local_38;
          uStack_c = local_38._4_4_;
          bVar3 = (int *)0xffffffffffffffdf < param_4;
          piVar1 = param_4 + 8;
          uVar7 = 0;
          if (!bVar3 || piVar1 == (int *)0x0) {
            uVar7 = *(ulong *)(lVar12 + 8);
          }
          if (bVar3) {
            piVar1 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
              piVar1 != (int *)(uVar7 + !bVar3)) {
            return 0xfffffff2;
          }
          lVar12 = FUN_ffffff800826fd00(param_4,&local_20,0x20);
          if (lVar12 == 0) {
            return uVar8 & 0xffffffff;
          }
          return 0xfffffff2;
        }
        if (param_3 == 0xc0045878) {
          lVar12 = *(long *)(puVar13 + 0x14);
          cVar4 = FUN_ffffff800802b418(0x15);
          if (cVar4 == '\0') {
            return 0xffffffff;
          }
          pcVar10 = *(code **)(*(long *)(lVar12 + 0x30) + 0x50);
          if (pcVar10 == (code *)0x0) {
            uVar7 = FUN_ffffff800815e748(lVar12);
            return uVar7;
          }
          uVar7 = (*pcVar10)();
          return uVar7;
        }
      }
    }
    if ((*puVar13 & 0xf000) == 0x8000) {
      if (param_3 == 0x541b) {
        lVar12 = sp_el0;
        bVar3 = (int *)0xfffffffffffffffb < param_4;
        piVar1 = param_4 + 1;
        uVar7 = 0;
        if (!bVar3 || piVar1 == (int *)0x0) {
          uVar7 = *(ulong *)(lVar12 + 8);
        }
        if (bVar3) {
          piVar1 = (int *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
            piVar1 != (int *)(uVar7 + !bVar3)) {
          return 0xfffffff2;
        }
        if (((ulong)param_4 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (int *)0x0;
        }
        *param_4 = (int)*(undefined8 *)(puVar13 + 0x24) - (int)*(undefined8 *)(param_1 + 0x70);
        return 0;
      }
      if (param_3 < 0x541b) {
        if (param_3 == 1) {
          lVar12 = *(long *)(param_1 + 0xf0);
          if (*(long *)(*(long *)(lVar12 + 0x68) + 0x38) == 0) {
            return 0xffffffea;
          }
          cVar4 = FUN_ffffff800802b418(0x11);
          if (cVar4 == '\0') {
            return 0xffffffff;
          }
          lVar11 = sp_el0;
          bVar3 = (int *)0xfffffffffffffffb < param_4;
          piVar1 = param_4 + 1;
          uVar7 = 0;
          if (!bVar3 || piVar1 == (int *)0x0) {
            uVar7 = *(ulong *)(lVar11 + 8);
          }
          if (bVar3) {
            piVar1 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
              piVar1 != (int *)(uVar7 + !bVar3)) {
            return 0xfffffff2;
          }
          piVar1 = param_4;
          if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar1 = (int *)0x0;
          }
          iVar6 = (**(code **)(*(long *)(lVar12 + 0x68) + 0x38))(lVar12,(long)*piVar1);
          bVar3 = (int *)0xfffffffffffffffb < param_4;
          piVar1 = param_4 + 1;
          uVar7 = 0;
          if (!bVar3 || piVar1 == (int *)0x0) {
            uVar7 = *(ulong *)(lVar11 + 8);
          }
          if (bVar3) {
            piVar1 = (int *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)piVar1,~uVar7) || CARRY8((long)piVar1 + ~uVar7,(ulong)bVar3)) &&
              piVar1 != (int *)(uVar7 + !bVar3)) {
            return 0xfffffff2;
          }
          if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (int *)0x0;
          }
          *param_4 = iVar6;
          return 0;
        }
      }
      else if ((param_3 == 0x40305828) || (param_3 == 0x4030582a)) {
        uVar7 = FUN_ffffff800816f808(param_1,param_4);
        return uVar7;
      }
    }
    pcVar10 = *(code **)(*(long *)(param_1 + 0x28) + 0x48);
    if ((pcVar10 != (code *)0x0) &&
       (uVar7 = (*pcVar10)(param_1,param_3,param_4), (int)uVar7 != -0x203)) {
      return uVar7;
    }
  }
  return 0xffffffe7;
}

