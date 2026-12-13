// 功能：功能未能确认；可见检测 64 位加法进位、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083ca910
// address: 0xffffff80083ca910
// body: available
// range: 0xffffff80083ca910-0xffffff80083caacb inclusive
// range: 0xffffff80083caad0-0xffffff80083cab63 inclusive
// range: 0xffffff80083cab68-0xffffff80083cac2b inclusive
// range: 0xffffff80083cac30-0xffffff80083cafeb inclusive
// range: 0xffffff80083caff0-0xffffff80083cb0fb inclusive
// range: 0xffffff80083cb100-0xffffff80083cb16b inclusive
// range: 0xffffff80083cb170-0xffffff80083cb59b inclusive
// range: 0xffffff80083cb5a0-0xffffff80083cb5c3 inclusive
// range: 0xffffff80083cb5c8-0xffffff80083cbb1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80083cafe8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083ca910(long param_1,ulong param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  undefined8 *puVar19;
  int *piVar20;
  byte *pbVar21;
  uint local_108;
  uint uStack_104;
  undefined8 uStack_100;
  uint local_f8 [2];
  ulong local_f0;
  ulong local_e8;
  ulong local_e0;
  ulong uStack_d8;
  byte local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  ulong local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  ulong local_98;
  ulong local_90;
  undefined8 local_88;
  uint auStack_80 [32];
  
  FUN_ffffff8008014090();
  puVar19 = *(undefined8 **)(param_1 + 200);
  uVar16 = (param_2 & 0xffffffff) >> 0x10 & 0x3fff;
  pbVar21 = (byte *)*puVar19;
  uVar10 = (uint)param_2;
  if ((uVar10 >> 0x1e & 1) != 0) {
    lVar13 = sp_el0;
    bVar6 = CARRY8((ulong)param_3,uVar16);
    puVar1 = (undefined1 *)((long)param_3 + uVar16);
    uVar2 = 0;
    if (!bVar6 || puVar1 == (undefined1 *)0x0) {
      uVar2 = *(ulong *)(lVar13 + 8);
    }
    if (bVar6) {
      puVar1 = (undefined1 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar1,~uVar2) || CARRY8((ulong)(puVar1 + ~uVar2),(ulong)bVar6)) &&
        puVar1 != (undefined1 *)(uVar2 + !bVar6)) {
      return 0xfffffff2;
    }
  }
  if ((int)uVar10 < 0) {
    lVar13 = sp_el0;
    bVar6 = CARRY8((ulong)param_3,uVar16);
    puVar1 = (undefined1 *)((long)param_3 + uVar16);
    uVar16 = 0;
    if (!bVar6 || puVar1 == (undefined1 *)0x0) {
      uVar16 = *(ulong *)(lVar13 + 8);
    }
    if (bVar6) {
      puVar1 = (undefined1 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar1,~uVar16) || CARRY8((ulong)(puVar1 + ~uVar16),(ulong)bVar6)) &&
        puVar1 != (undefined1 *)(uVar16 + !bVar6)) {
      return 0xfffffff2;
    }
  }
  if (uVar10 == 0x80044d07) {
    lVar13 = sp_el0;
    bVar6 = (undefined4 *)0xfffffffffffffffb < param_3;
    puVar5 = param_3 + 1;
    uVar16 = 0;
    if (!bVar6 || puVar5 == (undefined4 *)0x0) {
      uVar16 = *(ulong *)(lVar13 + 8);
    }
    if (bVar6) {
      puVar5 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)) &&
        puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
      return 0xfffffff2;
    }
    lVar13 = FUN_ffffff800826fd00(param_3,pbVar21 + 0x60,4);
