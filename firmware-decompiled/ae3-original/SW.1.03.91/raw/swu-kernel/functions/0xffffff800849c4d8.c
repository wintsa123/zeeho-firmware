// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800849c4d8
// address: 0xffffff800849c4d8
// body: available
// range: 0xffffff800849c4d8-0xffffff800849c643 inclusive
// range: 0xffffff800849c660-0xffffff800849c67f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800849c4d8
          (undefined8 *param_1,int param_2,long param_3,undefined4 param_4,undefined8 param_5,
          undefined8 *param_6)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  code *local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  lVar5 = (long)param_2;
  FUN_ffffff8008014090();
  local_40 = (char *)0x0;
  uStack_48 = 0;
  uStack_38 = 0x1000001100000000;
  local_50 = 3;
  local_30 = 0;
  uStack_18 = 0;
  local_28 = FUN_ffffff800849ab18;
  local_20 = FUN_ffffff800849d368;
  local_8 = 0;
  local_10 = FUN_ffffff800849cdd0;
  if (param_1[lVar5 * 0x5d + 0x1d] != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800849c644);
    (*pcVar1)();
  }
  plVar2 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
  if (plVar2 == (long *)0x0) {
    uVar4 = 0xfffffff4;
  }
  else {
    *plVar2 = (long)param_1;
    *(int *)(plVar2 + 1) = param_2;
    plVar2[3] = param_3;
    *(undefined4 *)(plVar2 + 4) = param_4;
    if (param_2 == 0) {
      local_40 = s_Playback_Channel_Map_ffffff80087de5a8;
    }
    else {
      local_40 = s_Capture_Channel_Map_ffffff80087de5c0;
    }
    local_50 = CONCAT44(*(undefined4 *)(param_1 + 3),(undefined4)local_50);
    local_30 = CONCAT44(local_30._4_4_,*(undefined4 *)(param_1 + lVar5 * 0x5d + 0x19));
    local_8 = param_5;
    lVar3 = FUN_ffffff8008486720(&local_50,plVar2);
    plVar2[2] = lVar3;
    if (lVar3 == 0) {
      FUN_ffffff8008151e68(plVar2);
      uVar4 = 0xfffffff4;
    }
    else {
      *(undefined8 *)(lVar3 + 0x88) = 0xffffff800849b778;
      uVar4 = FUN_ffffff80084881b0(*param_1,plVar2[2]);
      if (-1 < (int)uVar4) {
        param_1[lVar5 * 0x5d + 0x1d] = plVar2[2];
        if (param_6 == (undefined8 *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
          *param_6 = plVar2;
        }
      }
    }
  }
  return uVar4;
}

