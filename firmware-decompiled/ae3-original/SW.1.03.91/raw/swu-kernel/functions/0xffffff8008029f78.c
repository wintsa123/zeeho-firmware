// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff8008029f78
// address: 0xffffff8008029f78
// body: available
// range: 0xffffff8008029f78-0xffffff800802a013 inclusive
// range: 0xffffff800802a018-0xffffff800802a03b inclusive
// range: 0xffffff800802a040-0xffffff800802a153 inclusive
// range: 0xffffff800802a158-0xffffff800802a1b3 inclusive
// range: 0xffffff800802a1b8-0xffffff800802a2a3 inclusive
// range: 0xffffff800802a2a8-0xffffff800802a2e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008029f78
                (long param_1,long param_2,int param_3,undefined8 param_4,ulong *param_5,
                long *param_6,code *param_7,undefined8 param_8)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_28;
  undefined1 local_19;
  ulong local_18;
  ulong local_10;
  undefined8 local_8;
  
  local_28 = param_4;
  FUN_ffffff8008014090();
  if ((((param_1 == 0) || (*(int *)(param_2 + 0x10) == 0)) || (local_18 = *param_5, local_18 == 0))
     || (lVar7 = *param_6, param_3 == 0 && lVar7 != 0)) {
    *param_5 = 0;
    return 0;
  }
  iVar4 = (int)((ulong)(long)*(int *)(param_2 + 0x10) >> 2);
  if (param_7 == (code *)0x0) {
    param_7 = FUN_ffffff8008029038;
    if (param_3 == 0) goto LAB_ffffff800802a040;
LAB_ffffff8008029ff4:
    if (lVar7 != 0) {
      if (DAT_ffffff80089cb6a0 == 0) {
        if (DAT_ffffff80089bd8e8 == '\0') {
          FUN_ffffff80080293c8(param_2);
        }
      }
      else if (DAT_ffffff80089cb6a0 == 1) {
        uVar8 = 0;
        goto LAB_ffffff800802a1f8;
      }
    }
    if (0xfff < local_18) {
      local_18 = 0xfff;
    }
    uVar6 = FUN_ffffff800811ec28(local_28,local_18);
    if (0xfffffffffffff000 < uVar6) {
      return uVar6;
    }
    bVar1 = true;
    local_10 = uVar6;
    if (local_18 != 0) {
      bVar1 = true;
      if (iVar4 != 0) {
LAB_ffffff800802a048:
        bVar1 = true;
        lVar7 = param_1 + ((ulong)(iVar4 - 1) + 1) * 4;
        do {
          if (param_3 == 0) {
            iVar4 = (*param_7)(&local_19,&local_8,param_1,0,param_8);
            if (iVar4 == 0) {
              if ((!bVar1) && (local_18 != 0)) {
                uVar3 = FUN_ffffff8008028f88(&local_28,&local_18,9);
                uVar8 = (ulong)uVar3;
                if (uVar3 != 0) goto LAB_ffffff800802a19c;
              }
              uVar3 = FUN_ffffff8008028e98(&local_28,&local_18,local_8,local_19);
              uVar8 = (ulong)uVar3;
              if (uVar3 == 0) goto LAB_ffffff800802a0c4;
            }
            else {
LAB_ffffff800802a2b8:
              uVar8 = 0xffffffea;
            }
LAB_ffffff800802a19c:
            if (param_3 != 0 || bVar1) goto LAB_ffffff800802a0fc;
            if (local_18 == 0) goto LAB_ffffff800802a1c8;
            if ((int)uVar8 != 0) goto LAB_ffffff800802a1e8;
            goto LAB_ffffff800802a0e4;
          }
          uVar8 = FUN_ffffff8008278648(local_10);
          local_18 = local_18 - (uVar8 - local_10);
          local_10 = uVar8;
          if (local_18 == 0) {
            uVar8 = 0;
            goto LAB_ffffff800802a19c;
          }
          uVar3 = FUN_ffffff8008029878
                            (&local_10,&local_18,&local_8,&local_19,&DAT_ffffff8008698cf8,0);
          uVar8 = (ulong)uVar3;
          if (uVar3 != 0) goto LAB_ffffff800802a19c;
          iVar4 = (*param_7)(&local_19,&local_8,param_1,1,param_8);
          if (iVar4 != 0) goto LAB_ffffff800802a2b8;
LAB_ffffff800802a0c4:
          param_1 = param_1 + 4;
          if (local_18 == 0) {
            bVar1 = false;
            goto LAB_ffffff800802a1bc;
          }
          bVar1 = false;
        } while (param_1 != lVar7);
      }
      if (!(param_3 != 0 || bVar1)) {
LAB_ffffff800802a0e4:
        bVar1 = false;
        uVar8 = FUN_ffffff8008028f88(&local_28,&local_18,10);
        uVar8 = uVar8 & 0xffffffff;
        goto LAB_ffffff800802a0fc;
      }
      bVar2 = true;
      uVar8 = 0;
      goto LAB_ffffff800802a104;
    }
LAB_ffffff800802a1bc:
    uVar8 = 0;
    if (param_3 != 0 || bVar1) {
LAB_ffffff800802a0fc:
      bVar2 = (int)uVar8 == 0;
      goto LAB_ffffff800802a104;
    }
LAB_ffffff800802a1c8:
    bVar1 = false;
    if (param_3 == 0 || (int)uVar8 != 0) goto LAB_ffffff800802a220;
    uVar8 = 0;
    FUN_ffffff8008151e68(uVar6);
  }
  else {
    if (param_3 != 0) goto LAB_ffffff8008029ff4;
LAB_ffffff800802a040:
    uVar6 = 0;
    if (iVar4 != 0) goto LAB_ffffff800802a048;
    bVar2 = true;
    uVar8 = 0;
    bVar1 = true;
LAB_ffffff800802a104:
    if ((bool)(bVar2 & param_3 != 0)) {
      if (local_18 != 0) {
        uVar5 = FUN_ffffff8008278648(local_10);
        local_18 = local_18 - (uVar5 - local_10);
        local_10 = uVar5;
      }
    }
    else {
LAB_ffffff800802a220:
      if (param_3 == 0) goto LAB_ffffff800802a1e8;
    }
    FUN_ffffff8008151e68(uVar6);
    if (bVar1) {
      uVar3 = (uint)uVar8;
      if (uVar3 == 0) {
        uVar3 = 0xffffffea;
      }
      return (ulong)uVar3;
    }
  }
LAB_ffffff800802a1e8:
  local_18 = *param_5 - local_18;
  *param_5 = local_18;
  lVar7 = *param_6;
LAB_ffffff800802a1f8:
  *param_6 = lVar7 + local_18;
  return uVar8;
}

