// 功能：功能未能确认；可见检测 64 位加法进位、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800826c6c8
// address: 0xffffff800826c6c8
// body: available
// range: 0xffffff800826c6c8-0xffffff800826c7a3 inclusive
// range: 0xffffff800826c7a8-0xffffff800826c9ab inclusive
// range: 0xffffff800826c9b0-0xffffff800826ca13 inclusive
// range: 0xffffff800826ca18-0xffffff800826cb43 inclusive
// range: 0xffffff800826cb48-0xffffff800826cb7b inclusive
// range: 0xffffff800826cb80-0xffffff800826cbab inclusive
// range: 0xffffff800826cbb0-0xffffff800826ce9b inclusive
// range: 0xffffff800826cea0-0xffffff800826cf03 inclusive
// range: 0xffffff800826cf08-0xffffff800826cf5b inclusive
// range: 0xffffff800826cf60-0xffffff800826cf6b inclusive
// range: 0xffffff800826cf70-0xffffff800826cf7b inclusive
// range: 0xffffff800826cf80-0xffffff800826cf8b inclusive
// range: 0xffffff800826cf90-0xffffff800826f41b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800826c6c8(long param_1,uint param_2,ulong param_3)

{
  ulong *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  undefined4 *puVar28;
  ulong uVar29;
  long lVar30;
  uint *puVar31;
  undefined8 *puVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined4 *puVar42;
  int iVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  undefined8 uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  undefined4 uVar57;
  code *pcVar58;
  ulong uVar59;
  undefined8 *puVar60;
  undefined1 *puVar61;
  long lVar62;
  undefined8 uVar63;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar33 = *(uint *)(param_1 + 0x44) & 0xffffffbf;
  if ((*(uint *)(param_1 + 0x40) & 0x800) != 0) {
    uVar33 = *(uint *)(param_1 + 0x44) | 0x40;
  }
  lVar62 = *(long *)(**(long **)(param_1 + 0xf0) + 0x208);
  lVar27 = *(long *)(lVar62 + 0x88);
  if (param_2 < 0x1277) {
    if (0x1273 < param_2) {
      return -0x19;
    }
    if (param_2 == 0x1262) {
LAB_ffffff800826c940:
      cVar9 = FUN_ffffff800802b418(0x15);
      if (cVar9 == '\0') {
        return -0xd;
      }
      lVar27 = FUN_ffffff8008246d58(lVar62);
      *(ulong *)(lVar27 + 0x10) = param_3 >> 3 & 0xfffffffffffff;
      return 0;
    }
    if (param_2 < 0x1263) {
      if (param_2 == 0x125e) {
        iVar10 = FUN_ffffff800825d410(lVar62);
        uVar33 = (uint)(iVar10 != 0);
LAB_ffffff800826c77c:
        iVar10 = FUN_ffffff800826c128(param_3,uVar33);
        goto LAB_ffffff800826c784;
      }
      if (0x125e < param_2) {
        if (param_2 == 0x1260) {
          iVar10 = FUN_ffffff800826c1a0(param_3,*(ulong *)(*(long *)(lVar62 + 8) + 0x48) >> 9);
          return (long)iVar10;
        }
LAB_ffffff800826cec4:
        iVar10 = FUN_ffffff800825c880(lVar62,uVar33,param_2,param_3 & 0xffffffff);
        return (long)iVar10;
      }
      if (param_2 == 0x301) {
        uVar59 = param_3 & 0xffffffff;
        if ((int)param_3 == 0) {
          return -0x16;
        }
        pcVar58 = *(code **)(*(long *)(lVar27 + 0x398) + 0x50);
        if (pcVar58 == (code *)0x0) {
          return -0x19;
        }
        local_10 = 0;
        local_8 = **(undefined8 **)(lVar62 + 0x78);
        iVar10 = (*pcVar58)(lVar62,&local_10);
        if (iVar10 == 0) {
          lVar27 = sp_el0;
          bVar8 = 0xfffffffffffffffb < uVar59;
          uVar5 = uVar59 + 4;
          uVar29 = 0;
          if (!bVar8 || uVar5 == 0) {
            uVar29 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            uVar5 = 0xffffffffffffffff;
          }
          iVar10 = 4;
          if (!CARRY8(uVar5,~uVar29) && !CARRY8(uVar5 + ~uVar29,(ulong)bVar8) ||
              uVar5 == uVar29 + !bVar8) {
            iVar10 = FUN_ffffff800826fd00(uVar59,&local_10,4);
          }
          lVar27 = sp_el0;
          puVar7 = (undefined4 *)(uVar59 + 4);
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
          uVar59 = uVar59 + 8;
          uVar5 = 0;
          if (!bVar8 || uVar59 == 0) {
            uVar5 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            uVar59 = 0xffffffffffffffff;
          }
          iVar43 = -0xe;
          if (!CARRY8(uVar59,~uVar5) && !CARRY8(uVar59 + ~uVar5,(ulong)bVar8) ||
              uVar59 == uVar5 + !bVar8) {
            if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar7 = (undefined4 *)0x0;
            }
            iVar43 = 0;
            *puVar7 = (int)local_8;
          }
          lVar27 = 0;
          if (iVar43 != 0 || iVar10 != 0) {
            lVar27 = -0xe;
          }
          return lVar27;
        }
        goto LAB_ffffff800826c784;
      }
      if (param_2 == 0x125d) goto LAB_ffffff800826cec4;
    }
    else {
      if (param_2 == 0x1265) {
LAB_ffffff800826c9b0:
        if (param_3 == 0) {
          return -0x16;
        }
        puVar42 = (undefined4 *)(param_3 & 0xffffffff);
        lVar62 = FUN_ffffff8008246d58(lVar62);
        lVar27 = sp_el0;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar42;
        puVar7 = puVar42 + 1;
        uVar59 = 0;
        if (!bVar8 || puVar7 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar7 = (undefined4 *)0xffffffffffffffff;
        }
        if (!((CARRY8((ulong)puVar7,~uVar59) || CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8)) &&
             puVar7 != (undefined4 *)(uVar59 + !bVar8))) {
          if (((ulong)puVar42 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar42 = (undefined4 *)0x0;
          }
          *puVar42 = (int)((*(ulong *)(lVar62 + 0x10) & 0xfffffffffffff) << 3);
          return 0;
        }
        return -0xe;
      }
      if (param_2 < 0x1266) {
        if (param_2 == 0x1263) goto LAB_ffffff800826c9b0;
        if (param_2 == 0x1264) goto LAB_ffffff800826c940;
      }
      else {
        if (param_2 == 0x1268) {
          if (*(long *)(lVar27 + 0x3a0) == 0) {
            uVar33 = 0x200;
          }
          else {
            uVar33 = (uint)*(ushort *)(*(long *)(lVar27 + 0x3a0) + 0x608);
            if (uVar33 == 0) {
              uVar33 = 0x200;
            }
          }
          goto LAB_ffffff800826c77c;
        }
        if (param_2 == 0x1269) {
          puVar42 = (undefined4 *)(param_3 & 0xffffffff);
          puVar28 = (undefined4 *)FUN_ffffff80080b3400(0x18);
          lVar27 = sp_el0;
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar42;
          puVar7 = puVar42 + 1;
          uVar59 = 0;
          if (!bVar8 || puVar7 == (undefined4 *)0x0) {
            uVar59 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            puVar7 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar7,~uVar59) || CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8)) &&
              puVar7 != (undefined4 *)(uVar59 + !bVar8)) {
            uVar44 = 0xfffffff2;
            uVar57 = 0;
          }
          else {
            puVar7 = puVar42;
            if (((ulong)puVar42 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar7 = (undefined4 *)0x0;
            }
            uVar57 = *puVar7;
            uVar44 = 0;
          }
          lVar27 = sp_el0;
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar28;
          puVar7 = puVar28 + 1;
          uVar59 = 0;
          if (!bVar8 || puVar7 == (undefined4 *)0x0) {
            uVar59 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            puVar7 = (undefined4 *)0xffffffffffffffff;
          }
          uVar34 = 0xfffffff2;
          if (!CARRY8((ulong)puVar7,~uVar59) && !CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8) ||
              puVar7 == (undefined4 *)(uVar59 + !bVar8)) {
            puVar7 = puVar28;
            if (((ulong)puVar28 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar7 = (undefined4 *)0x0;
            }
            uVar34 = 0;
            *puVar7 = uVar57;
          }
          lVar27 = sp_el0;
          puVar7 = puVar42 + 1;
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
          puVar6 = puVar42 + 2;
          uVar59 = 0;
          if (!bVar8 || puVar6 == (undefined4 *)0x0) {
            uVar59 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            puVar6 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar6,~uVar59) || CARRY8((long)puVar6 + ~uVar59,(ulong)bVar8)) &&
              puVar6 != (undefined4 *)(uVar59 + !bVar8)) {
            uVar51 = 0xfffffff2;
            uVar57 = 0;
          }
          else {
            if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar7 = (undefined4 *)0x0;
            }
            uVar57 = *puVar7;
            uVar51 = 0;
          }
          lVar27 = sp_el0;
          puVar7 = puVar28 + 1;
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
          puVar6 = puVar28 + 2;
          uVar59 = 0;
          if (!bVar8 || puVar6 == (undefined4 *)0x0) {
            uVar59 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            puVar6 = (undefined4 *)0xffffffffffffffff;
          }
          uVar45 = 0xfffffff2;
          if (!CARRY8((ulong)puVar6,~uVar59) && !CARRY8((long)puVar6 + ~uVar59,(ulong)bVar8) ||
              puVar6 == (undefined4 *)(uVar59 + !bVar8)) {
            if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar7 = (undefined4 *)0x0;
            }
            uVar45 = 0;
            *puVar7 = uVar57;
          }
          lVar27 = sp_el0;
          puVar7 = puVar42 + 2;
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
          puVar6 = puVar42 + 3;
          uVar59 = 0;
          if (!bVar8 || puVar6 == (undefined4 *)0x0) {
            uVar59 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            puVar6 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar6,~uVar59) || CARRY8((long)puVar6 + ~uVar59,(ulong)bVar8)) &&
              puVar6 != (undefined4 *)(uVar59 + !bVar8)) {
            uVar52 = 0xfffffff2;
            uVar57 = 0;
          }
          else {
            if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar7 = (undefined4 *)0x0;
            }
            uVar57 = *puVar7;
            uVar52 = 0;
          }
          lVar27 = sp_el0;
          puVar7 = puVar28 + 2;
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
          puVar6 = puVar28 + 3;
          uVar59 = 0;
          if (!bVar8 || puVar6 == (undefined4 *)0x0) {
            uVar59 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            puVar6 = (undefined4 *)0xffffffffffffffff;
          }
          uVar25 = 0xfffffff2;
          if (!CARRY8((ulong)puVar6,~uVar59) && !CARRY8((long)puVar6 + ~uVar59,(ulong)bVar8) ||
              puVar6 == (undefined4 *)(uVar59 + !bVar8)) {
            if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar7 = (undefined4 *)0x0;
            }
            uVar25 = 0;
            *puVar7 = uVar57;
          }
          lVar27 = sp_el0;
          puVar31 = puVar42 + 3;
          bVar8 = (uint *)0xfffffffffffffffb < puVar31;
          puVar42 = puVar42 + 4;
          uVar59 = 0;
          if (!bVar8 || puVar42 == (undefined4 *)0x0) {
            uVar59 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            puVar42 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar42,~uVar59) || CARRY8((long)puVar42 + ~uVar59,(ulong)bVar8)) &&
              puVar42 != (undefined4 *)(uVar59 + !bVar8)) {
            uVar53 = 0xfffffff2;
            uVar59 = 0;
          }
          else {
            if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar31 = (uint *)0x0;
            }
            uVar59 = (ulong)*puVar31;
            uVar53 = 0;
          }
          lVar27 = sp_el0;
          puVar1 = (ulong *)(puVar28 + 4);
          bVar8 = (ulong *)0xfffffffffffffff7 < puVar1;
          puVar7 = puVar28 + 6;
          uVar5 = 0;
          if (!bVar8 || puVar7 == (undefined4 *)0x0) {
            uVar5 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            puVar7 = (undefined4 *)0xffffffffffffffff;
          }
          uVar26 = 0xfffffff2;
          if (!CARRY8((ulong)puVar7,~uVar5) && !CARRY8((long)puVar7 + ~uVar5,(ulong)bVar8) ||
              puVar7 == (undefined4 *)(uVar5 + !bVar8)) {
            if (((ulong)puVar1 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar1 = (ulong *)0x0;
            }
            uVar26 = 0;
            *puVar1 = uVar59;
          }
          uVar44 = uVar53 | uVar26 | uVar52 | uVar25 | uVar51 | uVar45 | uVar44 | uVar34;
          if (uVar44 == 0) {
            iVar10 = FUN_ffffff800825c880(lVar62,uVar33,0x1269,puVar28);
            return (long)iVar10;
          }
          return (long)(int)uVar44;
        }
        if (param_2 == 0x1267) {
          uVar33 = *(uint *)(*(long *)(lVar27 + 0x3a0) + 0x5dc);
          if (0xffff < uVar33) {
            uVar33 = 0xffff;
          }
          iVar10 = FUN_ffffff800826c0b0(param_3,uVar33);
          return (long)iVar10;
        }
      }
    }
  }
  else {
    if (param_2 == 0x127d) goto LAB_ffffff800826cec4;
    if (param_2 < 0x127e) {
      if (param_2 == 0x1279) {
        iVar10 = FUN_ffffff800826c1a0(param_3,*(undefined4 *)(*(long *)(lVar27 + 0x3a0) + 0x5f0));
        return (long)iVar10;
      }
      if (0x1279 < param_2) {
        if (param_2 == 0x127b) {
          iVar10 = FUN_ffffff800826c1a0(param_3,*(undefined4 *)(*(long *)(lVar27 + 0x3a0) + 0x5e4));
          return (long)iVar10;
        }
        if (0x127b < param_2) {
          bVar8 = false;
          if (*(int *)(*(long *)(lVar27 + 0x3a0) + 0x5f4) != 0) {
            bVar8 = *(char *)(*(long *)(lVar27 + 0x3a0) + 0x611) == '\x01';
          }
          iVar10 = FUN_ffffff800826c1a0(param_3,bVar8);
          return (long)iVar10;
        }
        uVar33 = 0xffffffff;
        if (*(char *)(*(long *)(lVar27 + 0x3a0) + 0x60e) == '\0') {
          if (lVar62 == *(long *)(lVar62 + 0x68)) {
            uVar33 = *(uint *)(*(long *)(lVar27 + 0x3a0) + 0x5e8);
          }
          else {
            uVar33 = *(uint *)(*(long *)(lVar62 + 0x78) + 0x18);
          }
        }
        goto LAB_ffffff800826c77c;
      }
      if (param_2 == 0x1277) goto LAB_ffffff800826cec4;
      if (param_2 == 0x1278) {
        iVar10 = FUN_ffffff800826c1a0(param_3,*(undefined4 *)(*(long *)(lVar27 + 0x3a0) + 0x5ec));
        return (long)iVar10;
      }
    }
    else {
      if (param_2 == 0x40041271) {
        iVar10 = FUN_ffffff800825c880(lVar62,uVar33,0x40081271,param_3 & 0xffffffff);
        return (long)iVar10;
      }
      if (param_2 < 0x40041272) {
        if (param_2 == 0x127e) {
          iVar10 = FUN_ffffff800826c0b0
                             (param_3,(uint)(*(ulong *)(*(long *)(lVar27 + 0x3a0) + 0x440) >> 0xc) &
                                      1 ^ 1);
          return (long)iVar10;
        }
        if (param_2 == 0x127f) goto LAB_ffffff800826cec4;
      }
      else {
        if (param_2 == 0x80041272) {
          puVar60 = (undefined8 *)(param_3 & 0xffffffff);
          lVar27 = sp_el0;
          bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar60;
          puVar32 = puVar60 + 1;
          uVar59 = 0;
          if (!bVar8 || puVar32 == (undefined8 *)0x0) {
            uVar59 = *(ulong *)(lVar27 + 8);
          }
          if (bVar8) {
            puVar32 = (undefined8 *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar32,~uVar59) || CARRY8((long)puVar32 + ~uVar59,(ulong)bVar8)) &&
               puVar32 != (undefined8 *)(uVar59 + !bVar8))) {
            if (((ulong)puVar60 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar60 = (undefined8 *)0x0;
            }
            *puVar60 = *(undefined8 *)(*(long *)(lVar62 + 8) + 0x48);
            return 0;
          }
          return -0xe;
        }
        if (param_2 == 0xc0481273) {
          return -0x19;
        }
        if (param_2 == 0x80041270) {
          iVar10 = FUN_ffffff800826c128(param_3,*(undefined4 *)(lVar62 + 0x70));
          return (long)iVar10;
        }
      }
    }
  }
  pcVar58 = *(code **)(*(long *)(lVar27 + 0x398) + 0x20);
  if ((pcVar58 != (code *)0x0) &&
     (iVar10 = (*pcVar58)(lVar62,uVar33,param_2,param_3), iVar10 != -0x203)) {
LAB_ffffff800826c784:
    return (long)iVar10;
  }
  if (param_2 < 0x530e) {
    if ((param_2 < 0x5301) && (param_2 != 0x30d)) {
      if (param_2 < 0x30e) {
        if (param_2 != 0x256) {
          if (param_2 < 599) {
            if (param_2 < 0x248) {
              if ((param_2 < 0x245) && (param_2 != 0x241)) {
                return -0x203;
              }
            }
            else {
              if (param_2 < 0x249) {
                return -0x203;
              }
              if ((0x24b < param_2) && (param_2 != 0x254)) {
                return -0x203;
              }
            }
          }
          else {
            if (param_2 == 0x302) goto LAB_ffffff800826cff8;
            if (0x302 < param_2) {
              if (param_2 != 0x304) {
                if (param_2 < 0x304) {
                  return -0x203;
                }
                if (param_2 < 0x308) {
                  return -0x203;
                }
              }
              goto LAB_ffffff800826cff8;
            }
            if (2 < param_2 - 600) {
              return -0x203;
            }
          }
        }
      }
      else if (param_2 < 0x328) {
        if (800 < param_2) goto LAB_ffffff800826d280;
        if (param_2 == 0x31a) {
LAB_ffffff800826cff8:
          lVar27 = sp_el0;
          uVar63 = *(undefined8 *)(lVar27 + 8);
          *(undefined8 *)(lVar27 + 8) = 0xffffffffffffffff;
          FUN_ffffff800826f480(4,lVar27);
          DataSynchronizationBarrier(1,3,0);
          InstructionSynchronizationBarrier();
          iVar10 = FUN_ffffff800825c178(lVar62,uVar33,param_2,&local_10);
          *(undefined8 *)(lVar27 + 8) = uVar63;
          FUN_ffffff800826f480(4,lVar27);
          DataSynchronizationBarrier(1,3,0);
          InstructionSynchronizationBarrier();
          if (iVar10 == 0) {
            lVar27 = sp_el0;
            puVar42 = (undefined4 *)(param_3 & 0xffffffff);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar42;
            puVar7 = puVar42 + 1;
            uVar59 = 0;
            if (!bVar8 || puVar7 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar7 = (undefined4 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar7,~uVar59) || CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8)) &&
                puVar7 != (undefined4 *)(uVar59 + !bVar8)) {
              return -0xe;
            }
            if (((ulong)puVar42 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar42 = (undefined4 *)0x0;
            }
            *puVar42 = (undefined4)local_10;
          }
          return (long)iVar10;
        }
        if (param_2 < 0x31a) {
          if (0x310 < param_2) {
            return -0x203;
          }
          goto LAB_ffffff800826cff8;
        }
        if (1 < param_2 - 0x31e) {
          return -0x203;
        }
      }
      else {
        if (param_2 < 0x32e) {
          if ((param_2 < 0x32b) && (param_2 != 0x329)) {
            return -0x203;
          }
          goto LAB_ffffff800826d280;
        }
        if ((param_2 != 0x330) && (param_2 != 0x1266)) {
          if (param_2 != 0x32f) {
            return -0x203;
          }
          goto LAB_ffffff800826d280;
        }
      }
    }
  }
  else if (param_2 < 0x5393) {
    if (param_2 < 0x5390) {
      if (param_2 < 0x5327) {
        if (0x5324 < param_2) goto LAB_ffffff800826d280;
        if (0x5319 < param_2) {
          if (3 < param_2 - 0x5320) {
            return -0x203;
          }
          goto LAB_ffffff800826d280;
        }
        if (param_2 < 0x5310) {
          if (param_2 == 0x530e) {
            param_3 = param_3 & 0xffffffff;
            uVar29 = FUN_ffffff80080b3400(0x18);
            lVar27 = sp_el0;
            bVar8 = 0xfffffffffffffff3 < param_3;
            uVar59 = param_3 + 0xc;
            uVar5 = 0;
            if (!bVar8 || uVar59 == 0) {
              uVar5 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              uVar59 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar59,~uVar5) && !CARRY8(uVar59 + ~uVar5,(ulong)bVar8) ||
                uVar59 == uVar5 + !bVar8) {
              bVar8 = 0xfffffffffffffff3 < uVar29;
              uVar59 = uVar29 + 0xc;
              uVar5 = 0;
              if (!bVar8 || uVar59 == 0) {
                uVar5 = *(ulong *)(lVar27 + 8);
              }
              if (bVar8) {
                uVar59 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar59,~uVar5) && !CARRY8(uVar59 + ~uVar5,(ulong)bVar8) ||
                  uVar59 == uVar5 + !bVar8) {
                lVar27 = sp_el0;
                uVar59 = uVar29;
                if ((uVar29 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                  uVar59 = 0;
                }
                uVar5 = param_3;
                if ((param_3 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                  uVar5 = 0;
                }
                lVar30 = FUN_ffffff800826f900(uVar59,uVar5,0xc);
                if (lVar30 == 0) {
                  puVar31 = (uint *)(param_3 + 0xc);
                  bVar8 = (uint *)0xfffffffffffffffb < puVar31;
                  param_3 = param_3 + 0x10;
                  uVar59 = 0;
                  if (!bVar8 || param_3 == 0) {
                    uVar59 = *(ulong *)(lVar27 + 8);
                  }
                  if (bVar8) {
                    param_3 = 0xffffffffffffffff;
                  }
                  if (!CARRY8(param_3,~uVar59) && !CARRY8(param_3 + ~uVar59,(ulong)bVar8) ||
                      param_3 == uVar59 + !bVar8) {
                    if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar31 = (uint *)0x0;
                    }
                    puVar1 = (ulong *)(uVar29 + 0x10);
                    bVar8 = (ulong *)0xfffffffffffffff7 < puVar1;
                    uVar59 = uVar29 + 0x18;
                    uVar5 = 0;
                    if (!bVar8 || uVar59 == 0) {
                      uVar5 = *(ulong *)(lVar27 + 8);
                    }
                    if (bVar8) {
                      uVar59 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar59,~uVar5) && !CARRY8(uVar59 + ~uVar5,(ulong)bVar8) ||
                        uVar59 == uVar5 + !bVar8) {
                      if (((ulong)puVar1 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar1 = (ulong *)0x0;
                      }
                      *puVar1 = (ulong)*puVar31;
                      iVar10 = FUN_ffffff800825c178(lVar62,uVar33,0x530e,uVar29);
                      return (long)iVar10;
                    }
                  }
                }
              }
            }
            return -0xe;
          }
          if (param_2 != 0x530f) {
            return -0x203;
          }
          goto LAB_ffffff800826d280;
        }
      }
      else {
        if (param_2 == 0x5329) goto LAB_ffffff800826d280;
        if (0x5328 < param_2) {
          if (param_2 == 0x5330) goto LAB_ffffff800826d280;
          if (param_2 != 0x5331) {
            return -0x203;
          }
        }
      }
    }
  }
  else if (param_2 != 0x8010020f) {
    if (0x8010020f < param_2) {
      if (param_2 != 0x80200215) {
        if (param_2 < 0x80200216) {
          if ((param_2 != 0x80180217) && (param_2 != 0x801c0204)) {
            if (param_2 != 0x8014020e) {
              return -0x203;
            }
            goto LAB_ffffff800826d27c;
          }
        }
        else {
          if (param_2 < 0x80340212) {
            return -0x203;
          }
          if ((0x80340213 < param_2) && (param_2 != 0x80580211)) {
            return -0x203;
          }
        }
      }
LAB_ffffff800826d2d0:
      lVar27 = sp_el0;
      uVar63 = *(undefined8 *)(lVar27 + 8);
      if (param_2 == 0x401c0242) {
        puVar32 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
        if (puVar32 == (undefined8 *)0x0) {
          return -0xc;
        }
        iVar10 = 0x40200242;
LAB_ffffff800826d970:
        lVar27 = sp_el0;
        puVar42 = (undefined4 *)(param_3 & 0xffffffff);
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar42;
        puVar7 = puVar42 + 1;
        uVar59 = 0;
        if (!bVar8 || puVar7 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar7 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar7,~uVar59) || CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8)) &&
            puVar7 != (undefined4 *)(uVar59 + !bVar8)) {
          iVar43 = -0xe;
          *(undefined4 *)puVar32 = 0;
        }
        else {
          puVar7 = puVar42;
          if (((ulong)puVar42 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          iVar43 = 0;
          *(undefined4 *)puVar32 = *puVar7;
        }
        lVar27 = sp_el0;
        puVar7 = puVar42 + 1;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
        puVar28 = puVar42 + 2;
        uVar59 = 0;
        if (!bVar8 || puVar28 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar28 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar28,~uVar59) || CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8)) &&
            puVar28 != (undefined4 *)(uVar59 + !bVar8)) {
          iVar12 = -0xe;
          *(undefined4 *)((long)puVar32 + 4) = 0;
        }
        else {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          iVar12 = 0;
          *(undefined4 *)((long)puVar32 + 4) = *puVar7;
        }
        puVar7 = puVar42 + 2;
        lVar27 = sp_el0;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
        puVar28 = puVar42 + 3;
        uVar59 = 0;
        if (!bVar8 || puVar28 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar28 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar28,~uVar59) || CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8)) &&
            puVar28 != (undefined4 *)(uVar59 + !bVar8)) {
          iVar54 = -0xe;
          *(undefined4 *)(puVar32 + 1) = 0;
        }
        else {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          iVar54 = 0;
          *(undefined4 *)(puVar32 + 1) = *puVar7;
        }
        lVar27 = sp_el0;
        puVar7 = puVar42 + 3;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
        puVar28 = puVar42 + 4;
        uVar59 = 0;
        if (!bVar8 || puVar28 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar28 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar28,~uVar59) || CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8)) &&
            puVar28 != (undefined4 *)(uVar59 + !bVar8)) {
          iVar46 = -0xe;
          *(undefined4 *)((long)puVar32 + 0xc) = 0;
        }
        else {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          iVar46 = 0;
          *(undefined4 *)((long)puVar32 + 0xc) = *puVar7;
        }
        puVar7 = puVar42 + 4;
        lVar27 = sp_el0;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
        puVar28 = puVar42 + 5;
        uVar59 = 0;
        if (!bVar8 || puVar28 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar28 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar28,~uVar59) || CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8)) &&
            puVar28 != (undefined4 *)(uVar59 + !bVar8)) {
          iVar55 = -0xe;
          *(undefined4 *)(puVar32 + 2) = 0;
        }
        else {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          iVar55 = 0;
          *(undefined4 *)(puVar32 + 2) = *puVar7;
        }
        lVar27 = sp_el0;
        puVar7 = puVar42 + 5;
        bVar8 = (undefined4 *)0xfffffffffffffffe < puVar7;
        uVar59 = (long)puVar42 + 0x15;
        uVar5 = 0;
        if (!bVar8 || uVar59 == 0) {
          uVar5 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          uVar59 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar59,~uVar5) || CARRY8(uVar59 + ~uVar5,(ulong)bVar8)) &&
            uVar59 != uVar5 + !bVar8) {
          *(undefined1 *)((long)puVar32 + 0x14) = 0;
          iVar47 = -0xe;
        }
        else {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          iVar47 = 0;
          *(undefined1 *)((long)puVar32 + 0x14) = *(undefined1 *)puVar7;
        }
        puVar2 = (undefined1 *)((long)puVar42 + 0x15);
        lVar27 = sp_el0;
        bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
        uVar59 = (long)puVar42 + 0x16;
        uVar5 = 0;
        if (!bVar8 || uVar59 == 0) {
          uVar5 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          uVar59 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar59,~uVar5) || CARRY8(uVar59 + ~uVar5,(ulong)bVar8)) &&
            uVar59 != uVar5 + !bVar8) {
          *(undefined1 *)((long)puVar32 + 0x15) = 0;
          iVar56 = -0xe;
        }
        else {
          if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined1 *)0x0;
          }
          iVar56 = 0;
          *(undefined1 *)((long)puVar32 + 0x15) = *puVar2;
        }
        lVar27 = sp_el0;
        puVar2 = (undefined1 *)((long)puVar42 + 0x16);
        bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
        uVar59 = (long)puVar42 + 0x17;
        uVar5 = 0;
        if (!bVar8 || uVar59 == 0) {
          uVar5 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          uVar59 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar59,~uVar5) || CARRY8(uVar59 + ~uVar5,(ulong)bVar8)) &&
            uVar59 != uVar5 + !bVar8) {
          *(undefined1 *)((long)puVar32 + 0x16) = 0;
          iVar48 = -0xe;
        }
        else {
          if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined1 *)0x0;
          }
          iVar48 = 0;
          *(undefined1 *)((long)puVar32 + 0x16) = *puVar2;
        }
        puVar2 = (undefined1 *)((long)puVar42 + 0x17);
        lVar27 = sp_el0;
        bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
        puVar7 = puVar42 + 6;
        uVar59 = 0;
        if (!bVar8 || puVar7 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar7 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar7,~uVar59) || CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8)) &&
            puVar7 != (undefined4 *)(uVar59 + !bVar8)) {
          *(undefined1 *)((long)puVar32 + 0x17) = 0;
          iVar49 = -0xe;
        }
        else {
          if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined1 *)0x0;
          }
          iVar49 = 0;
          *(undefined1 *)((long)puVar32 + 0x17) = *puVar2;
        }
        lVar27 = sp_el0;
        puVar31 = puVar42 + 6;
        bVar8 = (uint *)0xfffffffffffffffb < puVar31;
        puVar42 = puVar42 + 7;
        uVar59 = 0;
        if (!bVar8 || puVar42 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar42 = (undefined4 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar42,~uVar59) || CARRY8((long)puVar42 + ~uVar59,(ulong)bVar8)) &&
            puVar42 != (undefined4 *)(uVar59 + !bVar8)) {
          iVar35 = -0xe;
          uVar44 = 0;
        }
        else {
          if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar31 = (uint *)0x0;
          }
          iVar35 = 0;
          uVar44 = *puVar31;
        }
        puVar32[3] = (ulong)uVar44;
        iVar11 = -0xe;
        if ((iVar49 != 0 || iVar35 != 0) ||
            ((iVar56 != 0 || iVar48 != 0) ||
            ((iVar55 != 0 || iVar47 != 0) ||
            ((iVar54 != 0 || iVar46 != 0) || (iVar43 != 0 || iVar12 != 0)))))
        goto LAB_ffffff800826d8c4;
      }
      else {
        iVar10 = 1;
        uVar44 = 0x401c0243;
        puVar31 = &DAT_ffffff80086be3c8;
        while (param_2 != uVar44) {
          iVar10 = iVar10 + 1;
          if (iVar10 == 9) {
            return -0x16;
          }
          uVar44 = *puVar31;
          puVar31 = puVar31 + 2;
        }
        iVar10 = *(int *)((long)iVar10 * 8 + -0x7ff7941c44);
        if (iVar10 == 0) {
          return -0x16;
        }
        if (param_2 == 0x801c0204) {
LAB_ffffff800826d940:
          puVar32 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
          if (puVar32 == (undefined8 *)0x0) {
            return -0xc;
          }
          if (param_2 != 0x801c0204) goto LAB_ffffff800826d970;
        }
        else {
          if (param_2 < 0x801c0205) {
            if (param_2 != 0x40580290) {
              if (0x4058028f < param_2) {
                if (param_2 != 0x80180217) {
                  return -0x16;
                }
                goto LAB_ffffff800826d4ac;
              }
              if (1 < param_2 + 0xbfe3fdbe) {
                return -0x16;
              }
              goto LAB_ffffff800826d940;
            }
          }
          else {
            if (param_2 < 0x80340214) {
              if (param_2 < 0x80340212) {
                if (param_2 != 0x80200215) {
                  return -0x16;
                }
LAB_ffffff800826d4ac:
                uVar50 = 0x28;
              }
              else {
                uVar50 = 0x50;
              }
              puVar32 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,uVar50);
              if (puVar32 == (undefined8 *)0x0) {
                return -0xc;
              }
              goto LAB_ffffff800826d4cc;
            }
            if (param_2 != 0x80580211) {
              return -0x16;
            }
          }
          puVar32 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x80);
          if (puVar32 == (undefined8 *)0x0) {
            return -0xc;
          }
          if (param_2 != 0x80580211) {
            lVar27 = sp_el0;
            puVar61 = (undefined1 *)(param_3 & 0xffffffff);
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar61;
            puVar2 = puVar61 + 1;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar2,~uVar59) || CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8)) &&
                puVar2 != (undefined1 *)(uVar59 + !bVar8)) {
              *(undefined1 *)puVar32 = 0;
              iVar43 = -0xe;
            }
            else {
              puVar2 = puVar61;
              if (((ulong)puVar61 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              iVar43 = 0;
              *(undefined1 *)puVar32 = *puVar2;
            }
            lVar27 = sp_el0;
            puVar31 = (uint *)(puVar61 + 4);
            bVar8 = (uint *)0xfffffffffffffffb < puVar31;
            puVar2 = puVar61 + 8;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar2,~uVar59) || CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8)) &&
                puVar2 != (undefined1 *)(uVar59 + !bVar8)) {
              iVar12 = -0xe;
              puVar32[1] = 0;
            }
            else {
              if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar31 = (uint *)0x0;
              }
              iVar12 = 0;
              puVar32[1] = (ulong)*puVar31;
            }
            puVar31 = (uint *)(puVar61 + 8);
            lVar27 = sp_el0;
            bVar8 = (uint *)0xfffffffffffffffb < puVar31;
            puVar2 = puVar61 + 0xc;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar2,~uVar59) || CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8)) &&
                puVar2 != (undefined1 *)(uVar59 + !bVar8)) {
              iVar54 = -0xe;
              puVar32[2] = 0;
            }
            else {
              if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar31 = (uint *)0x0;
              }
              iVar54 = 0;
              puVar32[2] = (ulong)*puVar31;
            }
            lVar27 = sp_el0;
            puVar31 = (uint *)(puVar61 + 0xc);
            bVar8 = (uint *)0xfffffffffffffffb < puVar31;
            puVar2 = puVar61 + 0x10;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar2,~uVar59) || CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8)) &&
                puVar2 != (undefined1 *)(uVar59 + !bVar8)) {
              iVar46 = -0xe;
              puVar32[3] = 0;
            }
            else {
              if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar31 = (uint *)0x0;
              }
              iVar46 = 0;
              puVar32[3] = (ulong)*puVar31;
            }
            puVar31 = (uint *)(puVar61 + 0x10);
            lVar27 = sp_el0;
            bVar8 = (uint *)0xfffffffffffffffb < puVar31;
            puVar2 = puVar61 + 0x14;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar2,~uVar59) || CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8)) &&
                puVar2 != (undefined1 *)(uVar59 + !bVar8)) {
              iVar55 = -0xe;
              puVar32[4] = 0;
            }
            else {
              if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar31 = (uint *)0x0;
              }
              iVar55 = 0;
              puVar32[4] = (ulong)*puVar31;
            }
            lVar27 = sp_el0;
            puVar31 = (uint *)(puVar61 + 0x14);
            bVar8 = (uint *)0xfffffffffffffffb < puVar31;
            puVar2 = puVar61 + 0x18;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar2,~uVar59) || CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8)) &&
                puVar2 != (undefined1 *)(uVar59 + !bVar8)) {
              iVar47 = -0xe;
              puVar32[5] = 0;
            }
            else {
              if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar31 = (uint *)0x0;
              }
              iVar47 = 0;
              puVar32[5] = (ulong)*puVar31;
            }
            puVar31 = (uint *)(puVar61 + 0x18);
            lVar27 = sp_el0;
            bVar8 = (uint *)0xfffffffffffffffb < puVar31;
            puVar2 = puVar61 + 0x1c;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar2,~uVar59) || CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8)) &&
                puVar2 != (undefined1 *)(uVar59 + !bVar8)) {
              iVar56 = -0xe;
              puVar32[6] = 0;
            }
            else {
              if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar31 = (uint *)0x0;
              }
              iVar56 = 0;
              puVar32[6] = (ulong)*puVar31;
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x1c;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x1d;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar59) || CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8)) &&
                puVar3 != (undefined1 *)(uVar59 + !bVar8)) {
              *(undefined1 *)(puVar32 + 7) = 0;
              iVar48 = -0xe;
            }
            else {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              iVar48 = 0;
              *(undefined1 *)(puVar32 + 7) = *puVar2;
            }
            puVar2 = puVar61 + 0x1d;
            lVar27 = sp_el0;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x1e;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar59) || CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8)) &&
                puVar3 != (undefined1 *)(uVar59 + !bVar8)) {
              *(undefined1 *)((long)puVar32 + 0x39) = 0;
              iVar49 = -0xe;
            }
            else {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              iVar49 = 0;
              *(undefined1 *)((long)puVar32 + 0x39) = *puVar2;
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x1e;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x1f;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar59) || CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8)) &&
                puVar3 != (undefined1 *)(uVar59 + !bVar8)) {
              *(undefined1 *)((long)puVar32 + 0x3a) = 0;
              iVar35 = -0xe;
            }
            else {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              iVar35 = 0;
              *(undefined1 *)((long)puVar32 + 0x3a) = *puVar2;
            }
            puVar2 = puVar61 + 0x1f;
            lVar27 = sp_el0;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x20;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar59) || CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8)) &&
                puVar3 != (undefined1 *)(uVar59 + !bVar8)) {
              *(undefined1 *)((long)puVar32 + 0x3b) = 0;
              iVar36 = -0xe;
            }
            else {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              iVar36 = 0;
              *(undefined1 *)((long)puVar32 + 0x3b) = *puVar2;
            }
            lVar27 = sp_el0;
            puVar31 = (uint *)(puVar61 + 0x20);
            bVar8 = (uint *)0xfffffffffffffffb < puVar31;
            puVar2 = puVar61 + 0x24;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar2,~uVar59) || CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8)) &&
                puVar2 != (undefined1 *)(uVar59 + !bVar8)) {
              iVar13 = -0xe;
              puVar32[8] = 0;
            }
            else {
              if (((ulong)puVar31 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar31 = (uint *)0x0;
              }
              iVar13 = 0;
              puVar32[8] = (ulong)*puVar31;
            }
            puVar2 = puVar61 + 0x24;
            lVar27 = sp_el0;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x25;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar59) || CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8)) &&
                puVar3 != (undefined1 *)(uVar59 + !bVar8)) {
              *(undefined1 *)(puVar32 + 9) = 0;
              iVar14 = -0xe;
            }
            else {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              iVar14 = 0;
              *(undefined1 *)(puVar32 + 9) = *puVar2;
            }
            puVar2 = puVar61 + 0x28;
            lVar27 = sp_el0;
            if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (undefined1 *)0x0;
            }
            iVar15 = FUN_ffffff800826f680((undefined4 *)((long)puVar32 + 0x4c),puVar2,0x14);
            puVar2 = puVar61 + 0x3c;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x3d;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar59) || CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8)) &&
                puVar3 != (undefined1 *)(uVar59 + !bVar8)) {
              *(undefined1 *)(puVar32 + 0xc) = 0;
              iVar37 = -0xe;
            }
            else {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              iVar37 = 0;
              *(undefined1 *)(puVar32 + 0xc) = *puVar2;
            }
            puVar2 = puVar61 + 0x3d;
            lVar27 = sp_el0;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x3e;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar59) || CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8)) &&
                puVar3 != (undefined1 *)(uVar59 + !bVar8)) {
              *(undefined1 *)((long)puVar32 + 0x61) = 0;
              iVar16 = -0xe;
            }
            else {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              iVar16 = 0;
              *(undefined1 *)((long)puVar32 + 0x61) = *puVar2;
            }
            puVar2 = puVar61 + 0x3e;
            lVar27 = sp_el0;
            if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (undefined1 *)0x0;
            }
            iVar17 = FUN_ffffff800826f680((undefined1 *)((long)puVar32 + 0x62),puVar2,0x10);
            puVar7 = (undefined4 *)(puVar61 + 0x50);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x54;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar2,~uVar59) || CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8)) &&
                puVar2 != (undefined1 *)(uVar59 + !bVar8)) {
              iVar38 = -0xe;
              *(undefined4 *)((long)puVar32 + 0x74) = 0;
            }
            else {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              iVar38 = 0;
              *(undefined4 *)((long)puVar32 + 0x74) = *puVar7;
            }
            puVar7 = (undefined4 *)(puVar61 + 0x54);
            lVar27 = sp_el0;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar61 = puVar61 + 0x58;
            uVar59 = 0;
            if (!bVar8 || puVar61 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar61 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar61,~uVar59) || CARRY8((ulong)(puVar61 + ~uVar59),(ulong)bVar8))
                && puVar61 != (undefined1 *)(uVar59 + !bVar8)) {
              iVar18 = -0xe;
              *(undefined4 *)(puVar32 + 0xf) = 0;
            }
            else {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              iVar18 = 0;
              *(undefined4 *)(puVar32 + 0xf) = *puVar7;
            }
            iVar11 = -0xe;
            if (((((((iVar14 != 0 ||
                     ((iVar36 != 0 || iVar13 != 0) ||
                     ((iVar49 != 0 || iVar35 != 0) ||
                     ((iVar56 != 0 || iVar48 != 0) ||
                     ((iVar55 != 0 || iVar47 != 0) ||
                     ((iVar54 != 0 || iVar46 != 0) || (iVar43 != 0 || iVar12 != 0))))))) ||
                    iVar15 != 0) || iVar37 != 0) || iVar16 != 0) || iVar17 != 0) || iVar38 != 0) ||
                iVar18 != 0) goto LAB_ffffff800826d8c4;
          }
        }
      }
