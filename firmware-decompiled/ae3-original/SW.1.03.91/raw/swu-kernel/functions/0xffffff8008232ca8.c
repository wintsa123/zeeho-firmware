// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008232ca8
// address: 0xffffff8008232ca8
// body: available
// range: 0xffffff8008232ca8-0xffffff8008232ceb inclusive
// range: 0xffffff8008232cf0-0xffffff8008232d4b inclusive
// range: 0xffffff8008232d50-0xffffff8008232db3 inclusive
// range: 0xffffff8008232db8-0xffffff8008232dd3 inclusive
// range: 0xffffff8008232dd8-0xffffff8008232e0b inclusive
// range: 0xffffff8008232e10-0xffffff8008232e6b inclusive
// range: 0xffffff8008232e70-0xffffff8008232e7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008232ca8(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008014090();
  uVar3 = DAT_ffffff8008698d30;
  switch(param_3) {
  case 1:
  case 2:
  case 4:
    break;
  default:
    return 0xffffffea;
  case 8:
    lVar1 = sp_el0;
    if ((*(uint *)(*(long *)(lVar1 + 0x5c0) + 0x24) >> 2 & 1) != 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0x1c) == 0) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        return 0;
      }
      uVar3 = *(undefined8 *)(param_1 + 0x38);
      *(uint *)(param_1 + 0x38) = (uint)uVar3 & 0xf7fffde0;
      *(uint *)(param_1 + 0x3c) = (uint)((ulong)uVar3 >> 0x20) & 0xfffffffe;
      return 0;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      uVar3 = *(undefined8 *)(param_1 + 0x38);
      *(uint *)(param_1 + 0x38) = (uint)*(undefined8 *)(param_1 + 0x30) & 0x800021f | (uint)uVar3;
      *(uint *)(param_1 + 0x3c) =
           (uint)((ulong)*(undefined8 *)(param_1 + 0x30) >> 0x20) & 1 | (uint)((ulong)uVar3 >> 0x20)
      ;
      return 0;
    }
    return 0;
  }
  lVar1 = sp_el0;
  if ((*(uint *)(*(long *)(lVar1 + 0x5c0) + 0x24) >> 2 & 1) != 0) {
    return 0;
  }
  if (*(int *)(param_2 + 4) == 0) {
LAB_ffffff8008232d68:
    if (*(int *)(param_1 + 4) == 0) {
      iVar2 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_2 + 0x14) != 0) goto joined_r0xffffff8008232dcc;
LAB_ffffff8008232d9c:
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
LAB_ffffff8008232e10:
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar2 == 0) {
        if (*(int *)(param_2 + 0x14) == 0) {
          return 0;
        }
        goto LAB_ffffff8008232d80;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        lVar1 = sp_el0;
        if ((*(uint *)(*(long *)(lVar1 + 0x5c0) + 0x24) >> 4 & 1) == 0) {
          *(undefined8 *)(param_1 + 0x30) = DAT_ffffff8008698d30;
          *(undefined8 *)(param_1 + 0x38) = uVar3;
        }
        *(undefined8 *)(param_1 + 0x48) = DAT_ffffff8008698d30;
      }
      if (*(int *)(param_2 + 0x14) != 0) goto joined_r0xffffff8008232dcc;
    }
    *(undefined8 *)(param_1 + 0x38) = DAT_ffffff8008698d30;
  }
  else {
    if (*(int *)(param_2 + 0x14) == 0) {
      if (*(int *)(param_1 + 4) == 0) {
        iVar2 = *(int *)(param_1 + 0x14);
        goto LAB_ffffff8008232d9c;
      }
      goto LAB_ffffff8008232e10;
    }
    if (*(int *)(param_2 + 0xc) == 0) goto LAB_ffffff8008232d68;
    iVar2 = *(int *)(param_1 + 0x14);
joined_r0xffffff8008232dcc:
    if (iVar2 != 0) {
      return 0;
    }
LAB_ffffff8008232d80:
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
  }
  return 0;
}

