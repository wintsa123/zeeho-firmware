// 功能：功能未能确认；函数体调用了 FUN_00ecd8d8、FUN_00ecffe0。
// rea decompile_all
// name: FUN_00ed0014
// address: 0xed0014
// body: available
// range: 0xed0014-0xed0313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ed0014(long param_1,long param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 uVar6;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  ulong local_8;
  
  cVar3 = *(char *)(param_1 + 0x10);
  if (cVar3 == '6') {
    if (*(long *)(param_1 + 0x38) == *(long *)(param_2 + 0x38)) {
      return (bool)(param_3 |
                   (uint)(1 << (ulong)(*(ushort *)(param_2 + 0x12) & 0x1f)) >> 1 ==
                   (uint)(1 << (ulong)(*(ushort *)(param_1 + 0x12) & 0x1f)) >> 1);
    }
  }
  else if ((cVar3 == '7') || (cVar3 == '8')) {
    if ((*(ushort *)(param_1 + 0x12) & 1) == (*(ushort *)(param_2 + 0x12) & 1)) {
      uVar1 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
      uVar2 = *(ushort *)(param_1 + 0x12) & 0xffff7fff;
      if (param_3 == 0 &&
          (1 << ((ulong)(uVar1 >> 1) & 0x1f)) >> 1 != (1 << ((ulong)(uVar2 >> 1) & 0x1f)) >> 1) {
        return false;
      }
      if ((uVar2 >> 7 & 7) == (uVar1 >> 7 & 7)) {
        return *(char *)(param_1 + 0x38) == *(char *)(param_2 + 0x38);
      }
      return false;
    }
  }
  else {
    if ((byte)(cVar3 + 0xb4U) < 2) {
      return (*(ushort *)(param_1 + 0x12) & 0x7fff) == (*(ushort *)(param_2 + 0x12) & 0x7fff);
    }
    if (cVar3 == 'O') {
      if ((*(ushort *)(param_1 + 0x12) & 3) - 1 < 2 == (*(ushort *)(param_2 + 0x12) & 3) - 1 < 2) {
        if ((*(ushort *)(param_1 + 0x12) >> 2 & 0x1fff) !=
            (*(ushort *)(param_2 + 0x12) >> 2 & 0x1fff)) {
          return false;
        }
LAB_00ed01b8:
        if (*(long *)(param_2 + 0x38) == *(long *)(param_1 + 0x38)) {
          uVar6 = FUN_00ecd8d8(param_1,param_2);
          return (bool)uVar6;
        }
        return false;
      }
    }
    else if (cVar3 == '\x1d') {
      if ((*(ushort *)(param_1 + 0x12) >> 2 & 0x1fff) == (*(ushort *)(param_2 + 0x12) >> 2 & 0x1fff)
         ) goto LAB_00ed01b8;
    }
    else {
      if (cVar3 == 'X') {
        local_18 = (ulong)*(uint *)(param_1 + 0x40);
        local_20 = *(undefined8 *)(param_1 + 0x38);
        uVar6 = FUN_00ecffe0(&local_20,*(undefined8 *)(param_2 + 0x38),
                             *(undefined4 *)(param_2 + 0x40));
        return (bool)uVar6;
      }
      if (cVar3 == 'W') {
        local_8 = (ulong)*(uint *)(param_1 + 0x40);
        local_10 = *(undefined8 *)(param_1 + 0x38);
        uVar6 = FUN_00ecffe0(&local_10,*(undefined8 *)(param_2 + 0x38),
                             *(undefined4 *)(param_2 + 0x40));
        return (bool)uVar6;
      }
      if (cVar3 == ':') {
        if ((*(ushort *)(param_1 + 0x12) >> 1 & 0x3fff) ==
            (*(ushort *)(param_2 + 0x12) >> 1 & 0x3fff)) goto LAB_00ed0264;
      }
      else if (cVar3 == ';') {
        uVar4 = *(ushort *)(param_1 + 0x12);
        uVar5 = *(ushort *)(param_2 + 0x12);
        if ((uVar4 & 1) == (uVar5 & 1)) {
          if ((uVar4 >> 8 & 1) != (uVar5 >> 8 & 1)) {
            return false;
          }
          uVar1 = uVar4 & 0xffff7fff;
          uVar2 = uVar5 & 0xffff7fff;
          if ((uVar1 >> 2 & 7) != (uVar2 >> 2 & 7)) {
            return false;
          }
          if ((uVar1 >> 5 & 7) != (uVar2 >> 5 & 7)) {
            return false;
          }
          goto LAB_00ed0264;
        }
      }
      else {
        if (cVar3 != '<') {
          return true;
        }
        uVar1 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
        uVar2 = *(ushort *)(param_1 + 0x12) & 0xffff7fff;
        if (uVar1 >> 5 == uVar2 >> 5) {
          if ((*(ushort *)(param_1 + 0x12) & 1) != (*(ushort *)(param_2 + 0x12) & 1)) {
            return false;
          }
          if ((uVar2 >> 2 & 7) != (uVar1 >> 2 & 7)) {
            return false;
          }
LAB_00ed0264:
          return *(char *)(param_1 + 0x38) == *(char *)(param_2 + 0x38);
        }
      }
    }
  }
  return false;
}

