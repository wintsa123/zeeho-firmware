// 功能：功能未能确认；可见将 0 写入 lVar16 偏移 0x44 处的操作。
// rea decompile_all
// name: FUN_ffffff8008488770
// address: 0xffffff8008488770
// body: available
// range: 0xffffff8008488770-0xffffff8008488a83 inclusive
// range: 0xffffff8008488a88-0xffffff8008488aa3 inclusive
// range: 0xffffff8008488aa8-0xffffff8008488aeb inclusive
// range: 0xffffff8008488af0-0xffffff8008488b03 inclusive
// range: 0xffffff8008488b08-0xffffff8008488b43 inclusive
// range: 0xffffff8008488b48-0xffffff8008488b9b inclusive
// range: 0xffffff8008488ba0-0xffffff8008488bab inclusive
// range: 0xffffff8008488bb0-0xffffff8008488beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff8008488770(long param_1,int *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_1 + 0x10);
  if (((char)param_2[4] != '\0') && (uVar7 = FUN_ffffff8008270c30(param_2 + 4,0x2c), uVar7 < 0x2c))
  {
    if (param_3 != 0) {
      *param_2 = 0;
      uVar6 = FUN_ffffff8008488678(param_1,param_2);
      if (uVar6 != 0) {
        return (ulong)uVar6;
      }
    }
    if (0x20 < *(int *)(lVar14 + 0x498) + 1) {
      return 0xfffffff4;
    }
    uVar1 = param_2[0x11];
    uVar6 = param_2[0x13];
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    if (uVar1 == 0) {
      uVar15 = 3;
      uVar3 = 0x20000003;
    }
    else {
      uVar15 = uVar1 & 0x133;
      uVar3 = uVar15 | 0x30000000;
      if ((uVar1 & 0x30) == 0) {
        uVar3 = uVar15 | 0x20000000;
      }
    }
    iVar4 = param_2[0x10];
    if (((iVar4 - 1U < 6) &&
        (((iVar4 != 3 || (param_2[0x14] != 0)) && (uVar1 = param_2[0x12], uVar1 != 0)))) &&
       (uVar1 <= *(uint *)(&DAT_ffffff80086fd580 + (long)iVar4 * 4))) {
      uVar10 = (uint)*(ushort *)(param_2 + 0x34);
      if (uVar10 != 0) {
        puVar13 = (ushort *)((long)param_2 + 0xd2);
        iVar5 = 1;
        iVar12 = 0;
        if (uVar1 < uVar10) {
          return 0xffffffea;
        }
        while (iVar11 = iVar5, iVar11 != 4) {
          if (*puVar13 == 0) {
            if (iVar12 + 2U < 4) {
              if (*(short *)((long)param_2 + (ulong)(iVar12 + 2U) * 2 + 0xd0) != 0) {
                return 0xffffffea;
              }
              if ((iVar12 == 0) && (*(short *)((long)param_2 + 0xd6) != 0)) {
                return 0xffffffea;
              }
            }
            break;
          }
          uVar10 = uVar10 * *puVar13;
          puVar13 = puVar13 + 1;
          iVar5 = iVar11 + 1;
          iVar12 = iVar11;
          if (uVar1 < uVar10) {
            return 0xffffffea;
          }
        }
        if (uVar1 != uVar10) {
          return 0xffffffea;
        }
      }
      iVar4 = *(int *)(&DAT_ffffff80086fd5a0 + (long)iVar4 * 4);
      uVar3 = FUN_ffffff8008486668(&local_8,uVar6,uVar3,param_1);
      lVar16 = local_8;
      if ((int)uVar3 < 0) {
        return (ulong)uVar3;
      }
      uVar8 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(local_8 + 0x10) = *(undefined8 *)param_2;
      *(undefined8 *)(local_8 + 0x18) = uVar8;
      uVar8 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(local_8 + 0x20) = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(local_8 + 0x28) = uVar8;
      uVar8 = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(local_8 + 0x30) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(local_8 + 0x38) = uVar8;
      uVar8 = *(undefined8 *)(param_2 + 0xe);
      *(undefined8 *)(local_8 + 0x40) = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(local_8 + 0x48) = uVar8;
      uVar8 = FUN_ffffff8008150d68((ulong)(uVar1 * iVar4) * (ulong)uVar6 + 0x140,0x24080c0);
      *(undefined8 *)(lVar16 + 0x80) = uVar8;
      lVar16 = *(long *)(local_8 + 0x80);
      if (lVar16 == 0) {
        FUN_ffffff8008151e68(local_8);
        return 0xfffffff4;
      }
      *(code **)(local_8 + 0x88) = FUN_ffffff8008486928;
      *(long *)(lVar16 + 0x110) = lVar14;
      FUN_ffffff8008270300(lVar16,param_2,0x110);
      *(undefined4 *)(lVar16 + 0x44) = 0;
      *(long *)(lVar16 + 0x118) = lVar16 + 0x140;
      *(ulong *)(lVar16 + 0x120) = (ulong)(uVar1 * iVar4);
      if (*(int *)(lVar16 + 0x40) == 3) {
        if (0x10000 < *(uint *)(lVar16 + 0xa0)) {
LAB_ffffff8008488b8c:
          uVar18 = 0xffffffea;
LAB_ffffff8008488b90:
          FUN_ffffff8008486850(local_8);
          return uVar18;
        }
        uVar7 = FUN_ffffff800811eb50(*(undefined8 *)(lVar16 + 0x98),*(uint *)(lVar16 + 0xa0));
        if (uVar7 < 0xfffffffffffff001) {
          uVar6 = 0;
          uVar17 = (ulong)*(uint *)(lVar16 + 0xa0);
          uVar18 = uVar7;
          if (*(int *)(lVar16 + 0x50) != 0) {
            do {
              uVar6 = uVar6 + 1;
              uVar9 = FUN_ffffff8008270c30(uVar18,uVar17);
              bVar2 = uVar9 == uVar17;
              uVar18 = uVar18 + uVar9 + 1;
              uVar17 = (uVar17 - uVar9) - 1;
              if (0x3e < uVar9 - 1 || bVar2) {
                FUN_ffffff8008151e68(uVar7);
                goto LAB_ffffff8008488b8c;
              }
            } while (uVar6 < *(uint *)(lVar16 + 0x50));
          }
          *(undefined8 *)(lVar16 + 0x98) = 0;
          *(ulong *)(lVar16 + 0x138) = uVar7;
        }
        else {
          uVar18 = uVar7 & 0xffffffff;
          if ((int)uVar7 < 0) goto LAB_ffffff8008488b90;
        }
      }
      if (param_2[0x10] == 3) {
        *(code **)(local_8 + 0x58) = FUN_ffffff8008487338;
      }
      else {
        *(code **)(local_8 + 0x58) = FUN_ffffff8008485a60;
      }
      if ((uVar15 & 1) != 0) {
        *(code **)(local_8 + 0x60) = FUN_ffffff8008487040;
      }
      if ((uVar15 >> 1 & 1) != 0) {
        *(code **)(local_8 + 0x68) = FUN_ffffff8008487268;
      }
      if ((uVar15 & 0x30) != 0) {
        *(code **)(local_8 + 0x70) = FUN_ffffff80084870e8;
      }
      FUN_ffffff8008681dc8(lVar14 + 0x468);
      iVar4 = FUN_ffffff8008488000(lVar14,local_8);
      if (iVar4 < 0) {
        FUN_ffffff8008486850(local_8);
      }
      else {
        iVar4 = *param_2;
        if (iVar4 == 0) {
          iVar5 = *(int *)(local_8 + 0x4c);
          iVar4 = param_2[0xf];
        }
        else {
          iVar5 = *(int *)(local_8 + 0x10);
        }
        uVar6 = iVar4 - iVar5 & -(uint)((uint)(iVar4 - iVar5) < *(uint *)(local_8 + 0x50));
        uVar8 = *(undefined8 *)(local_8 + 0x18);
        *(undefined8 *)param_2 = *(undefined8 *)(local_8 + 0x10);
        *(undefined8 *)(param_2 + 2) = uVar8;
        uVar8 = *(undefined8 *)(local_8 + 0x28);
        *(undefined8 *)(param_2 + 4) = *(undefined8 *)(local_8 + 0x20);
        *(undefined8 *)(param_2 + 6) = uVar8;
        uVar8 = *(undefined8 *)(local_8 + 0x38);
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(local_8 + 0x30);
        *(undefined8 *)(param_2 + 10) = uVar8;
        uVar8 = *(undefined8 *)(local_8 + 0x48);
        *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(local_8 + 0x40);
        *(undefined8 *)(param_2 + 0xe) = uVar8;
        *param_2 = *param_2 + uVar6;
        param_2[0xf] = param_2[0xf] + uVar6;
        *(int *)(lVar14 + 0x498) = *(int *)(lVar14 + 0x498) + 1;
      }
      FUN_ffffff8008071a58(lVar14 + 0x468);
      return 0;
    }
  }
  return 0xffffffea;
}