joined_r0xffffff80083cb684:
    if (lVar13 == 0) {
      return 0;
    }
    return 0xfffffff2;
  }
  if (0x80044d07 < uVar10) {
    if (uVar10 != 0x81484d11) {
      if (0x81484d11 < uVar10) {
        if (uVar10 == 0xc0104d08) {
          lVar13 = sp_el0;
          puVar11 = param_3 + 3;
          bVar6 = (uint *)0xfffffffffffffffb < puVar11;
          puVar5 = param_3 + 4;
          uVar16 = 0;
          if (!bVar6 || puVar5 == (undefined4 *)0x0) {
            uVar16 = *(ulong *)(lVar13 + 8);
          }
          if (bVar6) {
            puVar5 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)
              ) && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
            return 0xfffffff2;
          }
          if (((ulong)puVar11 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar11 = (uint *)0x0;
          }
          if (*(uint *)(pbVar21 + 0x60) <= *puVar11) {
            return 0xffffffea;
          }
          bVar6 = (undefined4 *)0xfffffffffffffffb < param_3;
          puVar5 = param_3 + 1;
          uVar16 = 0;
          if (!bVar6 || puVar5 == (undefined4 *)0x0) {
            uVar16 = *(ulong *)(lVar13 + 8);
          }
          if (bVar6) {
            puVar5 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)
              ) && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
            return 0xfffffff2;
          }
          lVar17 = (ulong)*puVar11 * 0x18;
          lVar14 = *(long *)(pbVar21 + 0x68) + lVar17;
          puVar5 = param_3;
          if (((ulong)param_3 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          *puVar5 = (int)*(undefined8 *)(*(long *)(pbVar21 + 0x68) + lVar17);
          lVar13 = sp_el0;
          puVar5 = param_3 + 1;
          bVar6 = (undefined4 *)0xfffffffffffffffb < puVar5;
          puVar4 = param_3 + 2;
          uVar16 = 0;
          if (!bVar6 || puVar4 == (undefined4 *)0x0) {
            uVar16 = *(ulong *)(lVar13 + 8);
          }
          if (bVar6) {
            puVar4 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar4,~uVar16) || CARRY8((ulong)((long)puVar4 + ~uVar16),(ulong)bVar6)
              ) && puVar4 != (undefined4 *)(uVar16 + !bVar6)) {
            return 0xfffffff2;
          }
          if (((ulong)puVar5 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          *puVar5 = *(undefined4 *)(lVar14 + 8);
          puVar5 = param_3 + 2;
          bVar6 = (undefined4 *)0xfffffffffffffffb < puVar5;
          param_3 = param_3 + 3;
          uVar16 = 0;
          if (!bVar6 || param_3 == (undefined4 *)0x0) {
            uVar16 = *(ulong *)(lVar13 + 8);
          }
          if (bVar6) {
            param_3 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)param_3,~uVar16) ||
              CARRY8((ulong)((long)param_3 + ~uVar16),(ulong)bVar6)) &&
              param_3 != (undefined4 *)(uVar16 + !bVar6)) {
            return 0xfffffff2;
          }
          if (((ulong)puVar5 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          *puVar5 = *(undefined4 *)(lVar14 + 0xc);
          return 0;
        }
        if (uVar10 < 0xc0104d09) {
          if (uVar10 == 0xc0104d03) {
            lVar13 = sp_el0;
            bVar6 = (undefined4 *)0xffffffffffffffef < param_3;
            puVar5 = param_3 + 4;
            uVar16 = 0;
            if (!bVar6 || puVar5 == (undefined4 *)0x0) {
              uVar16 = *(ulong *)(lVar13 + 8);
            }
            if (bVar6) {
              puVar5 = (undefined4 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar5,~uVar16) ||
                CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)) &&
                puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
              return 0xfffffff2;
            }
            lVar13 = FUN_ffffff800826f680(&local_c8,param_3,0x10);
            if (lVar13 == 0) {
              uVar16 = FUN_ffffff80083c9ed8
                                 (param_1,pbVar21,local_c8 & 0xffffffff,local_c8._4_4_,local_c0,
                                  param_3 + 1);
              return uVar16;
            }
            return 0xfffffff2;
          }
          if (uVar10 != 0xc0104d04) {
            return 0xffffffe7;
          }
          lVar13 = sp_el0;
          bVar6 = (undefined4 *)0xffffffffffffffef < param_3;
          puVar5 = param_3 + 4;
          uVar16 = 0;
          if (!bVar6 || puVar5 == (undefined4 *)0x0) {
            uVar16 = *(ulong *)(lVar13 + 8);
          }
          if (bVar6) {
            puVar5 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)
              ) && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
            return 0xfffffff2;
          }
          lVar13 = FUN_ffffff800826f680(&local_c8,param_3,0x10);
          if (lVar13 == 0) {
            uVar16 = FUN_ffffff80083ca080
                               (param_1,pbVar21,local_c8 & 0xffffffff,local_c8._4_4_,local_c0,
                                param_3);
            return uVar16;
          }
          return 0xfffffff2;
        }
        if (uVar10 == 0xc0184d16) {
          lVar13 = sp_el0;
          bVar6 = (undefined4 *)0xffffffffffffffe7 < param_3;
          puVar5 = param_3 + 6;
          uVar16 = 0;
          if (!bVar6 || puVar5 == (undefined4 *)0x0) {
            uVar16 = *(ulong *)(lVar13 + 8);
          }
          if (bVar6) {
            puVar5 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)
              ) && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
            return 0xfffffff2;
          }
          lVar13 = FUN_ffffff800826f680(&local_c8,param_3,0x18);
          if (lVar13 == 0) {
            uVar16 = FUN_ffffff80083ca080
                               (param_1,pbVar21,local_c8,local_c0._4_4_,local_b8,param_3 + 3);
            return uVar16;
          }
          return 0xfffffff2;
        }
        if (uVar10 != 0xc0304d18) {
          if (uVar10 != 0xc0184d15) {
            return 0xffffffe7;
          }
          lVar13 = sp_el0;
          bVar6 = (undefined4 *)0xffffffffffffffe7 < param_3;
          puVar5 = param_3 + 6;
          uVar16 = 0;
          if (!bVar6 || puVar5 == (undefined4 *)0x0) {
            uVar16 = *(ulong *)(lVar13 + 8);
          }
          if (bVar6) {
            puVar5 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)
              ) && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
            return 0xfffffff2;
          }
          lVar13 = FUN_ffffff800826f680(&local_c8,param_3,0x18);
          if (lVar13 == 0) {
            uVar16 = FUN_ffffff80083c9ed8
                               (param_1,pbVar21,local_c8,local_c0._4_4_,local_b8,param_3 + 3);
            return uVar16;
          }
          return 0xfffffff2;
        }
        lVar13 = sp_el0;
        bVar6 = &DAT_ffffffffffffffcf < param_3;
        puVar5 = param_3 + 0xc;
        uVar16 = 0;
        if (!bVar6 || puVar5 == (undefined4 *)0x0) {
          uVar16 = *(ulong *)(lVar13 + 8);
        }
        if (bVar6) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6))
            && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
          return 0xfffffff2;
        }
        lVar13 = FUN_ffffff800826f680(local_f8,param_3,0x30);
        if (lVar13 != 0) {
          return 0xfffffff2;
        }
        lVar13 = sp_el0;
        bVar6 = CARRY8(local_e0,local_f0);
        uVar16 = local_e0 + local_f0;
        uVar2 = 0;
        if (!bVar6 || uVar16 == 0) {
          uVar2 = *(ulong *)(lVar13 + 8);
        }
        if (bVar6) {
          uVar16 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar16,~uVar2) || CARRY8(uVar16 + ~uVar2,(ulong)bVar6)) &&
            uVar16 != uVar2 + !bVar6) {
          return 0xfffffff2;
        }
        bVar6 = CARRY8(uStack_d8,local_e8);
        uVar16 = uStack_d8 + local_e8;
        uVar2 = 0;
        if (!bVar6 || uVar16 == 0) {
          uVar2 = *(ulong *)(lVar13 + 8);
        }
        if (bVar6) {
          uVar16 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar16,~uVar2) || CARRY8(uVar16 + ~uVar2,(ulong)bVar6)) &&
            uVar16 != uVar2 + !bVar6) {
          return 0xfffffff2;
        }
        if (*(long *)(pbVar21 + 0xb0) == 0) {
          return 0xffffffa1;
        }
        local_c0 = local_f0;
        local_c8 = CONCAT44(local_c8._4_4_,(uint)local_d0);
        local_b0 = local_e8;
        local_a0 = (ulong)local_a0._4_4_ << 0x20;
        if (local_e0 == 0) {
          local_98 = 0;
        }
        else {
          local_98 = FUN_ffffff800811eb50();
          if (0xfffffffffffff000 < local_98) {
            return local_98;
          }
        }
        if (uStack_d8 == 0) {
          local_90 = 0;
        }
        else {
          local_90 = FUN_ffffff800811eb50(uStack_d8,local_b0);
          if (0xfffffffffffff000 < local_90) {
            FUN_ffffff8008151e68(local_98);
            return local_90 & 0xffffffff;
          }
        }
        uVar16 = FUN_ffffff80083c4688(pbVar21,CONCAT44(local_f8[1],local_f8[0]),&local_c8);
        FUN_ffffff8008151e68(local_98);
        FUN_ffffff8008151e68(local_90);
        return uVar16 & 0xffffffff;
      }
      if (uVar10 == 0x800c4d10) {
        if (*(int *)(puVar19 + 1) != 2) {
          return 0xffffffea;
        }
        lVar13 = sp_el0;
        bVar6 = (undefined4 *)0xfffffffffffffff3 < param_3;
        puVar5 = param_3 + 3;
        uVar16 = 0;
        if (!bVar6 || puVar5 == (undefined4 *)0x0) {
          uVar16 = *(ulong *)(lVar13 + 8);
        }
        if (bVar6) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6))
            && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
          return 0xfffffff2;
        }
        lVar13 = FUN_ffffff800826f680(&local_c8,param_3,0xc);
        if (lVar13 == 0) {
          uVar16 = FUN_ffffff80083c4948(pbVar21,local_c8 & 0xffffffff,local_c8._4_4_);
          return uVar16;
        }
        return 0xfffffff2;
      }
      if (uVar10 < 0x800c4d11) {
        if (uVar10 == 0x80044d0d) {
          lVar13 = sp_el0;
          bVar6 = (undefined4 *)0xfffffffffffffffb < param_3;
          puVar5 = param_3 + 1;
          uVar16 = 0;
          if (!bVar6 || puVar5 == (undefined4 *)0x0) {
            uVar16 = *(ulong *)(lVar13 + 8);
          }
          if (bVar6) {
            puVar5 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)
              ) && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
            return 0xfffffff2;
          }
          lVar13 = FUN_ffffff800826f680(&local_c8,param_3,4);
          if (lVar13 == 0) {
            *(undefined4 *)(puVar19 + 1) = 0;
            uVar16 = FUN_ffffff80083ca270(puVar19,local_c8 & 0xffffffff);
            *(undefined8 *)(param_1 + 0x70) = 0;
            return uVar16;
          }
          return 0xfffffff2;
        }
        if (uVar10 != 0x80084d17) {
          return 0xffffffe7;
        }
        lVar13 = sp_el0;
        bVar6 = (undefined4 *)0xfffffffffffffff7 < param_3;
        puVar5 = param_3 + 2;
        uVar16 = 0;
        if (!bVar6 || puVar5 == (undefined4 *)0x0) {
          uVar16 = *(ulong *)(lVar13 + 8);
        }
        if (bVar6) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6))
            && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
          return 0xfffffff2;
        }
        lVar13 = FUN_ffffff800826f680(&local_c8,param_3,8);
        if (lVar13 == 0) {
          uVar16 = FUN_ffffff80083c4aa8(pbVar21,local_c8 & 0xffffffff,local_c8._4_4_);
          return uVar16;
        }
        return 0xfffffff2;
      }
      if (uVar10 == 0x80204d01) {
        local_b0 = 0;
        lVar13 = sp_el0;
        local_c8._0_4_ = (uint)*pbVar21;
        local_c8 = CONCAT44(*(undefined4 *)(pbVar21 + 4),(uint)local_c8);
        local_c0 = CONCAT44(*(undefined4 *)(pbVar21 + 0x10),(int)*(undefined8 *)(pbVar21 + 8));
        local_b8 = (code *)CONCAT44(*(undefined4 *)(pbVar21 + 0x1c),*(undefined4 *)(pbVar21 + 0x14))
        ;
        bVar6 = (undefined4 *)0xffffffffffffffdf < param_3;
        puVar5 = param_3 + 8;
        uVar16 = 0;
        if (!bVar6 || puVar5 == (undefined4 *)0x0) {
          uVar16 = *(ulong *)(lVar13 + 8);
        }
        if (bVar6) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6))
            && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
          return 0xfffffff2;
        }
        lVar13 = FUN_ffffff800826fd00(param_3,&local_c8,0x20);
      }
      else if (uVar10 == 0x80c84d0a) {
        if (*(long *)(pbVar21 + 0x48) == 0) {
          return 0xffffffa1;
        }
        if (pbVar21 == (byte *)0x0) {
          return 0xffffffea;
        }
        iVar18 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = (code *)0x0;
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        local_90 = 0;
        local_88 = 0;
        auStack_80[0] = 0;
        auStack_80[1] = 0;
        auStack_80[2] = 0;
        auStack_80[3] = 0;
        auStack_80[4] = 0;
        auStack_80[5] = 0;
        auStack_80[6] = 0;
        auStack_80[7] = 0;
        auStack_80[8] = 0;
        auStack_80[9] = 0;
        auStack_80[10] = 0;
        auStack_80[0xb] = 0;
        auStack_80[0xc] = 0;
        auStack_80[0xd] = 0;
        auStack_80[0xe] = 0;
        auStack_80[0xf] = 0;
        auStack_80[0x10] = 0;
        auStack_80[0x11] = 0;
        auStack_80[0x12] = 0;
        auStack_80[0x13] = 0;
        auStack_80[0x14] = 0;
        auStack_80[0x15] = 0;
        auStack_80[0x16] = 0;
        auStack_80[0x17] = 0;
        auStack_80[0x18] = 0;
        auStack_80[0x19] = 0;
        auStack_80[0x1a] = 0;
        auStack_80[0x1b] = 0;
        auStack_80[0x1c] = 0;
        auStack_80[0x1d] = 0;
        auStack_80[0x1e] = 0;
        auStack_80[0x1f] = 0;
        iVar8 = 0;
        do {
          uVar16 = FUN_ffffff80083c54f8(pbVar21,iVar8,local_f8);
          if ((int)uVar16 < 0) {
            if ((int)uVar16 != -0x22) {
              return uVar16;
            }
            break;
          }
          if (0x20 < iVar18 + local_f8[1]) {
            return 0xffffffea;
          }
          if (local_f8[0] < local_f8[1] + local_f8[0]) {
            uVar10 = local_f8[0];
            do {
              auStack_80[(int)((iVar18 - local_f8[0]) + uVar10)] = uVar10;
              uVar10 = uVar10 + 1;
            } while (local_f8[1] + local_f8[0] != uVar10);
            iVar18 = local_f8[1] + iVar18;
            local_c8 = CONCAT44(local_f8[1] + local_c8._4_4_,(uint)local_c8);
          }
          iVar8 = iVar8 + 1;
        } while (iVar18 < 0x20);
        iVar18 = 0;
        puVar11 = (uint *)&local_c0;
        do {
          uVar16 = FUN_ffffff80083c55e0(pbVar21,iVar18,local_f8);
          if ((int)uVar16 < 0) {
            if ((int)uVar16 != -0x22) {
              return uVar16;
            }
            break;
          }
          iVar18 = iVar18 + 1;
          *puVar11 = local_f8[0];
          puVar11[1] = local_f8[1];
          puVar11 = puVar11 + 2;
        } while (iVar18 != 8);
        lVar13 = sp_el0;
        local_c8 = CONCAT44(local_c8._4_4_,2);
        bVar6 = (undefined4 *)0xffffffffffffff37 < param_3;
        puVar5 = param_3 + 0x32;
        uVar16 = 0;
        if (!bVar6 || puVar5 == (undefined4 *)0x0) {
          uVar16 = *(ulong *)(lVar13 + 8);
        }
        if (bVar6) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6))
            && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
          return 0xfffffff2;
        }
        lVar13 = FUN_ffffff800826fd00(param_3,&local_c8,200);
      }
      else {
        if (uVar10 != 0x80104d12) {
          return 0xffffffe7;
        }
        lVar13 = sp_el0;
        bVar6 = (undefined4 *)0xffffffffffffffef < param_3;
        puVar5 = param_3 + 4;
        uVar16 = 0;
        if (!bVar6 || puVar5 == (undefined4 *)0x0) {
          uVar16 = *(ulong *)(lVar13 + 8);
        }
        if (bVar6) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6))
            && puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
          return 0xfffffff2;
        }
        lVar13 = FUN_ffffff800826fd00(param_3,pbVar21 + 0x170,0x10);
      }
      goto joined_r0xffffff80083cb684;
    }
    if (*(long *)(pbVar21 + 0x48) == 0) {
      return 0xffffffa1;
    }
    piVar12 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24000c0,0x148);
    if (piVar12 == (int *)0x0) {
      return 0xfffffff4;
    }
    if (pbVar21 != (byte *)0x0) {
      iVar18 = 0;
      FUN_ffffff8008270600(piVar12,0,0x148);
      *piVar12 = 0;
      iVar8 = 0;
      while( true ) {
        iVar7 = FUN_ffffff80083c54f8(pbVar21,iVar8,&local_c8);
        if (iVar7 < 0) break;
        uVar10 = (uint)local_c8;
        while (uVar10 < (uint)local_c8 + local_c8._4_4_) {
          lVar13 = (long)iVar18;
          iVar18 = iVar18 + 1;
          piVar12[lVar13 + 1] = uVar10;
          *piVar12 = *piVar12 + 1;
          if (iVar18 == 0x40) goto LAB_ffffff80083cb1a0;
          uVar10 = uVar10 + 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar18 == 0x40) goto LAB_ffffff80083cb1a0;
      }
      if (iVar7 != -0x22) goto LAB_ffffff80083cb1e0;
LAB_ffffff80083cb1a0:
      iVar18 = 0;
      piVar20 = piVar12 + 0x42;
      do {
        iVar8 = FUN_ffffff80083c55e0(pbVar21,iVar18,&local_c8);
        if (iVar8 < 0) break;
        iVar18 = iVar18 + 1;
        *piVar20 = (uint)local_c8;
        piVar20[1] = local_c8._4_4_;
        piVar12[0x41] = piVar12[0x41] + local_c8._4_4_;
        piVar20 = piVar20 + 2;
      } while (iVar18 != 8);
    }
