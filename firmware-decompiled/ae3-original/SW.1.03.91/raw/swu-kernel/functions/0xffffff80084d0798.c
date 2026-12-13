// 功能：功能未能确认；函数体调用了 FUN_ffffff80084d0098、FUN_ffffff80084d0688。
// rea decompile_all
// name: FUN_ffffff80084d0798
// address: 0xffffff80084d0798
// body: available
// range: 0xffffff80084d0798-0xffffff80084d0903 inclusive
// range: 0xffffff80084d0908-0xffffff80084d0a2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_ffffff80084d0798(long param_1,char param_2)

{
  long lVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  byte bVar7;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_1 + 0xb0) == 8) {
    puVar5 = (ushort *)FUN_ffffff80084d0098(param_1,0x14,0x80);
    if ((int)puVar5 < 0) {
      return puVar5;
    }
    lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    if ((*(ushort *)(lVar1 + 6) & 0xff3f) == 0) {
      uVar4 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4)) & 0xf;
      puVar6 = (undefined2 *)FUN_ffffff80084d0688(param_1,*(undefined1 *)(lVar1 + 9),uVar4 * 4);
      if ((undefined2 *)0xfffffffffffff000 < puVar6) {
        return (ushort *)((ulong)puVar6 & 0xffffffff);
      }
      if (param_2 == '\0') {
        return (ushort *)0x0;
      }
      lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
      uVar4 = FUN_ffffff8008298e28
                        (*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0x10),
                         *(int *)(param_1 + 0x78) + uVar4 * -4,*(undefined1 *)(lVar1 + 9),0);
      *puVar6 = (short)((uVar4 >> 0x10 | uVar4 << 0x10) + uVar4 >> 0x10);
      return (ushort *)0x0;
    }
  }
  else if (*(short *)(param_1 + 0xb0) == -0x227a) {
    puVar5 = (ushort *)FUN_ffffff80084d0098(param_1,0x28,0x100);
    if ((int)puVar5 < 0) {
      return puVar5;
    }
    uVar4 = 0x28;
    bVar2 = false;
    lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    uVar3 = *(ushort *)(lVar1 + 4);
    bVar7 = *(byte *)(lVar1 + 6);
    do {
      if (bVar7 == 0x2c) {
        puVar5 = (ushort *)FUN_ffffff80084d0098(param_1,uVar4 + 8,0x100);
        if ((int)puVar5 < 0) {
          return puVar5;
        }
        lVar1 = (ulong)*(ushort *)(param_1 + 0xb4) + (ulong)uVar4;
        bVar7 = *(byte *)(*(long *)(param_1 + 0xc0) + lVar1);
        if ((*(ushort *)(*(long *)(param_1 + 0xc0) + lVar1 + 2) & 63999) != 0) {
          bVar2 = true;
        }
        uVar4 = uVar4 + 8;
      }
      else {
        if (bVar7 < 0x2d) {
          if ((bVar7 != 0) && (bVar7 != 0x2b)) {
LAB_ffffff80084d0894:
            if (bVar2) {
              return (ushort *)0xffffffb9;
            }
            puVar5 = (ushort *)FUN_ffffff80084d0688(param_1,bVar7,uVar4);
            if ((ushort *)0xfffffffffffff000 < puVar5) {
              return puVar5;
            }
            if (param_2 == '\0') {
              return (ushort *)0x0;
            }
            lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
            uVar3 = FUN_ffffff80085de400
                              (lVar1 + 8,lVar1 + 0x18,*(int *)(param_1 + 0x78) - uVar4,bVar7,0);
            *puVar5 = ~uVar3;
            return (ushort *)0x0;
          }
        }
        else {
          if (bVar7 == 0x33) {
            puVar5 = (ushort *)FUN_ffffff80084d0098(param_1,uVar4 + 0xc,0x100);
            if ((int)puVar5 < 0) {
              return puVar5;
            }
            lVar1 = (ulong)*(ushort *)(param_1 + 0xb4) + (ulong)uVar4;
            bVar7 = *(byte *)(*(long *)(param_1 + 0xc0) + lVar1);
            uVar4 = uVar4 + (*(byte *)(*(long *)(param_1 + 0xc0) + lVar1 + 1) + 2) * 4;
            goto LAB_ffffff80084d0864;
          }
          if (bVar7 != 0x3c) goto LAB_ffffff80084d0894;
        }
        puVar5 = (ushort *)FUN_ffffff80084d0098(param_1,uVar4 + 2,0x100);
        if ((int)puVar5 < 0) {
          return puVar5;
        }
        lVar1 = (ulong)*(ushort *)(param_1 + 0xb4) + (ulong)uVar4;
        bVar7 = *(byte *)(*(long *)(param_1 + 0xc0) + lVar1);
        uVar4 = uVar4 + (*(byte *)(*(long *)(param_1 + 0xc0) + lVar1 + 1) + 1) * 8;
      }
LAB_ffffff80084d0864:
    } while (uVar4 <= ((uint)(byte)(uVar3 >> 8) | (uVar3 & 0xff) << 8) + 0x28);
  }
  return (ushort *)0xffffffb9;
}

