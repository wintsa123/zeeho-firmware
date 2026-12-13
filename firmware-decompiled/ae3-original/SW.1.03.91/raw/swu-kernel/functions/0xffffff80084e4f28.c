// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084e4f28
// address: 0xffffff80084e4f28
// body: available
// range: 0xffffff80084e4f28-0xffffff80084e51af inclusive
// range: 0xffffff80084e51b8-0xffffff80084e538f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084e4f28(char *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff80084f3220();
  if (iVar1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_dev_c_ffffff80087e3980,0x1b79);
    FUN_ffffff8008271810();
  }
  local_10 = *(ulong *)(param_1 + 0xf0) & (*(ulong *)(param_1 + 0xf8) ^ 0xffffffffffffffff) |
             *(ulong *)(param_1 + 0x100);
  if (*(code **)(*(long *)(param_1 + 0x210) + 0x138) != (code *)0x0) {
    local_10 = (**(code **)(*(long *)(param_1 + 0x210) + 0x138))(param_1);
  }
  uVar3 = local_10;
  if ((((uint)local_10 >> 3 & 1) != 0) && ((local_10 & 0x12) != 0)) {
    FUN_ffffff80084def98(param_1,s_mixed_HW_and_IP_checksum_setting_ffffff80087e3fd0);
    local_10 = uVar3 & 0xffffffffffffffed;
  }
  if (((local_10 & 0x390000) == 0) || ((local_10 & 1) != 0)) {
    uVar3 = local_10 & 0x1000a;
  }
  else {
    uVar3 = local_10 & 10;
    local_10 = local_10 & 0xffffffffffc6ffff;
  }
  if (uVar3 == 0x10000) {
    local_10 = local_10 & 0xfffffffffff6ffff;
  }
  uVar3 = local_10 & 0xffffffffffdfffff;
  if ((local_10 & 0x200018) != 0x200000) {
    uVar3 = local_10;
  }
  uVar8 = uVar3 & 0xffffffffffefffff;
  if ((uVar3 & 0x110000) != 0x100000) {
    uVar8 = uVar3;
  }
  uVar3 = uVar8 & 0xfffffffffff7ffff;
  if ((uVar8 & 0x390000) != 0x80000) {
    uVar3 = uVar8;
  }
  uVar8 = uVar3 & 0xfffffffffffff7ff;
  if ((uVar3 & 0x801) != 0x800) {
    uVar8 = uVar3;
  }
  if (((uint)uVar8 >> 0x11 & 1) != 0) {
    uVar3 = uVar8;
    if ((((uint)uVar8 >> 3 & 1) == 0) &&
       (uVar3 = uVar8 & 0xfffffffffffdffff, (uVar8 & 0x12) == 0x12)) {
      uVar3 = uVar8;
    }
    uVar8 = uVar3 & 0xfffffffffffdffff;
    if ((uVar3 & 1) != 0) {
      uVar8 = uVar3;
    }
  }
  if (((*(ulong *)(param_1 + 0x120) & uVar8) != 0) && (((uint)uVar8 >> 0x1d & 1) == 0)) {
    uVar8 = uVar8 & (*(ulong *)(param_1 + 0x120) ^ 0xffffffffffffffff);
  }
  pcVar4 = *(char **)(param_1 + 0xb0);
  local_10 = uVar8 & 0xffffbfffffffffff;
  if (*(long *)(*(long *)(param_1 + 0x210) + 0xb0) != 0) {
    local_10 = uVar8 | 0x400000000000;
  }
  if (param_1 + 0xb0 != pcVar4) {
    lVar6 = *(long *)(pcVar4 + -0x18);
    uVar3 = local_10;
    while (local_10 = uVar3, lVar6 != 0) {
      if ((((uint)*(undefined8 *)(lVar6 + 0x100) >> 0xf & 1) == 0) &&
         (local_10 = uVar3 & 0xffffffffffff7fff, (uVar3 & 0x8000) == 0)) {
        local_10 = uVar3;
      }
      pcVar4 = *(char **)pcVar4;
      if (param_1 + 0xb0 == pcVar4) break;
      uVar3 = local_10;
      lVar6 = *(long *)(pcVar4 + -0x18);
    }
  }
  if (*(ulong *)(param_1 + 0xf0) == local_10) {
    pcVar4 = *(char **)(param_1 + 0xc0);
    if (param_1 + 0xc0 == pcVar4) {
      return 0;
    }
    lVar6 = *(long *)(pcVar4 + -0x18);
    uVar9 = 0;
    pcVar4 = *(char **)pcVar4;
    iVar1 = -1;
    if (lVar6 == 0) {
      return 0;
    }
LAB_ffffff80084e50dc:
    if (((uint)local_10 >> 0xf & 1) == 0) {
      uVar2 = (uint)*(undefined8 *)(lVar6 + 0xf0);
      goto joined_r0xffffff80084e5100;
    }
    while (param_1 + 0xc0 != pcVar4) {
      lVar6 = *(long *)(pcVar4 + -0x18);
      pcVar4 = *(char **)pcVar4;
      if (lVar6 == 0) break;
      if (((uint)local_10 >> 0xf & 1) == 0) {
        uVar2 = (uint)*(undefined8 *)(lVar6 + 0xf0);
joined_r0xffffff80084e5100:
        if ((uVar2 >> 0xf & 1) != 0) {
          local_8 = 0x8000;
          *(ulong *)(lVar6 + 0x100) = *(ulong *)(lVar6 + 0x100) & 0xffffffffffff7fff;
          FUN_ffffff80084e5398(lVar6);
          if ((*(ulong *)(lVar6 + 0xf0) & local_8) != 0) {
            if ((*param_1 == '\0') || (lVar5 = FUN_ffffff8008270800(param_1,0x25), lVar5 != 0)) {
              pcVar4 = s__unnamed_net_device__ffffff80087e39f8;
            }
            else {
              pcVar4 = param_1;
            }
            switch(param_1[0x488]) {
            case '\0':
              pcVar10 = s__uninitialized__ffffff80087e3bb0;
              break;
            case '\x01':
              pcVar10 = &DAT_ffffff800879ae00;
              break;
            case '\x02':
              pcVar10 = s__unregistering__ffffff80087e3bc8;
              break;
            case '\x03':
              pcVar10 = s__unregistered__ffffff80087e3be0;
              break;
            case '\x04':
              pcVar10 = s__released__ffffff80087e3bf0;
              break;
            case '\x05':
              pcVar10 = s__dummy__ffffff80087e3c00;
              break;
            default:
              pcVar10 = s__unknown__ffffff80087e3c10;
              if (DAT_ffffff8008a8b6b5 == '\0') {
                DAT_ffffff8008a8b6b5 = 1;
                FUN_ffffff80080fcfec(s__s__unknown_reg_state__d_ffffff80087e3c20,param_1);
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e5390);
                (*pcVar7)();
              }
            }
            FUN_ffffff80080fcfec
                      (s_netdevice___s_s_failed_to_disabl_ffffff80087e4030,pcVar4,pcVar10,&local_8,
                       lVar6);
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e51b0);
            (*pcVar7)();
          }
        }
      }
    }
  }
  else {
    pcVar7 = *(code **)(*(long *)(param_1 + 0x210) + 0x140);
    if (pcVar7 == (code *)0x0) {
      pcVar4 = *(char **)(param_1 + 0xc0);
      if (param_1 + 0xc0 == pcVar4) {
        uVar9 = 1;
        goto LAB_ffffff80084e51c0;
      }
      lVar6 = *(long *)(pcVar4 + -0x18);
      uVar9 = 1;
      iVar1 = 0;
      pcVar4 = *(char **)pcVar4;
      if (lVar6 == 0) goto LAB_ffffff80084e51c0;
      goto LAB_ffffff80084e50dc;
    }
    iVar1 = (*pcVar7)(param_1);
    if (iVar1 < 0) {
      FUN_ffffff80084def30
                (param_1,s_set_features___failed___d___want_ffffff80087e3ff8,iVar1,&local_10,
                 param_1 + 0xf0);
      return 0xffffffff;
    }
    pcVar4 = *(char **)(param_1 + 0xc0);
    if (param_1 + 0xc0 == pcVar4) {
      uVar9 = 1;
    }
    else {
      lVar6 = *(long *)(pcVar4 + -0x18);
      uVar9 = 1;
      pcVar4 = *(char **)pcVar4;
      if (lVar6 != 0) goto LAB_ffffff80084e50dc;
    }
  }
  if (iVar1 != 0) {
    return uVar9;
  }
LAB_ffffff80084e51c0:
  *(ulong *)(param_1 + 0xf0) = local_10;
  return uVar9;
}