LAB_ffffff80083cb1e0:
    lVar13 = sp_el0;
    bVar6 = (undefined4 *)0xfffffffffffffeb7 < param_3;
    puVar5 = param_3 + 0x52;
    uVar16 = 0;
    if (!bVar6 || puVar5 == (undefined4 *)0x0) {
      uVar16 = *(ulong *)(lVar13 + 8);
    }
    if (bVar6) {
      puVar5 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar5,~uVar16) && !CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6) ||
        puVar5 == (undefined4 *)(uVar16 + !bVar6)) {
      uVar16 = 0;
      lVar13 = FUN_ffffff800826fd00(param_3,piVar12,0x148);
      if (lVar13 == 0) goto LAB_ffffff80083cb208;
    }
    uVar16 = 0xfffffff2;
LAB_ffffff80083cb208:
    FUN_ffffff8008151e68(piVar12);
    return uVar16;
  }
  if (uVar10 == 0x40084d02) {
LAB_ffffff80083caa04:
    if ((*(uint *)(param_1 + 0x44) >> 1 & 1) == 0) {
      return 0xffffffff;
    }
    puVar19 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x58);
    if (puVar19 == (undefined8 *)0x0) {
      return 0xfffffff4;
    }
    local_c8 = 0;
    local_a8 = 0;
    local_b0 = 0;
    lVar13 = sp_el0;
    local_b8 = FUN_ffffff8008050418;
    local_c0 = lVar13;
    FUN_ffffff800806d8e8(local_f8,s__waitq_ffffff80087c2718,0xffffff8008ad1428);
    if (uVar10 == 0x40104d14) {
      bVar6 = (undefined4 *)0xffffffffffffffef < param_3;
      puVar5 = param_3 + 4;
      uVar16 = 0;
      if (!bVar6 || puVar5 == (undefined4 *)0x0) {
        uVar16 = *(ulong *)(lVar13 + 8);
      }
      if (bVar6) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)) &&
          puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
        puVar11 = &local_108;
        lVar13 = 0x10;
      }
      else {
        lVar13 = FUN_ffffff800826f680(&local_108,param_3,0x10);
        if (lVar13 == 0) {
          puVar19[1] = CONCAT44(uStack_104,local_108);
          puVar19[2] = uStack_100;
          goto LAB_ffffff80083cb9b0;
        }
        puVar11 = (uint *)((long)local_f8 - lVar13);
      }
    }
    else {
      bVar6 = (undefined4 *)0xfffffffffffffff7 < param_3;
      puVar5 = param_3 + 2;
      uVar16 = 0;
      if (!bVar6 || puVar5 == (undefined4 *)0x0) {
        uVar16 = *(ulong *)(lVar13 + 8);
      }
      if (bVar6) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)) &&
          puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
        puVar11 = &local_108;
        lVar13 = 8;
      }
      else {
        lVar13 = FUN_ffffff800826f680(&local_108,param_3,8);
        if (lVar13 == 0) {
          puVar19[1] = (ulong)local_108;
          puVar19[2] = (ulong)uStack_104;
LAB_ffffff80083cb9b0:
          *puVar19 = pbVar21;
          puVar19[7] = FUN_ffffff80083ca238;
          puVar19[8] = local_f8;
          uVar10 = FUN_ffffff80083c6168(pbVar21,puVar19);
          if (uVar10 == 0) {
            lVar13 = sp_el0;
            *(undefined8 *)(lVar13 + 0x18) = 2;
            DataMemoryBarrier(2,3);
            FUN_ffffff800806d920(local_f8,&local_c8);
            if ((*(char *)(puVar19 + 9) - 8U & 0xf7) != 0) {
              FUN_ffffff800867fc20();
            }
            FUN_ffffff800806da00(local_f8,&local_c8);
            lVar13 = sp_el0;
            *(undefined8 *)(lVar13 + 0x18) = 0;
            DataMemoryBarrier(2,3);
            uVar10 = 0;
            if (*(char *)(puVar19 + 9) == '\x10') {
              uVar10 = 0xfffffffb;
            }
          }
          FUN_ffffff8008151e68(puVar19);
          return (ulong)uVar10;
        }
        puVar11 = (uint *)((long)local_f8 + (-8 - lVar13));
      }
    }
    FUN_ffffff8008270600(puVar11,0,lVar13);
    FUN_ffffff8008151e68(puVar19);
    return 0xfffffff2;
  }
  if (uVar10 < 0x40084d03) {
    if (uVar10 == 0x4d13) {
      *(undefined4 *)(puVar19 + 1) = 0;
      if (param_3 < (undefined4 *)0x4) {
        switch((ulong)param_3 & 0xffffffff) {
        case 0:
          *(undefined8 *)(param_1 + 0x70) = 0;
          return 0;
        case 1:
        case 2:
          uVar16 = FUN_ffffff80083ca270(puVar19,(ulong)param_3 & 0xffffffff);
          *(undefined8 *)(param_1 + 0x70) = 0;
          return uVar16;
        case 3:
          if (*(long *)(pbVar21 + 0xa8) == 0) {
            return 0xffffffa1;
          }
          if (*(long *)(pbVar21 + 0xb0) == 0) {
            return 0xffffffa1;
          }
          *(undefined4 *)(puVar19 + 1) = 3;
          *(undefined8 *)(param_1 + 0x70) = 0;
          return 0;
        }
      }
      *(undefined8 *)(param_1 + 0x70) = 0;
      return 0xffffffea;
    }
    if (uVar10 < 0x4d14) {
      if (uVar10 == 0x125f) {
        return 0;
      }
      if (uVar10 != 0x1269) {
        return 0xffffffe7;
      }
      lVar13 = sp_el0;
      bVar6 = (undefined4 *)0xffffffffffffffe7 < param_3;
      puVar5 = param_3 + 6;
      uVar16 = 0;
      if (!bVar6 || puVar5 == (undefined4 *)0x0) {
        uVar16 = *(ulong *)(lVar13 + 8);
      }
      if (bVar6) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)) &&
          puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
        return 0xfffffff2;
      }
      lVar13 = FUN_ffffff800826f680(&local_c8,param_3,0x18);
      if (lVar13 == 0) {
        uVar16 = FUN_ffffff80083ca808(pbVar21,&local_c8,&local_b8);
        return uVar16;
      }
      return 0xfffffff2;
    }
    if (uVar10 == 0x7680) {
      lVar13 = sp_el0;
      bVar6 = (undefined4 *)0xffffffffffffffef < param_3;
      puVar5 = param_3 + 4;
      uVar16 = 0;
      if (!bVar6 || puVar5 == (undefined4 *)0x0) {
        uVar16 = *(ulong *)(lVar13 + 8);
      }
      if (bVar6) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar5,~uVar16) && !CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6) ||
          puVar5 == (undefined4 *)(uVar16 + !bVar6)) {
        lVar13 = FUN_ffffff800826f680(&local_c8,param_3,0x10);
        if (lVar13 == 0) {
          lVar13 = FUN_ffffff8008141790(local_c0 + 0x10000);
          uVar16 = local_c0;
          if (lVar13 == 0) {
            return 0xfffffff4;
          }
          lVar14 = sp_el0;
          bVar6 = CARRY8(local_c8,local_c0);
          uVar2 = local_c8 + local_c0;
          uVar3 = 0;
          if (!bVar6 || uVar2 == 0) {
            uVar3 = *(ulong *)(lVar14 + 8);
          }
          if (bVar6) {
            uVar2 = 0xffffffffffffffff;
          }
          uVar15 = local_c0;
          if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar6) ||
              uVar2 == uVar3 + !bVar6) {
            uVar15 = FUN_ffffff800826f680(lVar13,local_c8,local_c0);
          }
          if (uVar15 == 0) {
            uVar16 = FUN_ffffff80083d5a50(local_c0 & 0xffffffff,lVar13);
            FUN_ffffff8008140e08(lVar13);
            return uVar16 & 0xffffffff;
          }
          lVar14 = lVar13 + (uVar16 - uVar15);
