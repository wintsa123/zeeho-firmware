// 功能：功能未能确认；检查条件 param_6 != 0。
// rea decompile_all
// name: FUN_ffffff800815c2b8
// address: 0xffffff800815c2b8
// body: available
// range: 0xffffff800815c2b8-0xffffff800815c3ab inclusive
// range: 0xffffff800815c3b0-0xffffff800815c51b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800815c2b8
               (long param_1,undefined8 param_2,long param_3,undefined8 param_4,ulong param_5,
               int param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = param_4;
  uStack_8 = param_2;
  FUN_ffffff8008014090();
  puVar8 = *(ushort **)(param_3 + 0x20);
  puVar7 = *(ushort **)(param_1 + 0x20);
  if (param_6 != 0) {
    return -0x16;
  }
  uVar1 = *puVar7 & 0xf000;
  if ((uVar1 == 0x4000) || (uVar2 = *puVar8 & 0xf000, uVar2 == 0x4000)) {
    lVar5 = -0x15;
  }
  else {
    if (uVar2 != 0x8000 || uVar1 != 0x8000) {
      return -0x16;
    }
    iVar4 = FUN_ffffff800815ae40(0,param_1,&uStack_8,param_5);
    lVar5 = (long)iVar4;
    if (lVar5 == 0) {
      iVar4 = FUN_ffffff800815ae40(1,param_3,&local_10,param_5);
      lVar5 = (long)iVar4;
      if (lVar5 == 0) {
        if (((*(uint *)(param_1 + 0x44) & 1) == 0) ||
           ((*(ulong *)(param_3 + 0x40) & 0x200000400) != 0x200000000)) {
          lVar5 = -9;
        }
        else if (*(long *)(puVar7 + 0x14) == *(long *)(puVar8 + 0x14)) {
          lVar5 = 0;
          if (param_5 != 0) {
            iVar4 = FUN_ffffff80081804c0(param_3);
            lVar5 = (long)iVar4;
            if (lVar5 == 0) {
              pcVar6 = *(code **)(*(long *)(param_3 + 0x28) + 0xd8);
              if ((pcVar6 == (code *)0x0) ||
                 (lVar5 = (*pcVar6)(param_1,uStack_8,param_3,local_10,param_5,0), lVar5 == -0x5f)) {
                if (0x7ffff000 < param_5) {
                  param_5 = 0x7ffff000;
                }
                lVar5 = FUN_ffffff8008190c50(param_1,&uStack_8,param_3,&local_10,param_5,0);
              }
              if (0 < lVar5) {
                puVar7 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
                uVar3 = 1;
                if ((*puVar7 & 0xf000) == 0x4000) {
                  uVar3 = 0x40000001;
                }
                if ((*(uint *)(param_1 + 0x44) >> 0x1a & 1) == 0) {
                  FUN_ffffff80081a3df0(param_1 + 0x10,*(long *)(param_1 + 0x18),uVar3);
                  FUN_ffffff80081a3920(puVar7,uVar3,param_1 + 0x10,1,0,0);
                }
                puVar7 = *(ushort **)(*(long *)(param_3 + 0x18) + 0x30);
                uVar3 = 2;
                if ((*puVar7 & 0xf000) == 0x4000) {
                  uVar3 = 0x40000002;
                }
                if ((*(uint *)(param_3 + 0x44) >> 0x1a & 1) == 0) {
                  FUN_ffffff80081a3df0(param_3 + 0x10,*(long *)(param_3 + 0x18),uVar3);
                  FUN_ffffff80081a3920(puVar7,uVar3,param_3 + 0x10,1,0,0);
                }
              }
              FUN_ffffff8008180600(param_3);
            }
          }
        }
        else {
          lVar5 = -0x12;
        }
      }
    }
  }
  return lVar5;
}

