// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_ffffff8008573240
// address: 0xffffff8008573240
// body: available
// range: 0xffffff8008573240-0xffffff8008573423 inclusive
// range: 0xffffff8008573428-0xffffff8008573463 inclusive
// range: 0xffffff8008573508-0xffffff8008573533 inclusive
// range: 0xffffff8008573538-0xffffff800857356b inclusive
// range: 0xffffff8008573570-0xffffff80085735a3 inclusive
// range: 0xffffff80085735a8-0xffffff800857362f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008573240
                (long param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,int param_5,
                long param_6,long *param_7,undefined4 *param_8)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  undefined1 auStack_58 [2];
  char local_56;
  undefined4 local_54;
  long local_50;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_29;
  undefined8 local_20;
  undefined4 local_10;
  undefined4 uStack_c;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x68) == 0) {
    lVar3 = *(long *)(*(long *)(*param_7 + 0x498) + 0x2a8);
    iVar6 = *(int *)(lVar3 + 0x24);
    if (*(int *)(lVar3 + 0x24) < *(int *)((long)param_7 + 0xe4)) {
      iVar6 = *(int *)((long)param_7 + 0xe4);
    }
    if (iVar6 == 0) goto LAB_ffffff8008573290;
  }
  else {
LAB_ffffff8008573290:
    lVar3 = *(long *)(*(long *)(*param_7 + 0x498) + 0x2a8);
    if ((*(int *)(lVar3 + 0x60) != 0) || ((int)param_7[0x24] != 0)) {
      if (*(int *)(param_6 + 0x128) != param_5) goto LAB_ffffff80085732ac;
      if (*(int *)(lVar3 + 0x1c) == 0) {
        iVar6 = 0;
        if (*(int *)((long)param_7 + 0xdc) == 0) goto LAB_ffffff80085732ac;
        goto LAB_ffffff80085732dc;
      }
    }
    iVar6 = 0;
  }
LAB_ffffff80085732dc:
  iStack_34 = param_5;
  if (param_5 == 0) {
    iStack_34 = 1;
  }
  local_2b = 0;
  local_29 = 0;
  local_38 = 0;
  local_20 = 0;
  lVar7 = param_7[2];
  if ((*(int *)(lVar3 + 100) != 0) || (local_30 = 0, *(int *)((long)param_7 + 0x124) != 0)) {
    local_30 = *(undefined4 *)(param_1 + 0xa4);
  }
  lVar3 = *(long *)(param_6 + 0x498);
  local_2c = param_4;
  local_10 = param_3;
  uStack_c = param_2;
  if (*(char *)(lVar3 + 0x2c0) == '\0') {
    FUN_ffffff8008086b80();
    local_54 = 0;
    if (*(long *)(lVar3 + 0x2c8) == 0) {
      lVar4 = *(long *)(lVar3 + 0x2d0);
      if (lVar4 != 0) {
LAB_ffffff8008573540:
        iVar1 = FUN_ffffff8008576a40(lVar4,&local_38,auStack_58,1);
        goto LAB_ffffff8008573554;
      }
      iVar1 = -0x65;
    }
    else {
      iVar1 = FUN_ffffff8008576a40(*(long *)(lVar3 + 0x2c8),&local_38,auStack_58,1);
      if (iVar1 != 0) {
        lVar4 = *(long *)(lVar3 + 0x2d0);
        if (lVar4 != 0) goto LAB_ffffff8008573540;
LAB_ffffff8008573554:
        if (iVar1 == -0xb) {
          iVar1 = -0x65;
        }
        FUN_ffffff8008086d88();
        goto LAB_ffffff8008573338;
      }
    }
    FUN_ffffff8008086d88();
  }
  else {
    iVar1 = FUN_ffffff8008580f80(lVar3,&local_38,auStack_58,1);
  }
LAB_ffffff8008573338:
  if (iVar1 == 0) {
    if ((local_56 != '\x01') &&
       ((local_56 != '\x02' ||
        ((*(int *)(*(long *)(*(long *)(*param_7 + 0x498) + 0x2a8) + 0x60) == 0 &&
         ((int)param_7[0x24] == 0)))))) {
      return 0xffffffea;
    }
    if ((iVar6 == 0) &&
       ((param_5 != *(int *)(param_6 + 0x128) ||
        ((*(int *)(*(long *)(*(long *)(*param_7 + 0x498) + 0x2a8) + 0x1c) == 0 &&
         (*(int *)((long)param_7 + 0xdc) == 0)))))) goto LAB_ffffff80085732ac;
    if (param_6 == *(long *)(local_50 + 0x68)) {
      return (ulong)(0xfd < *(byte *)(local_50 + 0x8c));
    }
    if (lVar7 != 0) {
      if (iVar6 == 1) {
        return 0xffffffee;
      }
      local_38 = *(undefined4 *)(param_6 + 0x128);
      if (*(char *)(lVar3 + 0x2c0) != '\0') {
        uVar5 = FUN_ffffff8008580f80(lVar3,&local_38,auStack_58,3);
        goto LAB_ffffff80085733d4;
      }
      FUN_ffffff8008086b80();
      local_54 = 0;
      if (*(long *)(lVar3 + 0x2c8) == 0) {
        lVar3 = *(long *)(lVar3 + 0x2d0);
        if (lVar3 != 0) {
LAB_ffffff80085735f8:
          uVar2 = FUN_ffffff8008576a40(lVar3,&local_38,auStack_58,3);
          goto LAB_ffffff800857360c;
        }
        uVar5 = 0xffffff9b;
      }
      else {
        uVar2 = FUN_ffffff8008576a40(*(long *)(lVar3 + 0x2c8),&local_38,auStack_58,3);
        uVar5 = (ulong)uVar2;
        if (uVar2 != 0) {
          lVar3 = *(long *)(lVar3 + 0x2d0);
          if (lVar3 != 0) goto LAB_ffffff80085735f8;
LAB_ffffff800857360c:
          if (uVar2 == 0xfffffff5) {
            uVar2 = 0xffffff9b;
          }
          uVar5 = (ulong)uVar2;
        }
      }
      FUN_ffffff8008086d88();
LAB_ffffff80085733d4:
      if ((int)uVar5 != 0) {
        return 0;
      }
      if (local_56 == '\x01') {
        return (ulong)(0xfd < *(byte *)(local_50 + 0x8c));
      }
      return uVar5;
    }
  }
  if (iVar6 != 0) {
    return 0xffffffee;
  }
LAB_ffffff80085732ac:
  *param_8 = 0;
  return 0;
}

