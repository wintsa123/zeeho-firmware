// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800810e910
// address: 0xffffff800810e910
// body: available
// range: 0xffffff800810e910-0xffffff800810ea8b inclusive
// range: 0xffffff800810ea90-0xffffff800810ea9b inclusive
// range: 0xffffff800810eaa0-0xffffff800810eafb inclusive
// range: 0xffffff800810eb00-0xffffff800810eb3b inclusive
// range: 0xffffff800810eb40-0xffffff800810ebb3 inclusive
// range: 0xffffff800810ebb8-0xffffff800810ebc3 inclusive
// range: 0xffffff800810ebc8-0xffffff800810ebdb inclusive
// range: 0xffffff800810ebe0-0xffffff800810ec07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800810e910
               (long *param_1,ulong *param_2,undefined8 param_3,char param_4,ulong param_5,
               ulong param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  if (*param_1 == 0) {
    puVar4 = &DAT_ffffff80089e01f0;
  }
  else {
    lVar6 = *(long *)(*param_1 + 0x28);
    if (DAT_ffffff80089be9e8 == lVar6) {
      FUN_ffffff800819a730();
      puVar4 = (undefined *)FUN_ffffff8008246d58();
    }
    else {
      puVar4 = *(undefined **)(lVar6 + 0xd0);
    }
  }
  uVar10 = (ulong)(uint)param_2[2];
  if (((uVar10 < param_6) && (uVar5 = *(ulong *)(puVar4 + 0x18), uVar10 < uVar5)) &&
     (uVar10 = param_6, uVar5 < param_6)) {
    uVar10 = uVar5;
  }
  if (param_5 == 0) {
LAB_ffffff800810ea18:
    *param_2 = param_5;
    uVar5 = 1;
    if (param_6 - 1 == 0) {
      uVar1 = 4;
      if (uVar10 >> 5 == 0) goto LAB_ffffff800810ea34;
    }
    else {
      uVar5 = 1L << ((ulong)(0x40 - (int)LZCOUNT(param_6 - 1)) & 0x3f);
      uVar1 = (uint)(uVar5 << 2);
      if (uVar10 >> 5 < uVar5) {
LAB_ffffff800810ea34:
        uVar7 = uVar5 << 1;
        if (uVar10 >> 2 < uVar5) {
          uVar7 = uVar10;
        }
        uVar1 = (uint)uVar7;
      }
    }
    uVar3 = uVar1 - (int)param_6;
    if (uVar1 <= param_6) {
      uVar3 = uVar1;
    }
    uVar9 = (ulong)uVar1;
    *(uint *)(param_2 + 1) = uVar1;
    *(uint *)((long)param_2 + 0xc) = uVar3;
LAB_ffffff800810ea54:
    uVar5 = param_5;
    uVar1 = uVar3;
    if ((uint)uVar9 != uVar3) goto LAB_ffffff800810ea60;
  }
  else {
    uVar9 = (ulong)(uint)param_2[1];
    uVar5 = uVar9 + *param_2;
    uVar7 = uVar10;
    if (uVar5 - *(uint *)((long)param_2 + 0xc) == param_5 || param_5 == uVar5) {
      uVar8 = uVar9 << 1;
      if (uVar9 < uVar10 >> 4) {
        uVar8 = uVar9 << 2;
      }
      *param_2 = uVar5;
      if (uVar8 < uVar10) {
        uVar7 = uVar8;
      }
      *(int *)(param_2 + 1) = (int)uVar7;
      *(int *)((long)param_2 + 0xc) = (int)uVar7;
    }
    else {
      if (param_4 == '\0') {
        if ((uVar10 < param_6) || (param_5 - (param_2[3] >> 0xc) < 2)) goto LAB_ffffff800810ea18;
        FUN_ffffff8008086b80();
        lVar6 = FUN_ffffff80080fea98(param_1,param_5 - 1,uVar10);
        FUN_ffffff8008086d88();
        uVar5 = (param_5 - 1) - lVar6;
        if (uVar5 <= param_6) {
          iVar2 = FUN_ffffff800810e698(param_1,param_3,param_5,param_6,0);
          return (long)iVar2;
        }
        uVar7 = uVar5 * 2;
        if (uVar5 < param_5) {
          uVar7 = uVar5;
        }
        uVar3 = 1;
        *param_2 = param_5;
        uVar9 = param_6 + uVar7;
        if (uVar10 < param_6 + uVar7) {
          uVar9 = uVar10;
        }
        *(int *)(param_2 + 1) = (int)uVar9;
        *(undefined4 *)((long)param_2 + 0xc) = 1;
        uVar9 = uVar9 & 0xffffffff;
        goto LAB_ffffff800810ea54;
      }
      FUN_ffffff8008086b80();
      uVar5 = FUN_ffffff80080fea28(param_1,param_5 + 1,uVar10);
      FUN_ffffff8008086d88();
      if (uVar5 == 0) {
        return 0;
      }
      if (uVar10 < uVar5 - param_5) {
        return 0;
      }
      uVar8 = (ulong)(uint)(((int)param_6 - (int)param_5) + (int)uVar5);
      *param_2 = uVar5;
      uVar9 = uVar8 << 1;
      if (uVar8 < uVar10 >> 4) {
        uVar9 = uVar8 << 2;
      }
      if (uVar9 < uVar10) {
        uVar7 = uVar9;
      }
      *(int *)(param_2 + 1) = (int)uVar7;
      *(int *)((long)param_2 + 0xc) = (int)uVar7;
    }
    uVar9 = uVar7 & 0xffffffff;
    if (param_5 != uVar5) {
      uVar3 = *(uint *)((long)param_2 + 0xc);
      goto LAB_ffffff800810ea60;
    }
    param_5 = uVar5;
    uVar1 = (uint)uVar7;
  }
  uVar7 = (ulong)uVar1;
  uVar5 = uVar7 << 1;
  if (uVar7 < uVar10 >> 4) {
    uVar5 = uVar7 << 2;
  }
  uVar9 = uVar10;
  if (uVar5 < uVar10) {
    uVar9 = uVar5;
  }
  uVar5 = param_5;
  if (uVar10 < uVar7 + uVar9) {
    uVar9 = uVar10 & 0xffffffff;
    uVar3 = (uint)(uVar10 >> 1);
    *(int *)(param_2 + 1) = (int)uVar10;
    *(uint *)((long)param_2 + 0xc) = uVar3;
  }
  else {
    uVar3 = (uint)uVar9;
    uVar9 = (ulong)(uVar1 + uVar3);
    *(uint *)(param_2 + 1) = uVar1 + uVar3;
    *(uint *)((long)param_2 + 0xc) = uVar3;
  }
LAB_ffffff800810ea60:
  iVar2 = FUN_ffffff800810e698(param_1,param_3,uVar5,uVar9,uVar3);
  return (long)iVar2;
}