LAB_ffffff80083cb7e8:
          FUN_ffffff8008270600(lVar14,0,uVar15);
          FUN_ffffff80080fcfec(&DAT_ffffff80087c2b60);
          FUN_ffffff8008140e08(lVar13);
          return 0xffffffea;
        }
LAB_ffffff80083cbaf8:
        puVar19 = (undefined8 *)((long)auStack_80 + (-0x38 - lVar13));
        goto LAB_ffffff80083cab48;
      }
    }
    else {
      if (uVar10 == 0x40044d0e) goto LAB_ffffff80083cb4dc;
      if (uVar10 != 0x767f) {
        return 0xffffffe7;
      }
      lVar13 = sp_el0;
      bVar6 = (undefined4 *)0xffffffffffffffef < param_3;
      puVar5 = param_3 + 4;
      uVar16 = 0;
      if (!bVar6 || puVar5 == (undefined4 *)0x0) {
        uVar16 = *(ulong *)(lVar13 + 8);
      }
      if (bVar6) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar5,~uVar16) && !CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6) ||
          puVar5 == (undefined4 *)(uVar16 + !bVar6)) {
        lVar13 = FUN_ffffff800826f680(&local_c8,param_3,0x10);
        if (lVar13 == 0) {
          lVar13 = FUN_ffffff8008141790(local_c0 + 0x4000);
          uVar16 = local_c0;
          if (lVar13 == 0) {
            return 0xfffffff4;
          }
          lVar14 = sp_el0;
          bVar6 = CARRY8(local_c8,local_c0);
          local_c8 = local_c8 + local_c0;
          uVar2 = 0;
          if (!bVar6 || local_c8 == 0) {
            uVar2 = *(ulong *)(lVar14 + 8);
          }
          if (bVar6) {
            local_c8 = 0xffffffffffffffff;
          }
          uVar15 = local_c0;
          if (!CARRY8(local_c8,~uVar2) && !CARRY8(local_c8 + ~uVar2,(ulong)bVar6) ||
              local_c8 == uVar2 + !bVar6) {
            uVar15 = FUN_ffffff800826f680();
          }
          lVar14 = lVar13 + (uVar16 - uVar15);
          if (uVar15 == 0) {
            FUN_ffffff80080fcfec(s__s__d_ffffff80087c2b80,s_mtdchar_ioctl_ffffff80086f2ec8,0x305);
            uVar16 = FUN_ffffff80083d6ab8(local_c0 & 0xffffffff,lVar13);
            FUN_ffffff8008140e08(lVar13);
            return uVar16 & 0xffffffff;
          }
          goto LAB_ffffff80083cb7e8;
        }
        goto LAB_ffffff80083cbaf8;
      }
    }
    puVar19 = &local_c8;
    lVar13 = 0x10;
