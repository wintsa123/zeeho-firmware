// 功能：功能未能确认；根据 uVar4 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008394800
// address: 0xffffff8008394800
// body: available
// range: 0xffffff8008394800-0xffffff8008394843 inclusive
// range: 0xffffff8008394848-0xffffff80083949b3 inclusive
// range: 0xffffff80083949b8-0xffffff8008394a4b inclusive
// range: 0xffffff8008394a50-0xffffff8008394a6b inclusive
// range: 0xffffff8008394a70-0xffffff8008394aa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008394800(long param_1,uint param_2,long param_3,ulong param_4)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  uint local_4;
  
  uVar6 = 0;
  FUN_ffffff8008014090();
  uVar8 = *(ulong *)(param_1 + 0x70);
  if (param_4 != 0) {
    do {
      cVar2 = FUN_ffffff8008393ce8(param_1,param_2 + uVar6);
      bVar1 = false;
      if (cVar2 == '\0') goto LAB_ffffff8008394868;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_4);
  }
  bVar1 = true;
LAB_ffffff8008394868:
  iVar7 = *(int *)(param_1 + 0x1d4);
  if ((iVar7 - 1U & param_2) != 0) {
switchD_ffffff8008394a0c_caseD_2:
    return 0xffffffea;
  }
  if (((*(long *)(param_1 + 0xa0) == 0) || (*(long *)(param_1 + 0x98) == 0)) ||
     ((!bVar1 && (*(int *)(param_1 + 0x1e8) != 0)))) {
    if (param_4 == 0) {
      return 0;
    }
    uVar9 = 0;
    iVar7 = 0;
    do {
      if ((int)*(uint *)(param_1 + 0x1d8) < 0) {
        iVar5 = iVar7 * *(int *)(param_1 + 0x1d4);
      }
      else {
        iVar5 = iVar7 << (ulong)(*(uint *)(param_1 + 0x1d8) & 0x1f);
      }
      uVar3 = FUN_ffffff8008393ba8(param_1,param_2 + iVar5,&local_4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (*(code **)(param_1 + 0x88) == (code *)0x0) {
        uVar4 = *(long *)(param_1 + 0x70) - 1;
        if (7 < uVar4) {
          return 0xffffffea;
        }
        switch(uVar4 & 0xffffffff) {
        case 0:
          *(char *)(param_3 + uVar9) = (char)local_4;
          break;
        case 1:
          *(short *)(param_3 + uVar9 * 2) = (short)local_4;
          break;
        default:
          goto switchD_ffffff8008394a0c_caseD_2;
        case 3:
          *(uint *)(param_3 + uVar9 * 4) = local_4;
          break;
        case 7:
          *(ulong *)(param_3 + uVar9 * 8) = (ulong)local_4;
        }
      }
      else {
        (**(code **)(param_1 + 0x88))(param_3 + uVar8 * uVar9,local_4,0);
      }
      iVar7 = iVar7 + 1;
      uVar9 = (ulong)iVar7;
      if (param_4 <= uVar9) {
        return 0;
      }
    } while( true );
  }
  uVar9 = uVar8 * param_4;
  if (*(char *)(param_1 + 0x22c) == '\0') {
    uVar10 = *(ulong *)(param_1 + 0x230);
    if (uVar10 <= uVar9 && uVar10 != 0) {
      uVar4 = 0;
      if (uVar8 != 0) {
        uVar4 = uVar10 / uVar8;
      }
      uVar4 = uVar4 * uVar8;
      iVar5 = 0;
      if (uVar8 != 0) {
        iVar5 = (int)(uVar4 / uVar8);
      }
      param_4 = 0;
      if (uVar4 != 0) {
        param_4 = uVar9 / uVar4;
      }
      iVar7 = iVar5 * iVar7;
      goto LAB_ffffff80083949bc;
    }
    uVar3 = FUN_ffffff8008394668(param_1,param_2,param_3,uVar9);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  else {
    uVar4 = uVar8;
LAB_ffffff80083949bc:
    if (param_4 == 0) {
      uVar4 = 0;
      iVar5 = 0;
    }
    else {
      uVar10 = 0;
      iVar5 = 0;
      uVar6 = param_2;
      do {
        uVar3 = FUN_ffffff8008394668(param_1,uVar6,param_3 + uVar4 * uVar10,uVar4);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        iVar5 = iVar5 + 1;
        uVar6 = uVar6 + iVar7;
        uVar10 = (ulong)iVar5;
      } while (uVar10 < param_4);
      uVar4 = uVar4 * uVar10;
    }
    if (uVar4 < uVar9) {
      uVar3 = FUN_ffffff8008394668(param_1,param_2 + iVar7 * iVar5,param_3 + uVar4,uVar9 - uVar4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      goto LAB_ffffff80083948c4;
    }
  }
  if (uVar9 == 0) {
    return 0;
  }
LAB_ffffff80083948c4:
  uVar4 = 0;
  iVar7 = 0;
  do {
    iVar7 = iVar7 + (int)uVar8;
    (**(code **)(param_1 + 0x98))(param_3 + uVar4);
    uVar4 = (ulong)iVar7;
  } while (uVar4 < uVar9);
  return 0;
}

