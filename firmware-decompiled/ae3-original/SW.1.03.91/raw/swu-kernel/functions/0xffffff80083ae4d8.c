// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083ae4d8
// address: 0xffffff80083ae4d8
// body: available
// range: 0xffffff80083ae4d8-0xffffff80083ae5e3 inclusive
// range: 0xffffff80083ae5e8-0xffffff80083ae60b inclusive
// range: 0xffffff80083ae610-0xffffff80083ae73b inclusive
// range: 0xffffff80083ae740-0xffffff80083ae7b3 inclusive
// range: 0xffffff80083ae7b8-0xffffff80083ae7db inclusive
// range: 0xffffff80083ae7e0-0xffffff80083ae833 inclusive
// range: 0xffffff80083ae838-0xffffff80083ae8a3 inclusive
// range: 0xffffff80083ae8a8-0xffffff80083ae93b inclusive
// range: 0xffffff80083ae940-0xffffff80083ae997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083ae4d8(long *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  code *pcVar11;
  long lVar12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  
  FUN_ffffff8008014090();
  if (param_2 - 1U < 6) {
    lVar7 = sp_el0;
    FUN_ffffff80080fcfec(&DAT_ffffff80087a48a8,lVar7 + 0x5c8);
  }
  if (param_2 == 0x5380) {
    if ((*(byte *)(param_1 + 0x26) & 9) == 9) {
      uVar6 = FUN_ffffff80083ae410(param_1,1);
      return uVar6;
    }
    return 0;
  }
  if (param_2 < 0x5381) {
    if (param_2 == 5) {
      local_f = 0;
      local_10 = 0x1b;
      local_b = 0;
      local_d = 0;
      local_e = 0;
      local_c = 1;
      uVar6 = FUN_ffffff80083ae2b8(param_1,&local_10,15000);
      return uVar6;
    }
    if (param_2 < 5) {
      if (param_2 == 1) {
        cVar4 = FUN_ffffff800802b418(0x15);
        if ((cVar4 == '\0') || (cVar4 = FUN_ffffff800802b418(0x11), cVar4 == '\0')) {
          return 0xfffffff3;
        }
        uVar6 = FUN_ffffff800825fe98(param_1[1],0,0,param_3);
        return uVar6;
      }
      if (param_2 == 2) {
        uVar6 = FUN_ffffff80083b27a0(param_1,0x9c4,5,0);
        return uVar6;
      }
    }
    else {
      if (param_2 == 6) {
        local_f = 0;
        local_b = 0;
        local_10 = 0x1b;
        local_d = 0;
        local_e = 0;
        local_c = 0;
        uVar6 = FUN_ffffff80083ae2b8(param_1,&local_10,15000);
        return uVar6;
      }
      if (param_2 == 0x2284) {
        uVar6 = FUN_ffffff80083af610(param_1,param_3);
        return uVar6;
      }
    }
LAB_ffffff80083ae810:
    pcVar11 = *(code **)(*(long *)(*param_1 + 0xc0) + 0x28);
    if (pcVar11 == (code *)0x0) {
      return 0xffffffea;
    }
    uVar6 = (*pcVar11)(param_1,param_2,param_3);
    return uVar6;
  }
  if (param_2 == 0x5385) {
    if (param_3 != (uint *)0x0) {
      lVar7 = sp_el0;
      bVar3 = (uint *)0xfffffffffffffffb < param_3;
      puVar1 = param_3 + 1;
      uVar8 = 0;
      if (!bVar3 || puVar1 == (uint *)0x0) {
        uVar8 = *(ulong *)(lVar7 + 8);
      }
      if (bVar3) {
        puVar1 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar1,~uVar8) || CARRY8((long)puVar1 + ~uVar8,(ulong)bVar3)) &&
          puVar1 != (uint *)(uVar8 + !bVar3)) goto LAB_ffffff80083ae734;
      puVar1 = param_3;
      if (((ulong)param_3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (uint *)0x0;
      }
      uVar2 = *puVar1;
      pcVar11 = *(code **)(*(long *)(*param_1 + 0xc0) + 0x20);
      if (pcVar11 == (code *)0x0) {
        lVar7 = *(long *)(*(long *)(*param_1 + 0xc0) + 8);
      }
      else {
        lVar7 = (*pcVar11)();
      }
      if (lVar7 != 0) {
        uVar5 = FUN_ffffff8008270990(lVar7);
        if (uVar5 < uVar2) {
          uVar2 = uVar5 + 1;
        }
        lVar12 = sp_el0;
        uVar9 = (ulong)uVar2;
        bVar3 = CARRY8((ulong)param_3,uVar9);
        uVar8 = (long)param_3 + uVar9;
        uVar10 = 0;
        if (!bVar3 || uVar8 == 0) {
          uVar10 = *(ulong *)(lVar12 + 8);
        }
        if (bVar3) {
          uVar8 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar8,~uVar10) && !CARRY8(uVar8 + ~uVar10,(ulong)bVar3) ||
            uVar8 == uVar10 + !bVar3) {
          uVar9 = FUN_ffffff800826fd00(param_3,lVar7,uVar9);
        }
        if (uVar9 != 0) goto LAB_ffffff80083ae734;
      }
    }
    uVar6 = 1;
  }
  else {
    if (param_2 < 0x5386) {
      if (param_2 == 0x5381) {
        if ((*(byte *)(param_1 + 0x26) & 9) == 9) {
          uVar6 = FUN_ffffff80083ae410(param_1,0);
          return uVar6;
        }
        return 0;
      }
      if (param_2 != 0x5382) goto LAB_ffffff80083ae810;
      lVar7 = sp_el0;
      uVar10 = *(ulong *)(lVar7 + 8);
      bVar3 = (uint *)0xfffffffffffffff7 < param_3;
      puVar1 = param_3 + 2;
      uVar8 = 0;
      if (!bVar3 || puVar1 == (uint *)0x0) {
        uVar8 = uVar10;
      }
      if (bVar3) {
        puVar1 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar1,~uVar8) && !CARRY8((long)puVar1 + ~uVar8,(ulong)bVar3) ||
          puVar1 == (uint *)(uVar8 + !bVar3)) {
        bVar3 = (uint *)0xfffffffffffffffb < param_3;
        puVar1 = param_3 + 1;
        uVar8 = 0;
        if (!bVar3 || puVar1 == (uint *)0x0) {
          uVar8 = uVar10;
        }
        if (bVar3) {
          puVar1 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar1,~uVar8) && !CARRY8((long)puVar1 + ~uVar8,(ulong)bVar3) ||
            puVar1 == (uint *)(uVar8 + !bVar3)) {
          puVar1 = param_3;
          if (((ulong)param_3 & (uVar10 ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (uint *)0x0;
          }
          *puVar1 = ((uint)param_1[0x11] & 0xff) * 0x100 +
                    (uint)*(byte *)((long)param_1 + 0x84) * 0x10000 +
                    (uint)*(byte *)(param_1 + 0x10) + *(int *)(*param_1 + 0x158) * 0x1000000;
        }
        lVar7 = sp_el0;
        puVar1 = param_3 + 1;
        bVar3 = (uint *)0xfffffffffffffffb < puVar1;
        param_3 = param_3 + 2;
        uVar8 = 0;
        if (!bVar3 || param_3 == (uint *)0x0) {
          uVar8 = *(ulong *)(lVar7 + 8);
        }
        if (bVar3) {
          param_3 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)param_3,~uVar8) || CARRY8((long)param_3 + ~uVar8,(ulong)bVar3)) &&
            param_3 != (uint *)(uVar8 + !bVar3)) {
          return 0;
        }
        if (((ulong)puVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (uint *)0x0;
        }
        *puVar1 = *(uint *)(*param_1 + 0x178);
        return 0;
      }
    }
    else if (param_2 == 0x5386) {
      lVar7 = sp_el0;
      bVar3 = (uint *)0xfffffffffffffffb < param_3;
      puVar1 = param_3 + 1;
      uVar8 = 0;
      if (!bVar3 || puVar1 == (uint *)0x0) {
        uVar8 = *(ulong *)(lVar7 + 8);
      }
      if (bVar3) {
        puVar1 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar1,~uVar8) && !CARRY8((long)puVar1 + ~uVar8,(ulong)bVar3) ||
          puVar1 == (uint *)(uVar8 + !bVar3)) {
        if (((ulong)param_3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (uint *)0x0;
        }
        *param_3 = *(uint *)(*param_1 + 0x158);
        return 0;
      }
    }
    else {
      if (param_2 != 0x5387) goto LAB_ffffff80083ae810;
      lVar7 = *(long *)(*param_1 + 0x210);
      if (lVar7 == 0) {
        return 0xfffffffa;
      }
      lVar12 = *(long *)(lVar7 + 0x50);
      if (lVar12 == 0) {
        lVar12 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = FUN_ffffff8008270990(lVar12);
      lVar7 = sp_el0;
      if (0x14 < uVar8) {
        uVar8 = 0x14;
      }
      bVar3 = CARRY8((ulong)param_3,uVar8);
      uVar10 = (long)param_3 + uVar8;
      uVar9 = 0;
      if (!bVar3 || uVar10 == 0) {
        uVar9 = *(ulong *)(lVar7 + 8);
      }
      if (bVar3) {
        uVar10 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar10,~uVar9) && !CARRY8(uVar10 + ~uVar9,(ulong)bVar3) ||
          uVar10 == uVar9 + !bVar3) {
        uVar8 = FUN_ffffff800826fd00(param_3,lVar12,uVar8);
      }
      if (uVar8 == 0) {
        return 0;
      }
    }
LAB_ffffff80083ae734:
    uVar6 = 0xfffffff2;
  }
  return uVar6;
}

