// 功能：功能未能确认；可见将 param_5 写入 lVar4 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff800860f4c0
// address: 0xffffff800860f4c0
// body: available
// range: 0xffffff800860f4c0-0xffffff800860f693 inclusive
// range: 0xffffff800860f698-0xffffff800860f6a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800860f4c0
               (long param_1,undefined2 param_2,long param_3,ushort param_4,undefined8 param_5,
               uint param_6,long param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = *(undefined2 *)(param_1 + 0x48);
  }
  FUN_ffffff8008683c80(0xffffff8008adcbf8);
  if ((_DAT_ffffff8008adcbf0 != 0) && (lVar8 = _DAT_ffffff8008adcbf0 + -0x68, lVar8 != 0)) {
    uVar1 = param_6 + 0x3f;
    if (-1 < (int)param_6) {
      uVar1 = param_6;
    }
    do {
      if (((*(short *)(lVar8 + 0x2fc) == 3) &&
          (param_7 != lVar8 &&
           ((uint)(*(ulong *)(lVar8 + 0x300 +
                             (-(ulong)((uint)((int)uVar1 >> 6) >> 0x1f) & 0xfffffff800000000 |
                             (ulong)(uint)((int)uVar1 >> 6) << 3)) >> (param_6 & 0x3f)) & 1) == 1))
         && (lVar4 = FUN_ffffff80084cc840(param_4 + 0xe,0x2080020,0,0xffffffff), lVar4 != 0)) {
        *(long *)(lVar4 + 200) = *(long *)(lVar4 + 200) + 8;
        *(int *)(lVar4 + 0xb8) = *(int *)(lVar4 + 0xb8) + 8;
        uVar2 = *(undefined4 *)(lVar8 + 0x308);
        puVar5 = (undefined4 *)FUN_ffffff80084cdec8(lVar4,4);
        *puVar5 = uVar2;
        puVar6 = (undefined2 *)FUN_ffffff80084cdec8(lVar4,2);
        *puVar6 = param_2;
        if (param_3 != 0) {
          uVar7 = FUN_ffffff80084cdec8(lVar4,(uint)param_4);
          FUN_ffffff8008270300(uVar7,param_3,param_4);
        }
        *(undefined8 *)(lVar4 + 0x10) = param_5;
        puVar6 = (undefined2 *)FUN_ffffff80084d0e60(lVar4,6);
        puVar6[1] = uVar3;
        *puVar6 = 0x11;
        puVar6[2] = (short)*(undefined4 *)(lVar4 + 0x78) + -6;
        FUN_ffffff800860dd98(2,lVar4,0,0);
        FUN_ffffff80084c9b70(lVar4);
        lVar8 = *(long *)(lVar8 + 0x68);
      }
      else {
        lVar8 = *(long *)(lVar8 + 0x68);
      }
    } while ((lVar8 != 0) && (lVar8 = lVar8 + -0x68, lVar8 != 0));
  }
  FUN_ffffff8008684100(0xffffff8008adcbf8);
  return;
}

