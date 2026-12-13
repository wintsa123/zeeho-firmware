// 功能：功能未能确认；可见将 0x40 写入 puVar4 偏移 0x76 处的操作。
// rea decompile_all
// name: FUN_ffffff800842fbb8
// address: 0xffffff800842fbb8
// body: available
// range: 0xffffff800842fbb8-0xffffff800842fdd3 inclusive
// range: 0xffffff800842fdd8-0xffffff800842fe13 inclusive
// range: 0xffffff800842fe18-0xffffff800842fe73 inclusive
// range: 0xffffff800842fe78-0xffffff800842feaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_ffffff800842fbb8(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [36];
  
  FUN_ffffff8008014090();
  lVar3 = param_2[0x46];
  if ((lVar3 == 0) && ((*param_2 == 0 || (lVar3 = *(long *)(*param_2 + 0x230), lVar3 == 0)))) {
LAB_ffffff800842fdec:
    iVar2 = FUN_ffffff8008273580(0xffffff8008ad2320,0,0,0x24000c0);
    if (iVar2 < 0) {
      puVar6 = (undefined8 *)(long)iVar2;
      goto LAB_ffffff800842fe20;
    }
  }
  else {
    iVar1 = FUN_ffffff800846bdf0(lVar3,&DAT_ffffff80087d0d30);
    if (iVar1 < 0) goto LAB_ffffff800842fdec;
    iVar2 = FUN_ffffff8008273580(0xffffff8008ad2320,iVar1,iVar1 + 1,0x24000c0);
    if (iVar2 < 0) {
      FUN_ffffff8008371700(param_2,s__aliases_ID__d_not_available_ffffff80087d0d38,iVar1);
      goto LAB_ffffff800842fdec;
    }
  }
  puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x4b8);
  if (puVar4 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)&DAT_fffffffffffffff4;
    FUN_ffffff80082736a0(0xffffff8008ad2320,iVar2);
    iVar2 = -0xc;
  }
  else {
    *puVar4 = param_2;
    puVar4[0x56] = param_4;
    uVar5 = _DAT_ffffff8008ad2350;
    *(undefined4 *)(puVar4 + 0x76) = 0x40;
    puVar4[0x50] = uVar5;
    *(int *)(puVar4 + 0x57) = iVar2;
    puVar4[0x5a] = param_3;
    *(undefined4 *)((long)puVar4 + 0x3ac) = 1;
    uVar5 = FUN_ffffff8008432f90();
    puVar4[0x51] = uVar5;
    puVar4[0x52] = FUN_ffffff800842fb78;
    FUN_ffffff8008071340(puVar4 + 0x5b,s__rtc_>ops_lock_ffffff80087d0d58,&DAT_ffffff8008ad2358);
    *(undefined2 *)(puVar4 + 0x6f) = 0;
    *(undefined2 *)((long)puVar4 + 0x37a) = 0;
    *(undefined2 *)(puVar4 + 0x75) = 0;
    *(undefined2 *)((long)puVar4 + 0x3aa) = 0;
    FUN_ffffff800806d8e8(puVar4 + 0x70,s__rtc_>irq_queue_ffffff80087d0d68,&DAT_ffffff8008ad2358);
    puVar4[0x77] = 0;
    puVar4[0x93] = puVar4 + 0x93;
    puVar4[0x92] = 0xfffffffe0;
    puVar4[0x78] = 0;
    puVar4[0x94] = puVar4 + 0x93;
    puVar4[0x95] = FUN_ffffff80084315b0;
    FUN_ffffff8008431770(puVar4 + 0x79,FUN_ffffff80084314d0,puVar4);
    FUN_ffffff8008431770(puVar4 + 0x81,FUN_ffffff8008431508,puVar4);
    FUN_ffffff80080938e0(puVar4 + 0x89,1,1);
    *(undefined4 *)(puVar4 + 0x91) = 0;
    puVar4[0x8e] = FUN_ffffff8008431540;
    FUN_ffffff8008278a58((long)puVar4 + 700,param_1,0x14);
    FUN_ffffff80083701e0(puVar4,s_rtc_d_ffffff80087d0d78,iVar2);
    iVar1 = FUN_ffffff8008431080(puVar4,auStack_28);
    if ((iVar1 == 0) && (iVar1 = FUN_ffffff800842f890(auStack_24), iVar1 == 0)) {
      FUN_ffffff8008430eb0(puVar4,auStack_28);
    }
    FUN_ffffff8008432330(puVar4);
    iVar2 = FUN_ffffff8008372390(puVar4);
    if (iVar2 == 0) {
      FUN_ffffff80084323a8();
      FUN_ffffff80084328d8(puVar4);
      lVar3 = puVar4[10];
      if (lVar3 == 0) {
        lVar3 = puVar4[2];
      }
      FUN_ffffff80083717d0
                (param_2,s_rtc_core__registered__s_as__s_ffffff80087d0d80,(long)puVar4 + 700,lVar3);
      return puVar4;
    }
    puVar6 = (undefined8 *)(long)iVar2;
    FUN_ffffff80083704c8(puVar4);
  }
LAB_ffffff800842fe20:
  FUN_ffffff8008371618(param_2,s_rtc_core__unable_to_register__s__ffffff80087d0da0,param_1,iVar2);
  return puVar6;
}

