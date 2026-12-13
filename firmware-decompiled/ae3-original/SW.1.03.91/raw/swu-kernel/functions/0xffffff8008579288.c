// 功能：功能未能确认；函数体调用了 FUN_ffffff8008576200、FUN_ffffff8008577690。
// rea decompile_all
// name: FUN_ffffff8008579288
// address: 0xffffff8008579288
// body: available
// range: 0xffffff8008579288-0xffffff8008579343 inclusive
// range: 0xffffff8008579348-0xffffff800857946b inclusive
// range: 0xffffff8008579470-0xffffff80085794bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008579288(undefined8 param_1,long param_2,char param_3)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  byte bVar4;
  long *plVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  int iVar9;
  undefined1 uVar10;
  long *plVar11;
  uint *puVar12;
  undefined8 local_28;
  uint local_20;
  int iStack_1c;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar9 = 0;
  FUN_ffffff8008014090();
  uVar8 = 1;
  puVar6 = *(uint **)(param_2 + 0x28);
  puVar7 = puVar6;
  do {
    while( true ) {
      do {
        while (uVar8 == 0) {
          if (0x1f < (byte)puVar7[1]) {
            return iVar9;
          }
          uVar3 = *puVar7;
          if ((byte)puVar7[1] < *(byte *)((long)puVar7 + 6)) {
            FUN_ffffff8008576200(puVar7);
          }
          puVar7 = (uint *)FUN_ffffff8008577690(puVar6,puVar7);
          uVar8 = (ulong)((uVar3 ^ *puVar7) >> ((ulong)(byte)puVar7[1] & 0x3f));
        }
        uVar8 = uVar8 - 1;
        puVar12 = *(uint **)(puVar7 + uVar8 * 2 + 2);
      } while (puVar12 == (uint *)0x0);
      if (*(byte *)((long)puVar12 + 5) == 0) break;
      uVar8 = 1L << ((ulong)*(byte *)((long)puVar12 + 5) & 0x3f);
      puVar7 = puVar12;
    }
    uVar10 = 0;
    plVar5 = *(long **)(puVar12 + 2);
    lVar1 = local_18;
    while (plVar5 != (long *)0x0) {
      local_18 = plVar5[2];
      plVar11 = (long *)*plVar5;
      if (local_18 == 0) {
LAB_ffffff8008579390:
        uVar10 = *(undefined1 *)((long)plVar5 + 0x1b);
        plVar5 = plVar11;
      }
      else {
        bVar4 = *(byte *)((long)plVar5 + 0x19);
        if ((*(uint *)(local_18 + 0x30) & 1) == 0) {
          if ((*(int *)(&DAT_ffffff8008706970 + (ulong)bVar4 * 8) == 0) || (param_3 == '\0'))
          goto LAB_ffffff8008579390;
        }
        else if ((param_3 == '\0') && (*(int *)(&DAT_ffffff8008706970 + (ulong)bVar4 * 8) != 0))
        goto LAB_ffffff8008579390;
        local_20 = *puVar12;
        iStack_1c = 0x20 - (uint)*(byte *)((long)plVar5 + 0x1b);
        local_10._0_4_ = (uint)CONCAT11(bVar4,(char)plVar5[3]);
        local_10 = CONCAT44(*(undefined4 *)(param_2 + 0x10),(uint)local_10);
        local_8 = 0;
        local_28 = param_1;
        FUN_ffffff8008045050(&DAT_ffffff8008a720c0,1,&local_28);
        lVar1 = *plVar5;
        plVar2 = (long *)plVar5[1];
        *plVar2 = lVar1;
        if (lVar1 != 0) {
          *(long **)(lVar1 + 8) = plVar2;
        }
        iVar9 = iVar9 + 1;
        plVar5[1] = (long)&DAT_dead000000000200;
        FUN_ffffff8008574790(plVar5[2]);
        FUN_ffffff800808c3d0(plVar5 + 5,FUN_ffffff80085767d0);
        plVar5 = plVar11;
        lVar1 = local_18;
      }
    }
    *(undefined1 *)((long)puVar12 + 6) = uVar10;
    local_18 = lVar1;
    if (*(long *)(puVar12 + 2) == 0) {
      if ((byte)puVar7[1] < 0x20) {
        FUN_ffffff8008576808(puVar7,(*puVar12 ^ *puVar7) >> ((ulong)(byte)puVar7[1] & 0x3f),0);
      }
      else {
        puVar7[2] = 0;
        puVar7[3] = 0;
      }
      FUN_ffffff800808c3d0(puVar12 + -8,FUN_ffffff8008577548);
    }
  } while( true );
}

