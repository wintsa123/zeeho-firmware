// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008174578
// address: 0xffffff8008174578
// body: available
// range: 0xffffff8008174578-0xffffff8008174763 inclusive
// range: 0xffffff8008174768-0xffffff8008174877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008174578(undefined8 *param_1,undefined8 param_2,code *param_3,code *param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  puVar1 = param_1 + 0xb;
  FUN_ffffff8008014090();
  while ((DAT_ffffff80089b8600 & 1) != 0) {
    Yield();
  }
  DataMemoryBarrier(2,1);
  bVar2 = false;
  uVar3 = DAT_ffffff80089b8600;
LAB_ffffff80081745d8:
  FUN_ffffff8008683b40(puVar1);
  iVar6 = (*param_3)(param_2,param_1);
  puVar7 = puVar1;
  if (iVar6 == 2) {
    bVar4 = false;
  }
  else {
    if ((iVar6 == 3) || (iVar6 == 1)) {
LAB_ffffff8008174738:
      FUN_ffffff8008683fb8(puVar7);
joined_r0xffffff8008174788:
      if (!bVar2) {
        return;
      }
LAB_ffffff800817478c:
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8604);
      return;
    }
    bVar4 = true;
  }
  puVar7 = param_1;
LAB_ffffff8008174610:
  puVar9 = puVar7 + 0x14;
  puVar10 = puVar7;
  puVar11 = (undefined8 *)*puVar9;
  if ((undefined8 *)*puVar9 == puVar9) goto LAB_ffffff8008174684;
  do {
    puVar7 = puVar11 + -0x12;
    puVar8 = (undefined8 *)*puVar11;
    if ((*(uint *)(puVar11 + -0x12) >> 0x1d & 1) == 0) {
      puVar12 = puVar11 + -7;
      FUN_ffffff8008683b40(puVar12);
      iVar6 = (*param_3)(param_2,puVar7);
      if (iVar6 == 2) {
        bVar4 = false;
LAB_ffffff8008174660:
        if (puVar11 + 2 != (long *)puVar11[2]) break;
      }
      else if (iVar6 != 3) {
        if (iVar6 != 1) goto LAB_ffffff8008174660;
        FUN_ffffff8008683fb8(puVar12);
        FUN_ffffff8008683fb8(puVar10 + 0xb);
        goto joined_r0xffffff8008174788;
      }
      FUN_ffffff8008683fb8(puVar12);
    }
LAB_ffffff800817467c:
    puVar11 = puVar8;
    if (puVar8 == puVar9) {
LAB_ffffff8008174684:
      FUN_ffffff8008086b80();
      if (puVar10 == param_1) {
        puVar7 = puVar1;
      }
      else {
        puVar7 = puVar10 + 0xb;
        puVar11 = puVar10;
        do {
          puVar10 = (undefined8 *)puVar11[3];
          FUN_ffffff8008683fb8(puVar7);
          puVar7 = puVar10 + 0xb;
          FUN_ffffff8008683b40(puVar7);
          if ((!bVar2) && (DataMemoryBarrier(2,1), uVar3 != DAT_ffffff80089b8600))
          goto LAB_ffffff80081747d8;
          puVar9 = puVar10 + 0x14;
          while (puVar8 = (undefined8 *)puVar11[0x12], puVar8 != puVar9) {
            puVar11 = puVar8 + -0x12;
            if ((*(uint *)(puVar8 + -0x12) >> 0xf & 1) == 0) {
              FUN_ffffff8008086d88();
              goto LAB_ffffff800817467c;
            }
          }
          puVar11 = puVar10;
        } while (param_1 != puVar10);
      }
      if (bVar2) {
        FUN_ffffff8008086d88();
        bVar2 = true;
        if (param_4 == (code *)0x0) {
          FUN_ffffff8008683fb8(puVar7);
          goto LAB_ffffff800817478c;
        }
      }
      else {
        DataMemoryBarrier(2,1);
        if (uVar3 != DAT_ffffff80089b8600) {
LAB_ffffff80081747d8:
          FUN_ffffff8008683fb8(puVar7);
          FUN_ffffff8008086d88();
          if ((uVar3 & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800817486c);
            (*pcVar5)();
          }
          if (!bVar4) {
            return;
          }
          uVar3 = 1;
          FUN_ffffff8008683b40(&DAT_ffffff80089b8604);
          bVar2 = true;
          goto LAB_ffffff80081745d8;
        }
        FUN_ffffff8008086d88();
        if (param_4 == (code *)0x0) {
          FUN_ffffff8008683fb8(puVar7);
          return;
        }
      }
      (*param_4)(param_2);
      goto LAB_ffffff8008174738;
    }
  } while( true );
  FUN_ffffff8008683fb8(puVar10 + 0xb);
  goto LAB_ffffff8008174610;
}

