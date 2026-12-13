// 功能：功能未能确认；可见将 0 写入 uVar4 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_ffffff800840dae0
// address: 0xffffff800840dae0
// body: available
// range: 0xffffff800840dae0-0xffffff800840dd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_ffffff800840dae0(void)

{
  int iVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  puVar2 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x1a0);
  if (puVar2 == (ulong *)0x0) {
    return (ulong *)&DAT_fffffffffffffff4;
  }
  FUN_ffffff8008071340(puVar2 + 0x2e,s__opts_>lock_ffffff80087cd090,0xffffff8008ad2048);
  uVar4 = *puVar2;
  puVar2[0x17] = (ulong)FUN_ffffff800840c538;
  if (uVar4 == 0) {
    uVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x1c8);
    if (uVar4 == 0) {
      puVar5 = (ulong *)&DAT_fffffffffffffff4;
      *puVar2 = 0xfffffffffffffff4;
      goto LAB_ffffff800840dbf8;
    }
    *(byte *)(uVar4 + 0x164) = *(byte *)(uVar4 + 0x164) | 2;
  }
  else {
    *(byte *)(uVar4 + 0x164) = *(byte *)(uVar4 + 0x164) & 0xfd;
  }
  FUN_ffffff8008073440(uVar4 + 0x38,s__common_>filesem_ffffff80087cd0a0,0xffffff8008ad2048);
  *(undefined2 *)(uVar4 + 0x60) = 0;
  *(undefined2 *)(uVar4 + 0x62) = 0;
  *(undefined4 *)(uVar4 + 0x170) = 0;
  *(undefined4 *)(uVar4 + 0x1c0) = 1;
  FUN_ffffff800806d8e8(uVar4 + 0x178,s__x_>wait_ffffff8008786bc8,0xffffff8008ad2048);
  FUN_ffffff800806d8e8(uVar4 + 0x20,s__common_>fsg_wait_ffffff80087cd0b8,0xffffff8008ad2048);
  *(undefined4 *)(uVar4 + 0x144) = 7;
  *(undefined8 *)(uVar4 + 0xb8) = 0;
  *(undefined8 *)(uVar4 + 0xc0) = 0;
  *(undefined8 *)(uVar4 + 200) = 0;
  *(undefined8 *)(uVar4 + 0xd0) = 0;
  *(undefined8 *)(uVar4 + 0xd8) = 0;
  *(undefined8 *)(uVar4 + 0xe0) = 0;
  *(undefined8 *)(uVar4 + 0xe8) = 0;
  *(undefined8 *)(uVar4 + 0xf0) = 0;
  *(undefined8 *)(uVar4 + 0xf8) = 0;
  *(undefined8 *)(uVar4 + 0x100) = 0;
  *(undefined8 *)(uVar4 + 0x108) = 0;
  *(undefined8 *)(uVar4 + 0x110) = 0;
  *(undefined8 *)(uVar4 + 0x118) = 0;
  *(undefined8 *)(uVar4 + 0x120) = 0;
  *(undefined8 *)(uVar4 + 0x128) = 0;
  *(undefined8 *)(uVar4 + 0x130) = 0;
  *puVar2 = uVar4;
  if (uVar4 < 0xfffffffffffff001) {
    iVar1 = FUN_ffffff800840c5e8(uVar4,2);
    if (iVar1 == 0) {
      puVar5 = puVar2 + 1;
      FUN_ffffff80080fcfec(&DAT_ffffff80087cd0d0);
      local_30 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      uStack_28 = 0x100;
      iVar1 = FUN_ffffff800840c770(*puVar2,&local_30,0,s_lun_0_ffffff80087cd100,puVar5);
      if (iVar1 == 0) {
        uVar4 = *(ulong *)(*puVar2 + 0xb8);
        *(undefined4 *)(puVar2 + 0x2a) = 0;
        puVar2[0x29] = uVar4;
        FUN_ffffff80081df4f0(puVar5,&DAT_ffffff800879ae00,&DAT_ffffff8008a5d690);
        FUN_ffffff80081df4f0(puVar2 + 0x18,s_lun_0_ffffff80087cd100,&DAT_ffffff8008a5d668);
        puVar3 = (undefined8 *)puVar2[0xf];
        puVar2[0xf] = (ulong)(puVar2 + 0x27);
        puVar2[0x27] = (ulong)(puVar2 + 0xe);
        puVar2[0x28] = (ulong)puVar3;
        *puVar3 = puVar2 + 0x27;
        return puVar5;
      }
      uVar4 = *puVar2;
      puVar5 = (ulong *)(long)iVar1;
      FUN_ffffff800840c278(*(undefined8 *)(uVar4 + 0x90),*(undefined4 *)(uVar4 + 0x98));
      *(undefined8 *)(uVar4 + 0x90) = 0;
    }
    else {
      puVar5 = (ulong *)(long)iVar1;
    }
  }
  else {
    puVar5 = (ulong *)(long)(int)uVar4;
  }
LAB_ffffff800840dbf8:
  FUN_ffffff8008151e68(puVar2);
  return puVar5;
}

