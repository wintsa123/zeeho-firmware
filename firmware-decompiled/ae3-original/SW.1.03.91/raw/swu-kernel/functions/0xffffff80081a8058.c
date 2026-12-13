// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff80081a8058
// address: 0xffffff80081a8058
// body: available
// range: 0xffffff80081a8058-0xffffff80081a814b inclusive
// range: 0xffffff80081a8150-0xffffff80081a81bb inclusive
// range: 0xffffff80081a81c0-0xffffff80081a8237 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80081a8058(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + -8);
  lVar7 = *(long *)(lVar6 + 0x50);
  uVar3 = FUN_ffffff8008683c10(lVar7);
  if (((*(uint *)(lVar6 + 0x70) & 0xfffffff) == 0) ||
     ((param_4 != 0 && ((*(uint *)(lVar6 + 0x70) & (uint)param_4) == 0)))) {
LAB_ffffff80081a80c4:
    uVar2 = 0;
  }
  else {
    if (*(long *)(lVar7 + 0x78) != -1) {
      if (*(long *)(lVar6 + 0x28) == -1) {
        *(long *)(lVar6 + 0x28) = *(long *)(lVar7 + 0x78);
        *(long *)(lVar7 + 0x78) = lVar6;
        if (*(long *)(lVar6 + 0x68) != 0) {
          uVar2 = 0;
          FUN_ffffff8008388880(*(undefined8 *)(lVar7 + 0x80));
          goto LAB_ffffff80081a80cc;
        }
      }
      goto LAB_ffffff80081a80c4;
    }
    plVar4 = *(long **)(lVar6 + 0x18);
    if (plVar4 == (long *)(lVar6 + 0x18)) {
      puVar5 = *(undefined8 **)(lVar7 + 0x68);
      *(long **)(lVar7 + 0x68) = plVar4;
      *plVar4 = lVar7 + 0x60;
      plVar4[1] = (long)puVar5;
      *puVar5 = plVar4;
      FUN_ffffff8008086b80();
      if (*(long *)(lVar6 + 0x68) != 0) {
        FUN_ffffff8008388880();
      }
      FUN_ffffff8008086d88();
    }
    if ((long *)(lVar7 + 0x38) == *(long **)(lVar7 + 0x38)) {
      uVar2 = 0;
    }
    else {
      uVar1 = *(uint *)(lVar6 + 0x70);
      if ((uVar1 >> 0x1c & 1) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        if (((uint)param_4 >> 0xe & 1) == 0) {
          uVar8 = param_4 & 5;
          if (uVar8 == 1) {
            uVar2 = uVar1 & 1;
          }
          else if (uVar8 == 0) {
            uVar2 = 1;
          }
          else {
            uVar2 = uVar1 >> 2 & 1;
            if (uVar8 != 4) {
              uVar2 = 0;
            }
          }
        }
      }
      FUN_ffffff800806db78(lVar7 + 0x30,3,1);
    }
    if (lVar7 + 0x50 != *(long *)(lVar7 + 0x50)) {
      FUN_ffffff8008684008(lVar7,uVar3);
      FUN_ffffff80081a7da8(lVar7 + 0x48);
      goto LAB_ffffff80081a80d8;
    }
  }
LAB_ffffff80081a80cc:
  FUN_ffffff8008684008(lVar7,uVar3);
LAB_ffffff80081a80d8:
  if ((*(uint *)(lVar6 + 0x70) & 0x10000000) == 0) {
    uVar2 = 1;
  }
  if ((param_4 & 0x4000) != 0) {
    lVar6 = *(long *)(param_1 + 0x18);
    plVar4 = *(long **)(param_1 + 0x20);
    *(long **)(lVar6 + 8) = plVar4;
    *plVar4 = lVar6;
    *(long *)(param_1 + 0x18) = param_1 + 0x18;
    *(long *)(param_1 + 0x20) = param_1 + 0x18;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return uVar2;
}

