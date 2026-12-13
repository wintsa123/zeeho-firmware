// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084fe390
// address: 0xffffff80084fe390
// body: available
// range: 0xffffff80084fe390-0xffffff80084fe4a3 inclusive
// range: 0xffffff80084fe4a8-0xffffff80084fe50b inclusive
// range: 0xffffff80084fe510-0xffffff80084fe51b inclusive
// range: 0xffffff80084fe520-0xffffff80084fe52b inclusive
// range: 0xffffff80084fe530-0xffffff80084fe553 inclusive
// range: 0xffffff80084fe558-0xffffff80084fe5a3 inclusive
// range: 0xffffff80084fe5a8-0xffffff80084fe683 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084fe390(undefined8 param_1,long param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int local_10;
  uint local_c;
  uint uStack_8;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff80084d9cc8(param_1,param_2);
  if (lVar5 == 0) {
    return 0xffffffed;
  }
  lVar9 = *(long *)(lVar5 + 0x210);
  if (param_3 == 0x8931) {
    if (*(long *)(lVar9 + 0x40) == 0) {
      return 0xffffffea;
    }
    if (*(short *)(param_2 + 0x10) != 0) {
      return 0xffffffea;
    }
    if (((uint)*(undefined8 *)(lVar5 + 0x48) >> 1 & 1) == 0) {
      return 0xffffffed;
    }
    uVar6 = FUN_ffffff80084eb310(lVar5,param_2 + 0x12);
    return uVar6;
  }
  if (param_3 < 0x8932) {
    if (param_3 == 0x8922) {
      uVar6 = FUN_ffffff80084dacd8(lVar5,*(undefined4 *)(param_2 + 0x10));
      return uVar6;
    }
    if (param_3 < 0x8923) {
      if (param_3 == 0x8914) {
        uVar6 = FUN_ffffff80084e4eb8(lVar5,(long)*(short *)(param_2 + 0x10));
        return uVar6;
      }
      if (param_3 == 0x891e) {
        return 0xffffffa1;
      }
    }
    else {
      if (param_3 == 0x8923) {
        *(undefined1 *)(param_2 + 0x1f) = 0;
        uVar6 = FUN_ffffff80084e4480(lVar5,param_2 + 0x10);
        return uVar6;
      }
      if (param_3 == 0x8924) {
        uVar6 = FUN_ffffff80084e0028(lVar5,param_2 + 0x10);
        return uVar6;
      }
    }
LAB_ffffff80084fe5a8:
    if ((param_3 - 0x89f0 < 0x10 || param_3 == 0x8990) || (param_3 - 0x8991 < 5))
    goto LAB_ffffff80084fe5c0;
  }
  else {
    if (param_3 == 0x8943) {
      if (*(int *)(param_2 + 0x10) < 0) {
        return 0xffffffea;
      }
      *(long *)(lVar5 + 0x418) = (long)*(int *)(param_2 + 0x10);
      return 0;
    }
    if (param_3 < 0x8944) {
      if (param_3 == 0x8932) {
        if (*(long *)(lVar9 + 0x40) == 0) {
          return 0xffffffea;
        }
        if (*(short *)(param_2 + 0x10) != 0) {
          return 0xffffffea;
        }
        if (((uint)*(undefined8 *)(lVar5 + 0x48) >> 1 & 1) == 0) {
          return 0xffffffed;
        }
        uVar6 = FUN_ffffff80084eb728(lVar5,param_2 + 0x12);
        return uVar6;
      }
      if (param_3 == 0x8937) {
        if (*(short *)(param_2 + 0x10) != *(short *)(lVar5 + 0x244)) {
          return 0xffffffea;
        }
        bVar3 = *(byte *)(lVar5 + 0x26f);
        if (0xe < bVar3) {
          bVar3 = 0xe;
        }
        FUN_ffffff8008270300(lVar5 + 0x358,param_2 + 0x12,bVar3);
        FUN_ffffff80084dab88(8,lVar5);
        return 0;
      }
      goto LAB_ffffff80084fe5a8;
    }
    if (param_3 == 0x8971) {
      if (*(code **)(lVar9 + 0x60) == (code *)0x0) {
        return 0xffffffa1;
      }
      if (((uint)*(undefined8 *)(lVar5 + 0x48) >> 1 & 1) == 0) {
        return 0xffffffed;
      }
      uVar6 = (**(code **)(lVar9 + 0x60))(lVar5,param_2 + 0x10);
      return uVar6;
    }
    if (param_3 != 0x89b0) goto LAB_ffffff80084fe5a8;
    uVar8 = *(ulong *)(param_2 + 0x10);
    lVar7 = sp_el0;
    bVar4 = 0xfffffffffffffff3 < uVar8;
    uVar1 = uVar8 + 0xc;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4)
       || (lVar7 = FUN_ffffff800826f680(&local_10,uVar8,0xc), lVar7 != 0)) {
      return 0xfffffff2;
    }
    if (local_10 != 0) {
      return 0xffffffea;
    }
    if (2 < local_c) {
      return 0xffffffde;
    }
    if (0xe < uStack_8) {
      return 0xffffffde;
    }
  }
  if ((3 < param_3 - 0x8947) && ((1 < param_3 - 0x89a2 && (1 < param_3 - 0x89b0)))) {
    return 0xffffffea;
  }
LAB_ffffff80084fe5c0:
  if (*(code **)(lVar9 + 0x58) == (code *)0x0) {
    return 0xffffffa1;
  }
  if (((uint)*(undefined8 *)(lVar5 + 0x48) >> 1 & 1) == 0) {
    return 0xffffffed;
  }
  uVar6 = (**(code **)(lVar9 + 0x58))(lVar5,param_2,param_3);
  return uVar6;
}

