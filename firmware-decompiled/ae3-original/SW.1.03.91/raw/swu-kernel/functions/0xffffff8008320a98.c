// 功能：功能未能确认；可见将 param_6 写入 lVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008320a98
// address: 0xffffff8008320a98
// body: available
// range: 0xffffff8008320a98-0xffffff8008320ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008320a98
               (undefined8 *param_1,long param_2,int param_3,long param_4,int param_5,
               undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint *puVar6;
  uint uVar7;
  long *plVar8;
  uint uVar9;
  undefined8 uVar10;
  uint *puVar11;
  undefined8 uVar12;
  uint local_4;
  
  FUN_ffffff8008014090();
  if (((param_3 == param_5) && (param_3 != 0)) && (param_2 != 0 && param_4 != 0)) {
    uVar12 = *param_1;
    lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2008000,0x68);
    if (lVar4 != 0) {
      FUN_ffffff800831c660(lVar4,param_1);
      *(undefined4 *)(lVar4 + 4) = param_6;
      *(code **)(lVar4 + 0x18) = FUN_ffffff800831e1d0;
      *(code **)(lVar4 + 0x20) = FUN_ffffff800831e268;
      uVar5 = FUN_ffffff8008683c10(param_1 + 0x11);
      plVar8 = (long *)param_1[0x13];
      param_1[0x13] = lVar4 + 0x48;
      *(undefined8 **)(lVar4 + 0x48) = param_1 + 0x12;
      *(long **)(lVar4 + 0x50) = plVar8;
      *plVar8 = lVar4 + 0x48;
      FUN_ffffff8008684008(param_1 + 0x11,uVar5);
      puVar11 = (uint *)0x0;
      do {
        puVar6 = (uint *)FUN_ffffff8008320128(uVar12,&local_4);
        if (puVar6 == (uint *)0x0) {
          FUN_ffffff800831eff8(lVar4);
          return 0;
        }
        uVar2 = *(uint *)(param_2 + 0x18);
        uVar10 = *(undefined8 *)(param_4 + 0x10);
        uVar5 = *(undefined8 *)(param_2 + 0x10);
        if (param_1 == (undefined8 *)0xffffffffffffff18) {
          *puVar6 = _DAT_0000002c & 0xff00ff | *puVar6;
          if (puVar11 != (uint *)0x0) goto LAB_ffffff8008320be0;
LAB_ffffff8008320c9c:
          *(uint *)(lVar4 + 0x58) = local_4;
          *(uint **)(lVar4 + 0x60) = puVar6;
        }
        else {
          if (*(int *)(param_1 + 0x20) == 2) {
            iVar3 = *(int *)((long)param_1 + 0x104);
            uVar7 = 0x200;
            if (iVar3 != 2) goto LAB_ffffff8008320b88;
LAB_ffffff8008320c58:
            uVar9 = 0x2000000;
          }
          else {
            iVar3 = *(int *)((long)param_1 + 0x104);
            uVar7 = (uint)(*(int *)(param_1 + 0x20) == 4) << 10;
            if (iVar3 == 2) goto LAB_ffffff8008320c58;
LAB_ffffff8008320b88:
            uVar9 = (uint)(iVar3 == 4) << 0x1a;
          }
          iVar3 = *(int *)(param_1 + 0x21);
          iVar1 = *(int *)((long)param_1 + 0x10c);
          puVar6[2] = (uint)uVar5;
          puVar6[3] = uVar2;
          uVar2 = iVar1 << 0x16 | iVar3 << 6 | uVar9 | uVar7;
          *puVar6 = uVar2;
          puVar6[1] = (uint)uVar10;
          puVar6[4] = ((uint)((ulong)uVar10 >> 0x20) & 3) << 0x10 |
                      ((uint)((ulong)uVar5 >> 0x20) & 3) << 0x12 | 8;
          *puVar6 = *(uint *)((long)param_1 + 0x114) & 0xff00ff | uVar2;
          if (puVar11 == (uint *)0x0) goto LAB_ffffff8008320c9c;
LAB_ffffff8008320be0:
          puVar11[5] = local_4;
          *(uint **)(puVar11 + 6) = puVar6;
        }
        puVar6[5] = 0xfffff800;
        puVar6[6] = 0;
        puVar6[7] = 0;
        param_4 = FUN_ffffff800827fcd8(param_4);
        param_2 = FUN_ffffff800827fcd8(param_2);
        puVar11 = puVar6;
        if (param_4 == 0 || param_2 == 0) {
          return lVar4;
        }
      } while( true );
    }
  }
  return 0;
}