LAB_ffffff800826d4cc:
      lVar27 = sp_el0;
      *(undefined8 *)(lVar27 + 8) = 0xffffffffffffffff;
      FUN_ffffff800826f480(4,lVar27);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      iVar11 = FUN_ffffff800825c178(lVar62,uVar33,iVar10,puVar32);
      *(undefined8 *)(lVar27 + 8) = uVar63;
      FUN_ffffff800826f480(4,lVar27);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      if (iVar11 != 0) goto LAB_ffffff800826d8c4;
      if (param_2 == 0x80200215) {
        lVar27 = sp_el0;
        puVar42 = (undefined4 *)(param_3 & 0xffffffff);
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar42;
        puVar7 = puVar42 + 1;
        uVar59 = 0;
        if (!bVar8 || puVar7 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar7 = (undefined4 *)0xffffffffffffffff;
        }
        uVar33 = 0xfffffff2;
        if (!CARRY8((ulong)puVar7,~uVar59) && !CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8) ||
            puVar7 == (undefined4 *)(uVar59 + !bVar8)) {
          puVar7 = puVar42;
          if (((ulong)puVar42 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          *puVar7 = *(undefined4 *)puVar32;
          uVar33 = 0;
        }
        lVar27 = sp_el0;
        puVar7 = puVar42 + 1;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
        puVar28 = puVar42 + 2;
        uVar59 = 0;
        if (!bVar8 || puVar28 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar28 = (undefined4 *)0xffffffffffffffff;
        }
        uVar44 = 0xfffffff2;
        if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
            puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          uVar44 = 0;
          *puVar7 = *(undefined4 *)((long)puVar32 + 4);
        }
        lVar27 = sp_el0;
        puVar7 = puVar42 + 2;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
        puVar28 = puVar42 + 3;
        uVar59 = 0;
        if (!bVar8 || puVar28 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar28 = (undefined4 *)0xffffffffffffffff;
        }
        uVar34 = 0xfffffff2;
        if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
            puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          uVar34 = 0;
          *puVar7 = *(undefined4 *)(puVar32 + 1);
        }
        lVar27 = sp_el0;
        puVar7 = puVar42 + 3;
        bVar8 = (undefined4 *)0xfffffffffffffffe < puVar7;
        uVar59 = (long)puVar42 + 0xd;
        uVar5 = 0;
        if (!bVar8 || uVar59 == 0) {
          uVar5 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          uVar59 = 0xffffffffffffffff;
        }
        uVar51 = 0xfffffff2;
        if (!CARRY8(uVar59,~uVar5) && !CARRY8(uVar59 + ~uVar5,(ulong)bVar8) ||
            uVar59 == uVar5 + !bVar8) {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          uVar51 = 0;
          *(undefined1 *)puVar7 = *(undefined1 *)((long)puVar32 + 0xc);
        }
        lVar27 = sp_el0;
        puVar2 = (undefined1 *)((long)puVar42 + 0xd);
        bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
        uVar59 = (long)puVar42 + 0xe;
        uVar5 = 0;
        if (!bVar8 || uVar59 == 0) {
          uVar5 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          uVar59 = 0xffffffffffffffff;
        }
        uVar45 = 0xfffffff2;
        if (!CARRY8(uVar59,~uVar5) && !CARRY8(uVar59 + ~uVar5,(ulong)bVar8) ||
            uVar59 == uVar5 + !bVar8) {
          if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined1 *)0x0;
          }
          uVar45 = 0;
          *puVar2 = *(undefined1 *)((long)puVar32 + 0xd);
        }
        lVar27 = sp_el0;
        puVar7 = puVar42 + 4;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
        puVar28 = puVar42 + 5;
        uVar59 = 0;
        if (!bVar8 || puVar28 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar28 = (undefined4 *)0xffffffffffffffff;
        }
        uVar52 = 0xfffffff2;
        if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
            puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          uVar52 = 0;
          *puVar7 = (int)puVar32[2];
        }
        puVar7 = puVar42 + 5;
        lVar27 = sp_el0;
        if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar7 = (undefined4 *)0x0;
        }
        uVar25 = FUN_ffffff800826fd00(puVar7,puVar32 + 3,4);
        puVar7 = puVar42 + 6;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
        puVar28 = puVar42 + 7;
        uVar59 = 0;
        if (!bVar8 || puVar28 == (undefined4 *)0x0) {
          uVar59 = *(ulong *)(lVar27 + 8);
        }
        if (bVar8) {
          puVar28 = (undefined4 *)0xffffffffffffffff;
        }
        uVar53 = 0xfffffff2;
        if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
            puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
          if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined4 *)0x0;
          }
          uVar53 = 0;
          *puVar7 = *(undefined4 *)((long)puVar32 + 0x1c);
        }
        puVar42 = puVar42 + 7;
        lVar27 = sp_el0;
        if (((ulong)puVar42 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar42 = (undefined4 *)0x0;
        }
        uVar26 = FUN_ffffff800826fd00(puVar42,puVar32 + 4,4);
        uVar26 = uVar45 | uVar52 | uVar34 | uVar51 | uVar33 | uVar44 | uVar25 | uVar53 | uVar26;
      }
      else {
        if (param_2 < 0x80200216) {
          if (param_2 == 0x80180217) {
            lVar27 = sp_el0;
            puVar42 = (undefined4 *)(param_3 & 0xffffffff);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar42;
            puVar7 = puVar42 + 1;
            uVar59 = 0;
            if (!bVar8 || puVar7 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar7 = (undefined4 *)0xffffffffffffffff;
            }
            uVar33 = 0xfffffff2;
            if (!CARRY8((ulong)puVar7,~uVar59) && !CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8) ||
                puVar7 == (undefined4 *)(uVar59 + !bVar8)) {
              puVar7 = puVar42;
              if (((ulong)puVar42 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              *puVar7 = *(undefined4 *)puVar32;
              uVar33 = 0;
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 1;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar28 = puVar42 + 2;
            uVar59 = 0;
            if (!bVar8 || puVar28 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar28 = (undefined4 *)0xffffffffffffffff;
            }
            uVar44 = 0xfffffff2;
            if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
                puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar44 = 0;
              *puVar7 = (int)puVar32[1];
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 2;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar28 = puVar42 + 3;
            uVar59 = 0;
            if (!bVar8 || puVar28 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar28 = (undefined4 *)0xffffffffffffffff;
            }
            uVar34 = 0xfffffff2;
            if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
                puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar34 = 0;
              *puVar7 = *(undefined4 *)(puVar32 + 2);
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 3;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar28 = puVar42 + 4;
            uVar59 = 0;
            if (!bVar8 || puVar28 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar28 = (undefined4 *)0xffffffffffffffff;
            }
            uVar51 = 0xfffffff2;
            if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
                puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar51 = 0;
              *puVar7 = (int)puVar32[3];
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 4;
            uVar33 = uVar34 | uVar51 | uVar33 | uVar44;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar28 = puVar42 + 5;
            uVar59 = 0;
            if (!bVar8 || puVar28 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar28 = (undefined4 *)0xffffffffffffffff;
            }
            uVar26 = 0xfffffff2;
            if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
                puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar26 = 0;
              *puVar7 = *(undefined4 *)(puVar32 + 4);
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 5;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar42 = puVar42 + 6;
            uVar59 = 0;
            if (!bVar8 || puVar42 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar42 = (undefined4 *)0xffffffffffffffff;
            }
            uVar44 = 0xfffffff2;
            if (!CARRY8((ulong)puVar42,~uVar59) && !CARRY8((long)puVar42 + ~uVar59,(ulong)bVar8) ||
                puVar42 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              *puVar7 = *(undefined4 *)((long)puVar32 + 0x24);
              goto LAB_ffffff800826d8b4;
            }
          }
          else {
            if (param_2 != 0x801c0204) goto LAB_ffffff800826d8c4;
            lVar27 = sp_el0;
            puVar42 = (undefined4 *)(param_3 & 0xffffffff);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar42;
            puVar7 = puVar42 + 1;
            uVar59 = 0;
            if (!bVar8 || puVar7 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar7 = (undefined4 *)0xffffffffffffffff;
            }
            uVar33 = 0xfffffff2;
            if (!CARRY8((ulong)puVar7,~uVar59) && !CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8) ||
                puVar7 == (undefined4 *)(uVar59 + !bVar8)) {
              puVar7 = puVar42;
              if (((ulong)puVar42 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              *puVar7 = *(undefined4 *)puVar32;
              uVar33 = 0;
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 1;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar28 = puVar42 + 2;
            uVar59 = 0;
            if (!bVar8 || puVar28 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar28 = (undefined4 *)0xffffffffffffffff;
            }
            uVar44 = 0xfffffff2;
            if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
                puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar44 = 0;
              *puVar7 = *(undefined4 *)((long)puVar32 + 4);
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 2;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar28 = puVar42 + 3;
            uVar59 = 0;
            if (!bVar8 || puVar28 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar28 = (undefined4 *)0xffffffffffffffff;
            }
            uVar34 = 0xfffffff2;
            if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
                puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar34 = 0;
              *puVar7 = *(undefined4 *)(puVar32 + 1);
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 3;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar28 = puVar42 + 4;
            uVar59 = 0;
            if (!bVar8 || puVar28 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar28 = (undefined4 *)0xffffffffffffffff;
            }
            uVar51 = 0xfffffff2;
            if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
                puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar51 = 0;
              *puVar7 = *(undefined4 *)((long)puVar32 + 0xc);
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 4;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar28 = puVar42 + 5;
            uVar59 = 0;
            if (!bVar8 || puVar28 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar28 = (undefined4 *)0xffffffffffffffff;
            }
            uVar45 = 0xfffffff2;
            if (!CARRY8((ulong)puVar28,~uVar59) && !CARRY8((long)puVar28 + ~uVar59,(ulong)bVar8) ||
                puVar28 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar45 = 0;
              *puVar7 = *(undefined4 *)(puVar32 + 2);
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 5;
            bVar8 = (undefined4 *)0xfffffffffffffffe < puVar7;
            uVar59 = (long)puVar42 + 0x15;
            uVar5 = 0;
            if (!bVar8 || uVar59 == 0) {
              uVar5 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              uVar59 = 0xffffffffffffffff;
            }
            uVar52 = 0xfffffff2;
            if (!CARRY8(uVar59,~uVar5) && !CARRY8(uVar59 + ~uVar5,(ulong)bVar8) ||
                uVar59 == uVar5 + !bVar8) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar52 = 0;
              *(undefined1 *)puVar7 = *(undefined1 *)((long)puVar32 + 0x14);
            }
            lVar27 = sp_el0;
            puVar2 = (undefined1 *)((long)puVar42 + 0x15);
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            uVar59 = (long)puVar42 + 0x16;
            uVar5 = 0;
            if (!bVar8 || uVar59 == 0) {
              uVar5 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              uVar59 = 0xffffffffffffffff;
            }
            uVar25 = 0xfffffff2;
            if (!CARRY8(uVar59,~uVar5) && !CARRY8(uVar59 + ~uVar5,(ulong)bVar8) ||
                uVar59 == uVar5 + !bVar8) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar25 = 0;
              *puVar2 = *(undefined1 *)((long)puVar32 + 0x15);
            }
            lVar27 = sp_el0;
            puVar2 = (undefined1 *)((long)puVar42 + 0x16);
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            uVar59 = (long)puVar42 + 0x17;
            uVar5 = 0;
            if (!bVar8 || uVar59 == 0) {
              uVar5 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              uVar59 = 0xffffffffffffffff;
            }
            uVar53 = 0xfffffff2;
            if (!CARRY8(uVar59,~uVar5) && !CARRY8(uVar59 + ~uVar5,(ulong)bVar8) ||
                uVar59 == uVar5 + !bVar8) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar53 = 0;
              *puVar2 = *(undefined1 *)((long)puVar32 + 0x16);
            }
            lVar27 = sp_el0;
            puVar2 = (undefined1 *)((long)puVar42 + 0x17);
            uVar33 = uVar25 | uVar53 | uVar45 | uVar52 | uVar34 | uVar51 | uVar33 | uVar44;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar7 = puVar42 + 6;
            uVar59 = 0;
            if (!bVar8 || puVar7 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar7 = (undefined4 *)0xffffffffffffffff;
            }
            uVar26 = 0xfffffff2;
            if (!CARRY8((ulong)puVar7,~uVar59) && !CARRY8((long)puVar7 + ~uVar59,(ulong)bVar8) ||
                puVar7 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar26 = 0;
              *puVar2 = *(undefined1 *)((long)puVar32 + 0x17);
            }
            lVar27 = sp_el0;
            puVar7 = puVar42 + 6;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar42 = puVar42 + 7;
            uVar59 = 0;
            if (!bVar8 || puVar42 == (undefined4 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar42 = (undefined4 *)0xffffffffffffffff;
            }
            uVar44 = 0xfffffff2;
            if (!CARRY8((ulong)puVar42,~uVar59) && !CARRY8((long)puVar42 + ~uVar59,(ulong)bVar8) ||
                puVar42 == (undefined4 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar44 = 0;
              *puVar7 = (int)puVar32[3];
            }
          }
          uVar26 = uVar26 | uVar44;
        }
        else {
          if (param_2 < 0x80340212) goto LAB_ffffff800826d8c4;
          if (param_2 < 0x80340214) {
            lVar27 = sp_el0;
            puVar61 = (undefined1 *)(param_3 & 0xffffffff);
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar61;
            puVar2 = puVar61 + 1;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar33 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              puVar2 = puVar61;
              if (((ulong)puVar61 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              *puVar2 = (char)*puVar32;
              uVar33 = 0;
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 4);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 8;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar44 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar44 = 0;
              *puVar7 = (int)puVar32[1];
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 8);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0xc;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar34 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar34 = 0;
              *puVar7 = (int)puVar32[2];
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0xc);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x10;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar51 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar51 = 0;
              *puVar7 = (int)puVar32[3];
            }
            lVar27 = sp_el0;
            puVar4 = (undefined2 *)(puVar61 + 0x10);
            bVar8 = (undefined2 *)0xfffffffffffffffd < puVar4;
            puVar2 = puVar61 + 0x12;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar45 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar4 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar4 = (undefined2 *)0x0;
              }
              uVar45 = 0;
              *puVar4 = *(undefined2 *)(puVar32 + 4);
            }
            lVar27 = sp_el0;
            puVar4 = (undefined2 *)(puVar61 + 0x12);
            bVar8 = (undefined2 *)0xfffffffffffffffd < puVar4;
            puVar2 = puVar61 + 0x14;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar52 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar4 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar4 = (undefined2 *)0x0;
              }
              uVar52 = 0;
              *puVar4 = *(undefined2 *)((long)puVar32 + 0x22);
            }
            lVar27 = sp_el0;
            puVar4 = (undefined2 *)(puVar61 + 0x14);
            bVar8 = (undefined2 *)0xfffffffffffffffd < puVar4;
            puVar2 = puVar61 + 0x16;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar25 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar4 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar4 = (undefined2 *)0x0;
              }
              uVar25 = 0;
              *puVar4 = *(undefined2 *)((long)puVar32 + 0x24);
            }
            lVar27 = sp_el0;
            puVar4 = (undefined2 *)(puVar61 + 0x16);
            bVar8 = (undefined2 *)0xfffffffffffffffd < puVar4;
            puVar2 = puVar61 + 0x18;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar53 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar4 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar4 = (undefined2 *)0x0;
              }
              uVar53 = 0;
              *puVar4 = *(undefined2 *)((long)puVar32 + 0x26);
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x18);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x1c;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar26 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar26 = 0;
              *puVar7 = *(undefined4 *)(puVar32 + 5);
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x1c);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x20;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar39 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar39 = 0;
              *puVar7 = *(undefined4 *)((long)puVar32 + 0x2c);
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x20);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x24;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar19 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar19 = 0;
              *puVar7 = *(undefined4 *)(puVar32 + 6);
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x24);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x28;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar40 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar40 = 0;
              *puVar7 = *(undefined4 *)((long)puVar32 + 0x34);
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x28);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x2c;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar20 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar20 = 0;
              *puVar7 = (int)puVar32[7];
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x2c);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x30;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar21 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar21 = 0;
              *puVar7 = (int)puVar32[8];
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x30);
            uVar33 = uVar20 | uVar21 |
                     uVar19 | uVar40 |
                     uVar26 | uVar39 |
                     uVar25 | uVar53 | uVar45 | uVar52 | uVar34 | uVar51 | uVar33 | uVar44;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar61 = puVar61 + 0x34;
            uVar59 = 0;
            if (!bVar8 || puVar61 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar61 = (undefined1 *)0xffffffffffffffff;
            }
            uVar26 = 0xfffffff2;
            if (!CARRY8((ulong)puVar61,~uVar59) && !CARRY8((ulong)(puVar61 + ~uVar59),(ulong)bVar8)
                || puVar61 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar26 = 0;
              *puVar7 = *(undefined4 *)(puVar32 + 9);
            }
          }
          else {
            if (param_2 != 0x80580211) goto LAB_ffffff800826d8c4;
            lVar27 = sp_el0;
            puVar61 = (undefined1 *)(param_3 & 0xffffffff);
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar61;
            puVar2 = puVar61 + 1;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar33 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              puVar2 = puVar61;
              if (((ulong)puVar61 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              *puVar2 = *(undefined1 *)puVar32;
              uVar33 = 0;
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 4);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 8;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar44 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar44 = 0;
              *puVar7 = (int)puVar32[1];
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 8);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0xc;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar34 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar34 = 0;
              *puVar7 = (int)puVar32[2];
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0xc);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x10;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar51 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar51 = 0;
              *puVar7 = (int)puVar32[3];
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x10);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x14;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar45 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar45 = 0;
              *puVar7 = (int)puVar32[4];
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x14);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x18;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar52 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar52 = 0;
              *puVar7 = (int)puVar32[5];
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x18);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x1c;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar25 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar25 = 0;
              *puVar7 = (int)puVar32[6];
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x1c;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x1d;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            uVar53 = 0xfffffff2;
            if (!CARRY8((ulong)puVar3,~uVar59) && !CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8) ||
                puVar3 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar53 = 0;
              *puVar2 = *(undefined1 *)(puVar32 + 7);
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x1d;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x1e;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            uVar39 = 0xfffffff2;
            if (!CARRY8((ulong)puVar3,~uVar59) && !CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8) ||
                puVar3 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar39 = 0;
              *puVar2 = *(undefined1 *)((long)puVar32 + 0x39);
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x1e;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x1f;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            uVar19 = 0xfffffff2;
            if (!CARRY8((ulong)puVar3,~uVar59) && !CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8) ||
                puVar3 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar19 = 0;
              *puVar2 = *(undefined1 *)((long)puVar32 + 0x3a);
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x1f;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x20;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            uVar40 = 0xfffffff2;
            if (!CARRY8((ulong)puVar3,~uVar59) && !CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8) ||
                puVar3 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar40 = 0;
              *puVar2 = *(undefined1 *)((long)puVar32 + 0x3b);
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x20);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x24;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar20 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar20 = 0;
              *puVar7 = (int)puVar32[8];
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x24;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x25;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            uVar21 = 0xfffffff2;
            if (!CARRY8((ulong)puVar3,~uVar59) && !CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8) ||
                puVar3 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar21 = 0;
              *puVar2 = *(undefined1 *)(puVar32 + 9);
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x28;
            if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (undefined1 *)0x0;
            }
            uVar22 = FUN_ffffff800826fd00(puVar2,(undefined4 *)((long)puVar32 + 0x4c),0x14);
            puVar2 = puVar61 + 0x3c;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x3d;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            uVar41 = 0xfffffff2;
            if (!CARRY8((ulong)puVar3,~uVar59) && !CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8) ||
                puVar3 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar41 = 0;
              *puVar2 = *(undefined1 *)(puVar32 + 0xc);
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x3d;
            bVar8 = (undefined1 *)0xfffffffffffffffe < puVar2;
            puVar3 = puVar61 + 0x3e;
            uVar59 = 0;
            if (!bVar8 || puVar3 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar3 = (undefined1 *)0xffffffffffffffff;
            }
            uVar23 = 0xfffffff2;
            if (!CARRY8((ulong)puVar3,~uVar59) && !CARRY8((ulong)(puVar3 + ~uVar59),(ulong)bVar8) ||
                puVar3 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined1 *)0x0;
              }
              uVar23 = 0;
              *puVar2 = *(undefined1 *)((long)puVar32 + 0x61);
            }
            lVar27 = sp_el0;
            puVar2 = puVar61 + 0x3e;
            if (((ulong)puVar2 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (undefined1 *)0x0;
            }
            uVar24 = FUN_ffffff800826fd00(puVar2,(undefined1 *)((long)puVar32 + 0x62),0x10);
            puVar7 = (undefined4 *)(puVar61 + 0x50);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar2 = puVar61 + 0x54;
            uVar59 = 0;
            if (!bVar8 || puVar2 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar2 = (undefined1 *)0xffffffffffffffff;
            }
            uVar26 = 0xfffffff2;
            if (!CARRY8((ulong)puVar2,~uVar59) && !CARRY8((ulong)(puVar2 + ~uVar59),(ulong)bVar8) ||
                puVar2 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar26 = 0;
              *puVar7 = *(undefined4 *)((long)puVar32 + 0x74);
            }
            lVar27 = sp_el0;
            puVar7 = (undefined4 *)(puVar61 + 0x54);
            uVar26 = uVar21 | uVar40 | uVar20 |
                              uVar39 | uVar19 |
                              uVar25 | uVar53 | uVar45 | uVar52 | uVar34 | uVar51 | uVar33 | uVar44
                     | uVar22 | uVar41 | uVar23 | uVar24 | uVar26;
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar7;
            puVar61 = puVar61 + 0x58;
            uVar59 = 0;
            if (!bVar8 || puVar61 == (undefined1 *)0x0) {
              uVar59 = *(ulong *)(lVar27 + 8);
            }
            if (bVar8) {
              puVar61 = (undefined1 *)0xffffffffffffffff;
            }
            uVar33 = 0xfffffff2;
            if (!CARRY8((ulong)puVar61,~uVar59) && !CARRY8((ulong)(puVar61 + ~uVar59),(ulong)bVar8)
                || puVar61 == (undefined1 *)(uVar59 + !bVar8)) {
              if (((ulong)puVar7 & (*(ulong *)(lVar27 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar7 = (undefined4 *)0x0;
              }
              uVar33 = 0;
              *puVar7 = *(undefined4 *)(puVar32 + 0xf);
            }
          }
        }
LAB_ffffff800826d8b4:
        uVar26 = uVar26 | uVar33;
      }
      iVar11 = 0;
      if (uVar26 != 0) {
        iVar11 = -0xe;
      }
LAB_ffffff800826d8c4:
      FUN_ffffff8008151e68(puVar32);
      return (long)iVar11;
    }
    if (param_2 != 0x4014024c) {
      if (0x4014024c < param_2) {
        if (param_2 < 0x401c0242) {
          return -0x203;
        }
        if ((0x401c0243 < param_2) && (param_2 != 0x40580290)) {
          return -0x203;
        }
        goto LAB_ffffff800826d2d0;
      }
      if (param_2 == 0x5393) {
        iVar10 = FUN_ffffff800826c218(lVar62,uVar33,0x5393,param_3);
        return (long)iVar10;
      }
      if (param_2 != 0x400c0248) {
        return -0x203;
      }
    }
  }
LAB_ffffff800826d27c:
  param_3 = param_3 & 0xffffffff;
LAB_ffffff800826d280:
  iVar10 = FUN_ffffff800825c178(lVar62,uVar33,param_2,param_3);
  return (long)iVar10;
}