LAB_ffffff80083cab48:
    FUN_ffffff8008270600(puVar19,0,lVar13);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2b40);
    return 0xffffffea;
  }
  if (uVar10 == 0x40084d0b) {
    lVar13 = sp_el0;
    bVar6 = (undefined4 *)0xfffffffffffffff7 < param_3;
    puVar5 = param_3 + 2;
    uVar16 = 0;
    if (!bVar6 || puVar5 == (undefined4 *)0x0) {
      uVar16 = *(ulong *)(lVar13 + 8);
    }
    if (bVar6) {
      puVar5 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)) &&
        puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
      return 0xfffffff2;
    }
    lVar13 = FUN_ffffff800826f680(&local_c8,param_3,8);
    if (lVar13 == 0) {
      uVar16 = FUN_ffffff80083c4b90(pbVar21,local_c8);
      return uVar16;
    }
    return 0xfffffff2;
  }
  if (uVar10 < 0x40084d0c) {
    if (uVar10 == 0x40084d05) {
      lVar13 = sp_el0;
      bVar6 = (undefined4 *)0xfffffffffffffff7 < param_3;
      puVar5 = param_3 + 2;
      uVar16 = 0;
      if (!bVar6 || puVar5 == (undefined4 *)0x0) {
        uVar16 = *(ulong *)(lVar13 + 8);
      }
      if (bVar6) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)) &&
          puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
        return 0xfffffff2;
      }
      lVar13 = FUN_ffffff800826f680(&local_c8,param_3,8);
      if (lVar13 == 0) {
        uVar16 = FUN_ffffff80083c49a8(pbVar21,local_c8 & 0xffffffff,local_c8._4_4_);
        return uVar16;
      }
      return 0xfffffff2;
    }
    if (uVar10 != 0x40084d06) {
      return 0xffffffe7;
    }
    lVar13 = sp_el0;
    bVar6 = (undefined4 *)0xfffffffffffffff7 < param_3;
    puVar5 = param_3 + 2;
    uVar16 = 0;
    if (!bVar6 || puVar5 == (undefined4 *)0x0) {
      uVar16 = *(ulong *)(lVar13 + 8);
    }
    if (bVar6) {
      puVar5 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)) &&
        puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
      return 0xfffffff2;
    }
    lVar13 = FUN_ffffff800826f680(&local_c8,param_3,8);
    if (lVar13 == 0) {
      uVar16 = FUN_ffffff80083c4a28(pbVar21,local_c8 & 0xffffffff,local_c8._4_4_);
      return uVar16;
    }
    return 0xfffffff2;
  }
  if (uVar10 != 0x400c4d0f) {
    if (uVar10 != 0x40104d14) {
      if (uVar10 != 0x40084d0c) {
        return 0xffffffe7;
      }
      lVar13 = sp_el0;
      bVar6 = (undefined4 *)0xfffffffffffffff7 < param_3;
      puVar5 = param_3 + 2;
      uVar16 = 0;
      if (!bVar6 || puVar5 == (undefined4 *)0x0) {
        uVar16 = *(ulong *)(lVar13 + 8);
      }
      if (bVar6) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar5,~uVar16) || CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6)) &&
          puVar5 != (undefined4 *)(uVar16 + !bVar6)) {
        return 0xfffffff2;
      }
      lVar13 = FUN_ffffff800826f680(&local_c8,param_3,8);
      if (lVar13 == 0) {
        uVar16 = FUN_ffffff80083c4bf8(pbVar21,local_c8);
        return uVar16;
      }
      return 0xfffffff2;
    }
    goto LAB_ffffff80083caa04;
  }
