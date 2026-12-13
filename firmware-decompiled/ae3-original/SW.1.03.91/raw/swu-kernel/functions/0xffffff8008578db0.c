// 功能：功能未能确认；函数体调用了 FUN_ffffff8008576330、FUN_ffffff8008574960。
// rea decompile_all
// name: FUN_ffffff8008578db0
// address: 0xffffff8008578db0
// body: available
// range: 0xffffff8008578db0-0xffffff8008578e23 inclusive
// range: 0xffffff8008578e28-0xffffff8008578ea3 inclusive
// range: 0xffffff8008578ea8-0xffffff8008579043 inclusive
// range: 0xffffff8008579048-0xffffff80085790f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008578db0(undefined8 param_1,long param_2,byte *param_3)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  ulong uVar8;
  long *plVar9;
  uint *puVar10;
  long lVar11;
  uint uVar12;
  uint *puVar13;
  
  FUN_ffffff8008014090();
  bVar3 = *param_3;
  puVar7 = *(uint **)(param_2 + 0x28);
  uVar12 = (uint)bVar3;
  bVar4 = param_3[1];
  if (bVar3 < 0x21) {
    uVar2 = *(uint *)(param_3 + 0xc);
    uVar5 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    if ((bVar3 == 0x20) || (uVar5 << (ulong)(uVar12 & 0x1f) == 0)) {
      uVar8 = 0;
      puVar10 = puVar7;
      while( true ) {
        puVar13 = *(uint **)(puVar10 + uVar8 * 2 + 2);
        if (puVar13 == (uint *)0x0) {
          return 0xfffffffd;
        }
        uVar8 = (ulong)((uVar5 ^ *puVar13) >> (ulong)((byte)puVar13[1] & 0x1f));
        if ((ulong)(1L << ((ulong)*(byte *)((long)puVar13 + 5) & 0x3f)) <= uVar8) break;
        if (*(byte *)((long)puVar13 + 5) == 0) {
          plVar9 = (long *)FUN_ffffff8008576330
                                     (puVar13 + 2,(char)(0x20 - uVar12),bVar4,0,
                                      *(undefined4 *)(param_2 + 0x10));
          if (plVar9 == (long *)0x0) {
            return 0xfffffffd;
          }
          while( true ) {
            if ((uint)*(byte *)((long)plVar9 + 0x1b) != (0x20 - uVar12 & 0xff)) {
              return 0xfffffffd;
            }
            if (*(int *)((long)plVar9 + 0x1c) != *(int *)(param_2 + 0x10)) break;
            if (*(byte *)(plVar9 + 3) != bVar4) {
              return 0xfffffffd;
            }
            if ((param_3[4] == 0) || (*(byte *)((long)plVar9 + 0x19) == param_3[4])) {
              lVar11 = plVar9[2];
              if (((((param_3[3] == 0xff) || (*(byte *)(lVar11 + 0x36) == param_3[3])) &&
                   ((*(int *)(param_3 + 0x20) == 0 ||
                    (*(int *)(param_3 + 0x20) == *(int *)(lVar11 + 0x38))))) &&
                  ((param_3[2] == 0 || (*(byte *)(lVar11 + 0x35) == param_3[2])))) &&
                 (iVar6 = FUN_ffffff8008574960(param_3), iVar6 == 0)) {
                FUN_ffffff8008045050(&DAT_ffffff8008a720c0,1);
                FUN_ffffff80085758f0
                          (0x19,uVar2,plVar9,uVar12,*(undefined4 *)(param_2 + 0x10),param_3 + 0x48,0
                          );
                if (bVar3 == 0) {
                  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
                }
                lVar11 = *plVar9;
                plVar1 = (long *)plVar9[1];
                *plVar1 = lVar11;
                if (lVar11 != 0) {
                  *(long **)(lVar11 + 8) = plVar1;
                }
                plVar9[1] = (long)&DAT_dead000000000200;
                if (*(long *)(puVar13 + 2) == 0) {
                  if (*(char *)((long)puVar10 + 6) == *(char *)((long)puVar13 + 6)) {
                    FUN_ffffff80085762b8(puVar10,(char)puVar10[1]);
                  }
                  if ((byte)puVar10[1] < 0x20) {
                    FUN_ffffff8008576808
                              (puVar10,(*puVar13 ^ *puVar10) >> ((ulong)(byte)puVar10[1] & 0x3f),0);
                  }
                  else {
                    puVar10[2] = 0;
                    puVar10[3] = 0;
                  }
                  FUN_ffffff800808c3d0(puVar13 + -8,FUN_ffffff8008577548);
                  bVar3 = (byte)puVar10[1];
                  while (bVar3 < 0x20) {
                    puVar10 = (uint *)FUN_ffffff8008577690(puVar7,puVar10);
                    bVar3 = (byte)puVar10[1];
                  }
                }
                else if (*plVar1 == 0) {
                  *(undefined1 *)((long)puVar13 + 6) = *(undefined1 *)((long)plVar1 + 0x1b);
                  FUN_ffffff80085762b8(puVar10,*(undefined1 *)((long)plVar1 + 0x1b));
                }
                if ((*(byte *)((long)plVar9 + 0x1a) & 1) != 0) {
                  FUN_ffffff800852b4d0(*(undefined8 *)(param_3 + 0x50));
                }
                FUN_ffffff8008574790(plVar9[2]);
                FUN_ffffff800808c3d0(plVar9 + 5,FUN_ffffff80085767d0);
                return 0;
              }
            }
            plVar9 = (long *)*plVar9;
            if (plVar9 == (long *)0x0) {
              return 0xfffffffd;
            }
          }
          return 0xfffffffd;
        }
        puVar10 = puVar13;
      }
      return 0xfffffffd;
    }
  }
  return 0xffffffea;
}

