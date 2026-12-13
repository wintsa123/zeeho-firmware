// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d0 处的操作。
// rea decompile_all
// name: FUN_ffffff80083c17f0
// address: 0xffffff80083c17f0
// body: available
// range: 0xffffff80083c17f0-0xffffff80083c1bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083c17f0(long param_1,long param_2,ulong *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  byte local_18;
  char local_17;
  byte local_16;
  char local_15;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_2 + 0x134) >> 4 & 1) == 0) {
    iVar11 = 10;
    iVar10 = 3;
    bVar6 = false;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      local_10 = 0x109e;
      uStack_8 = 0x200000000000;
      iVar7 = FUN_ffffff80083b22d0(param_2,&local_10,2,param_3,0x20,&local_18,0x1d4c,5,0,0);
      iVar8 = FUN_ffffff80083c04d0(param_1,&local_18);
      if (iVar8 != 0) {
        return 0xffffffed;
      }
      if ((iVar7 == 0) || (bVar6 = (local_18 & 0x70) == 0x70, !bVar6)) {
LAB_ffffff80083c18b0:
        iVar10 = iVar10 + -1;
      }
      else {
        if (local_17 == '\x05') {
          if (((local_16 & 0xfb) == 0x20) && (local_15 == '\0')) {
            return 0xffffffea;
          }
          goto LAB_ffffff80083c18b0;
        }
        if ((((local_17 != '\x06') || (local_16 != 0x29)) || (local_15 != '\0')) ||
           (iVar11 = iVar11 + -1, iVar11 < 1)) goto LAB_ffffff80083c18b0;
      }
    } while (iVar7 != 0 && iVar10 != 0);
    if (iVar7 == 0) {
      plVar9 = *(long **)(param_1 + 8);
      uVar3 = ((uint)param_3[1] & 0xff00ff00) >> 8 | ((uint)param_3[1] & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      uVar4 = (*param_3 & 0xff00ff00ff00ff00) >> 8 | (*param_3 & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      if ((((*(byte *)((long)plVar9 + 0x135) & 1) == 0) && (3 < *(byte *)((long)plVar9 + 0xa1))) &&
         (((*(byte *)(plVar9[0x1b] + 5) & 1) != 0 && ((*(byte *)((long)param_3 + 0xc) & 1) != 0))))
      {
        uVar1 = (*(byte *)((long)param_3 + 0xc) >> 1 & 7) + 1;
        uVar5 = (undefined1)uVar1;
        if (3 < uVar1) {
          if (((*(byte *)(param_1 + 0x304) >> 5 & 1) != 0) || (*(byte *)(param_1 + 0x302) != uVar1))
          {
            if (*(long *)(param_1 + 0x2c0) == 0) {
              FUN_ffffff80083bda18
                        (&DAT_ffffff8008796c78,plVar9,0,
                         s_formatted_with_unsupported_prote_ffffff80087c1c90,uVar1);
            }
            else {
              FUN_ffffff80083bda18
                        (&DAT_ffffff8008796c78,plVar9,*(long *)(param_1 + 0x2c0) + 0xc,
                         s_formatted_with_unsupported_prote_ffffff80087c1c90,uVar1);
            }
          }
          *(undefined1 *)(param_1 + 0x302) = uVar5;
          *(undefined8 *)(param_1 + 0x2d0) = 0;
          return 0xffffffed;
        }
        if (((*(byte *)(param_1 + 0x304) >> 5 & 1) == 0) && (*(byte *)(param_1 + 0x302) == uVar1)) {
          *(byte *)(param_1 + 0x302) = *(byte *)(param_1 + 0x302);
        }
        else if (((uint)(byte)(&DAT_ffffff80086f2af0)[uVar1] & *(uint *)(*plVar9 + 0x1e0)) == 0) {
          if (*(long *)(param_1 + 0x2c0) == 0) {
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,plVar9,0,
                       s_Disabling_DIF_Type__u_protection_ffffff80087c1cf8,uVar1);
            *(undefined1 *)(param_1 + 0x302) = uVar5;
          }
          else {
            FUN_ffffff80083bda18
                      (&DAT_ffffff80087b8640,plVar9,*(long *)(param_1 + 0x2c0) + 0xc,
                       s_Disabling_DIF_Type__u_protection_ffffff80087c1cf8,uVar1);
            *(undefined1 *)(param_1 + 0x302) = uVar5;
          }
        }
        else if (*(long *)(param_1 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,plVar9,0,
                     s_Enabling_DIF_Type__u_protection_ffffff80087c1cd0,uVar1);
          *(undefined1 *)(param_1 + 0x302) = uVar5;
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,plVar9,*(long *)(param_1 + 0x2c0) + 0xc,
                     s_Enabling_DIF_Type__u_protection_ffffff80087c1cd0,uVar1);
          *(undefined1 *)(param_1 + 0x302) = uVar5;
        }
      }
      *(uint *)(param_1 + 0x2f4) = uVar3 << (ulong)(*(byte *)((long)param_3 + 0xd) & 0xf);
      iVar10 = ((*(byte *)((long)param_3 + 0xe) & 0x3f) << 8 | (uint)*(byte *)((long)param_3 + 0xf))
               * uVar3;
      FUN_ffffff80082512f0(*(undefined8 *)(param_2 + 8),iVar10);
      if ((iVar10 != 0) && ((*(byte *)(param_1 + 0x304) >> 5 & 1) != 0)) {
        if (*(long *)(param_1 + 0x2c0) == 0) {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(param_1 + 8),0,
                     s_physical_block_alignment_offset__ffffff80087c1d20,iVar10);
        }
        else {
          FUN_ffffff80083bda18
                    (&DAT_ffffff80087b8640,*(undefined8 *)(param_1 + 8),
                     *(long *)(param_1 + 0x2c0) + 0xc,
                     s_physical_block_alignment_offset__ffffff80087c1d20,iVar10);
        }
      }
      if (*(char *)((long)param_3 + 0xe) < '\0') {
        bVar2 = *(byte *)(param_1 + 0x304);
        *(byte *)(param_1 + 0x304) = bVar2 | 0x40;
        if ((*(byte *)((long)param_3 + 0xe) >> 6 & 1) != 0) {
          *(byte *)(param_1 + 0x304) = bVar2 | 0xc0;
        }
        FUN_ffffff80083bf4f8(param_1,2);
      }
      *(ulong *)(param_1 + 0x2d0) = (uVar4 >> 0x20 | uVar4 << 0x20) + 1;
      return uVar3;
    }
    FUN_ffffff80083c10a0
              (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x2c0),
               s_Read_Capacity_16__failed_ffffff80087c1c70,iVar7);
    FUN_ffffff80083c0108(param_1,param_2,&local_18,bVar6,iVar7);
  }
  return 0xffffffea;
}