LAB_ffffff80083cb4dc:
  lVar13 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
  if (lVar13 == 0) {
    return 0xfffffff4;
  }
  if (*(int *)(puVar19 + 1) == 1) {
    uVar9 = FUN_ffffff80083c46f8(pbVar21,0x1000,&local_c8,lVar13);
  }
  else {
    if (*(int *)(puVar19 + 1) != 2) {
      uVar16 = 0xffffffea;
      goto LAB_ffffff80083cb570;
    }
    uVar9 = FUN_ffffff80083c47d8(pbVar21,0x1000,&local_c8,lVar13);
  }
  uVar16 = (ulong)uVar9;
  if (uVar9 != 0) goto LAB_ffffff80083cb570;
  if (uVar10 == 0x40044d0e) {
    lVar14 = sp_el0;
    local_f8[0] = (uint)(local_c8 / 0xc);
    bVar6 = (undefined4 *)0xfffffffffffffffb < param_3;
    puVar5 = param_3 + 1;
    uVar16 = 0;
    if (!bVar6 || puVar5 == (undefined4 *)0x0) {
      uVar16 = *(ulong *)(lVar14 + 8);
    }
    if (bVar6) {
      puVar5 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar5,~uVar16) && !CARRY8((ulong)((long)puVar5 + ~uVar16),(ulong)bVar6) ||
        puVar5 == (undefined4 *)(uVar16 + !bVar6)) {
      uVar10 = FUN_ffffff800826fd00(param_3,local_f8,4);
      uVar16 = (ulong)uVar10;
      goto joined_r0xffffff80083cba94;
    }
  }
  else {
    lVar14 = sp_el0;
    bVar6 = CARRY8((ulong)param_3,local_c8);
    puVar1 = (undefined1 *)((long)param_3 + local_c8);
    uVar16 = 0;
    if (!bVar6 || puVar1 == (undefined1 *)0x0) {
      uVar16 = *(ulong *)(lVar14 + 8);
    }
    if (bVar6) {
      puVar1 = (undefined1 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar1,~uVar16) && !CARRY8((ulong)(puVar1 + ~uVar16),(ulong)bVar6) ||
        puVar1 == (undefined1 *)(uVar16 + !bVar6)) {
      local_c8 = FUN_ffffff800826fd00(param_3,lVar13,local_c8);
    }
    uVar16 = local_c8 & 0xffffffff;
    uVar10 = (uint)local_c8;
joined_r0xffffff80083cba94:
    if (uVar10 == 0) goto LAB_ffffff80083cb570;
  }
  uVar16 = 0xfffffff2;
LAB_ffffff80083cb570:
  FUN_ffffff8008151e68(lVar13);
  return uVar16;
}

