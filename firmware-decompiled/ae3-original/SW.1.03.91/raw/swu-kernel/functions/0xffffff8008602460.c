// 功能：功能未能确认；根据 *(undefined2 *)(plVar5 + 2) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008602460
// address: 0xffffff8008602460
// body: available
// range: 0xffffff8008602460-0xffffff800860259b inclusive
// range: 0xffffff80086025a0-0xffffff80086025f3 inclusive
// range: 0xffffff80086025f8-0xffffff8008602623 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008602460(undefined8 param_1,long param_2,long *param_3,undefined2 param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined1 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_2 + 0x10);
  plVar5 = *(long **)(param_2 + 0xb48);
  while ((long *)(param_2 + 0xb48) != plVar5) {
    switch(*(undefined2 *)(plVar5 + 2)) {
    case 5:
    case 0xe:
    case 0x10:
    case 0x11:
      iVar2 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x10,10);
      goto LAB_ffffff80086025b8;
    default:
      plVar5 = (long *)*plVar5;
    }
  }
  plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x28);
  if (plVar5 != (long *)0x0) {
    lVar1 = param_3[2];
    lVar3 = param_3[1];
    plVar5[2] = *param_3;
    plVar5[3] = lVar3;
    *(char *)((long)plVar5 + 0x21) = (char)lVar1;
    iVar2 = FUN_ffffff8008270110(param_3,&DAT_ffffff800870ce88,0xc);
    uVar4 = 0x80;
    if ((iVar2 == 0) && (uVar4 = 0x20, *(uint *)((long)param_3 + 0xc) < 0x10000)) {
      uVar4 = 0x10;
    }
    puVar6 = *(undefined8 **)(param_2 + 0xb80);
    *(undefined1 *)(plVar5 + 4) = uVar4;
    *plVar5 = param_2 + 0xb78;
    plVar5[1] = (long)puVar6;
    *(long **)(param_2 + 0xb80) = plVar5;
    *puVar6 = plVar5;
    FUN_ffffff8008623bb8(auStack_28,param_2);
    FUN_ffffff8008626630(auStack_28);
    FUN_ffffff8008624c20(auStack_28);
    iVar2 = FUN_ffffff8008623c00(auStack_28,FUN_ffffff8008600e70);
    if (iVar2 < 0) {
      if (iVar2 == -0x3d) {
        iVar2 = FUN_ffffff8008627400
                          (param_1,*(undefined2 *)(param_2 + 0x48),0x10,0,param_2 + 0x260,3);
      }
      goto LAB_ffffff80086025b8;
    }
    iVar2 = 0;
    lVar3 = FUN_ffffff8008627738(param_1,0x10,param_2,param_3,param_4);
    if (lVar3 != 0) goto LAB_ffffff80086025b8;
  }
  iVar2 = -0xc;
LAB_ffffff80086025b8:
  FUN_ffffff8008681908(param_2 + 0x10);
  return iVar2;
}

