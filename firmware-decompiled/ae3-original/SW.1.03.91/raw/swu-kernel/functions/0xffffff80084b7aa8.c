// 功能：功能未能确认；可见将 param_3 写入 puVar4 偏移 0x3b 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b7aa8
// address: 0xffffff80084b7aa8
// body: available
// range: 0xffffff80084b7aa8-0xffffff80084b7be3 inclusive
// range: 0xffffff80084b7be8-0xffffff80084b7c13 inclusive
// range: 0xffffff80084b7c18-0xffffff80084b7c23 inclusive
// range: 0xffffff80084b7c28-0xffffff80084b7c47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084b7aa8(long param_1,long param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  
  FUN_ffffff8008014090();
  puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x1e0);
  if (puVar4 == (undefined8 *)0x0) {
    iVar3 = -0xc;
  }
  else {
    puVar4[2] = param_2;
    *(uint *)(puVar4 + 0x3b) = param_3;
    if (((param_3 & 0x12) == 0) && (*(long *)(param_1 + 0x230) != 0)) {
      if ((param_2 == 0) || (lVar5 = *(long *)(param_2 + 0x18), lVar5 == 0)) {
        lVar5 = param_1;
      }
      else {
        lVar8 = *(long *)(lVar5 + 0x50);
        if (lVar8 == 0) {
          lVar8 = *(long *)(lVar5 + 0x10);
        }
        FUN_ffffff8008371700(param_1,s_DMA_channels_sourced_from_device_ffffff80087e0b50,lVar8);
        param_3 = *(uint *)(puVar4 + 0x3b);
        lVar5 = *(long *)(param_2 + 0x18);
      }
      pcVar6 = s_rx_tx_ffffff80087e0b48;
      puVar9 = (undefined8 *)(param_2 + 0x20);
      lVar8 = 0;
      if ((param_3 >> 3 & 1) == 0) goto LAB_ffffff80084b7be8;
      if (param_2 == 0) goto LAB_ffffff80084b7bf0;
LAB_ffffff80084b7b5c:
      pcVar1 = (char *)*puVar9;
      if ((char *)*puVar9 == (char *)0x0) {
        pcVar1 = pcVar6;
      }
      uVar7 = FUN_ffffff800831d760(lVar5,pcVar1);
      if (0xfffffffffffff000 < uVar7) goto LAB_ffffff80084b7c04;
      do {
        *(ulong *)((long)puVar4 + lVar8) = uVar7;
        while( true ) {
          if ((*(uint *)(puVar4 + 0x3b) >> 3 & 1) != 0) {
            puVar4[1] = *puVar4;
            goto LAB_ffffff80084b7b94;
          }
          lVar8 = lVar8 + 8;
          puVar9 = puVar9 + 1;
          if (lVar8 == 0x10) goto LAB_ffffff80084b7b94;
LAB_ffffff80084b7be8:
          pcVar6 = *(char **)((long)&DAT_ffffff80086ff270 + lVar8);
          if (param_2 != 0) goto LAB_ffffff80084b7b5c;
LAB_ffffff80084b7bf0:
          uVar7 = FUN_ffffff800831d760(lVar5,pcVar6);
          if (uVar7 < 0xfffffffffffff001) break;
LAB_ffffff80084b7c04:
          if (uVar7 == 0xfffffffffffffdfb) {
            iVar2 = -0x205;
            goto LAB_ffffff80084b7bb8;
          }
          *(undefined8 *)((long)puVar4 + lVar8) = 0;
        }
      } while( true );
    }
LAB_ffffff80084b7b94:
    iVar2 = FUN_ffffff80084a53d8(param_1,puVar4 + 3,&DAT_ffffff80086ff280);
    iVar3 = 0;
    if (iVar2 != 0) {
LAB_ffffff80084b7bb8:
      FUN_ffffff80084b7a60(puVar4);
      FUN_ffffff8008151e68(puVar4);
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

