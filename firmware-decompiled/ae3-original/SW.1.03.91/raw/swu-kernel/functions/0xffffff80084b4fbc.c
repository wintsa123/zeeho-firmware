// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008681908。
// rea decompile_all
// name: FUN_ffffff80084b4fbc
// address: 0xffffff80084b4fbc
// body: available
// range: 0xffffff80084b4fbc-0xffffff80084b4fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b4fbc(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long *plVar9;
  undefined8 uStack_8;
  
  lVar1 = param_1 + 0x30;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  plVar9 = *(long **)(param_1 + 0x110);
  do {
    if ((long *)(param_1 + 0x110) == plVar9) {
      FUN_ffffff8008681908(lVar1);
      return 0;
    }
    puVar7 = plVar9 + -0xdb;
    if (((*(byte *)(plVar9[-0xd9] + 0xa3) >> 5 & 1) != 0) &&
       (lVar3 = plVar9[-0x13], *(int *)(lVar3 + 0x24) != 0)) {
      lVar6 = *(long *)(lVar3 + 0x18);
      if ((*(int *)(lVar6 + 0xcc) != 0) &&
         (((*(int *)(*(long *)(plVar9[-0x14] + 0x18) + 0xcc) != 0 &&
           ((*(byte *)(lVar3 + 0x20) >> 1 & 1) != 0)) &&
          ((*(byte *)(plVar9[-0x14] + 0x20) >> 1 & 1) != 0)))) {
        iVar2 = FUN_ffffff80084ad950(lVar3,0,&uStack_8,FUN_ffffff80084b06f0);
        if (iVar2 < 0) {
          pcVar8 = s_playback_ffffff80087de6f8;
          uVar5 = *puVar7;
          puVar7 = (undefined8 *)plVar9[-0xd9];
          goto LAB_ffffff80084b5278;
        }
        iVar2 = FUN_ffffff80084b1ca0(puVar7,0,uStack_8);
        if (iVar2 != 0) {
          FUN_ffffff80084b4c68(puVar7,0);
          for (plVar4 = (long *)plVar9[-0xc3]; plVar9 + -0xc3 != plVar4; plVar4 = (long *)*plVar4) {
            *(undefined4 *)(plVar4[-3] + 0x350) = 0;
          }
          FUN_ffffff80084b34c0(puVar7,0);
        }
        iVar2 = FUN_ffffff80084b14f8(puVar7,0,uStack_8);
        if (iVar2 != 0) {
          FUN_ffffff80084b44a0(puVar7,0);
          for (plVar4 = (long *)plVar9[-0xc3]; plVar9 + -0xc3 != plVar4; plVar4 = (long *)*plVar4) {
            *(undefined4 *)(plVar4[-3] + 0x350) = 0;
          }
          FUN_ffffff80084b34c0(puVar7,0);
        }
        FUN_ffffff8008151e68(uStack_8);
        lVar3 = plVar9[-0x13];
        lVar6 = *(long *)(lVar3 + 0x18);
      }
      if (((*(int *)(lVar6 + 0xa4) != 0) && (*(int *)(*(long *)(plVar9[-0x14] + 0x18) + 0xa4) != 0))
         && (((*(byte *)(lVar3 + 0x20) & 1) != 0 && ((*(byte *)(plVar9[-0x14] + 0x20) & 1) != 0))))
      {
        iVar2 = FUN_ffffff80084ad950(lVar3,1,&uStack_8,FUN_ffffff80084b06f0);
        if (iVar2 < 0) {
          uVar5 = *puVar7;
          puVar7 = (undefined8 *)plVar9[-0xd9];
          pcVar8 = s_capture_ffffff80087a9e38;
LAB_ffffff80084b5278:
          FUN_ffffff8008371700(uVar5,s_ASoC___s_no_valid__s_path_ffffff80087e0a18,*puVar7,pcVar8);
          FUN_ffffff8008681908(lVar1);
          return iVar2;
        }
        iVar2 = FUN_ffffff80084b1ca0(puVar7,1,uStack_8);
        if (iVar2 != 0) {
          FUN_ffffff80084b4c68(puVar7,1);
          for (plVar4 = (long *)plVar9[-0x6f]; plVar9 + -0x6f != plVar4; plVar4 = (long *)*plVar4) {
            *(undefined4 *)(plVar4[-3] + 0x5f0) = 0;
          }
          FUN_ffffff80084b34c0(puVar7,1);
        }
        iVar2 = FUN_ffffff80084b14f8(puVar7,1,uStack_8);
        if (iVar2 != 0) {
          FUN_ffffff80084b44a0(puVar7,1);
          for (plVar4 = (long *)plVar9[-0x6f]; plVar9 + -0x6f != plVar4; plVar4 = (long *)*plVar4) {
            *(undefined4 *)(plVar4[-3] + 0x5f0) = 0;
          }
          FUN_ffffff80084b34c0(puVar7,1);
        }
        FUN_ffffff8008151e68(uStack_8);
      }
    }
    plVar9 = (long *)*plVar9;
  } while( true );
}

