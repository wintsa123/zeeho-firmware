// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085a8c68
// address: 0xffffff80085a8c68
// body: available
// range: 0xffffff80085a8c68-0xffffff80085a8ecb inclusive
// range: 0xffffff80085a8ed0-0xffffff80085a8fbb inclusive
// range: 0xffffff80085a8fc0-0xffffff80085a8fc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085a8c68(undefined8 param_1,long param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  local_10 = *(undefined4 *)(param_2 + 0xf0);
  iVar2 = FUN_ffffff8008298b38(param_1,1,4,&local_10);
  if (iVar2 == 0) {
    uStack_c = (undefined4)((*(long *)(param_2 + 0x240) * 100 - 0x63ff8d8f20U) / 0xfa);
    local_10 = 0xffff;
    local_8 = FUN_ffffff800808f070((long)*(int *)(*(long *)(param_2 + 0x128) + 0x58));
    local_4 = FUN_ffffff800808f070((long)*(int *)(*(long *)(param_2 + 0x128) + 0x6c));
    iVar2 = FUN_ffffff8008298b38(param_1,5,0x10,&local_10);
    if ((iVar2 == 0) &&
       (puVar4 = (ushort *)FUN_ffffff8008298ac0(param_1,2,0xcc), puVar4 != (ushort *)0x0)) {
      if ((int)(*puVar4 - 4) < 0xcc) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a8fc4);
        (*pcVar1)();
      }
      FUN_ffffff8008270600(puVar4 + 2,0,(long)(int)(*puVar4 - 4));
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_2 + 0x130);
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 0x134);
      *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_2 + 0x138);
      *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 0x13c);
      *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(param_2 + 0x140);
      *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(param_2 + 0x144);
      *(undefined4 *)(puVar4 + 0xe) = *(undefined4 *)(param_2 + 0x148);
      *(undefined4 *)(puVar4 + 0x10) = *(undefined4 *)(param_2 + 0x14c);
      uVar3 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x150));
      *(undefined4 *)(puVar4 + 0x12) = uVar3;
      uVar3 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x154));
      *(undefined4 *)(puVar4 + 0x5a) = uVar3;
      uVar3 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x158));
      *(undefined4 *)(puVar4 + 0x14) = uVar3;
      *(undefined4 *)(puVar4 + 0x22) = *(undefined4 *)(param_2 + 0x15c);
      uVar3 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x160));
      *(undefined4 *)(puVar4 + 0x40) = uVar3;
      uVar3 = FUN_ffffff800808f070((long)*(int *)(param_2 + 0x164));
      *(undefined4 *)(puVar4 + 0x42) = uVar3;
      *(undefined4 *)(puVar4 + 0x16) = *(undefined4 *)(param_2 + 0x168);
      *(undefined4 *)(puVar4 + 0x18) = *(undefined4 *)(param_2 + 0x16c);
      *(undefined4 *)(puVar4 + 0x1a) = *(undefined4 *)(param_2 + 0x170);
      *(undefined4 *)(puVar4 + 0x1c) = *(undefined4 *)(param_2 + 0x174);
      *(undefined4 *)(puVar4 + 0x1e) = *(undefined4 *)(param_2 + 0x178);
      *(undefined4 *)(puVar4 + 0x20) = *(undefined4 *)(param_2 + 0x17c);
      *(undefined4 *)(puVar4 + 0x24) = *(undefined4 *)(param_2 + 0x180);
      *(undefined4 *)(puVar4 + 0x50) = *(undefined4 *)(param_2 + 0x184);
      *(undefined4 *)(puVar4 + 0x26) = *(undefined4 *)(param_2 + 0x188);
      *(undefined4 *)(puVar4 + 0x3e) = *(undefined4 *)(param_2 + 400);
      *(undefined4 *)(puVar4 + 0x2e) = *(undefined4 *)(param_2 + 0x194);
      *(undefined4 *)(puVar4 + 0x32) = *(undefined4 *)(param_2 + 0x198);
      *(undefined4 *)(puVar4 + 0x36) = *(undefined4 *)(param_2 + 0x1a0);
      *(undefined4 *)(puVar4 + 0x38) = *(undefined4 *)(param_2 + 0x1a8);
      *(undefined4 *)(puVar4 + 0x3a) = *(undefined4 *)(param_2 + 0x1ac);
      *(undefined4 *)(puVar4 + 0x3c) = *(undefined4 *)(param_2 + 0x1b0);
      *(undefined4 *)(puVar4 + 0x44) = *(undefined4 *)(param_2 + 0x1b4);
      *(undefined4 *)(puVar4 + 0x46) = *(undefined4 *)(param_2 + 0x19c);
      *(undefined4 *)(puVar4 + 0x4a) = *(undefined4 *)(param_2 + 0x1b8);
      *(undefined4 *)(puVar4 + 0x52) = *(undefined4 *)(param_2 + 0x18c);
      *(undefined4 *)(puVar4 + 0x4e) = *(undefined4 *)(param_2 + 0x1d4);
      *(undefined4 *)(puVar4 + 0x54) = *(undefined4 *)(param_2 + 0x1a4);
      *(undefined4 *)(puVar4 + 0x56) = *(undefined4 *)(param_2 + 0x1bc);
      *(undefined4 *)(puVar4 + 0x58) = *(undefined4 *)(param_2 + 0x1d8);
      if ((param_3 >> 3 & 1) != 0) {
        return 0;
      }
      puVar4 = (ushort *)FUN_ffffff8008298ac0(param_1,3,0x128);
      if (puVar4 != (ushort *)0x0) {
        FUN_ffffff80085a8b00(puVar4 + 2,param_2,3,*puVar4 - 4);
        puVar4 = (ushort *)FUN_ffffff8008298ac0(param_1,6,0x30);
        if (puVar4 != (ushort *)0x0) {
          FUN_ffffff80085a8b00(puVar4 + 2,param_2,6,*puVar4 - 4);
          puVar4 = (ushort *)FUN_ffffff8008298ac0(param_1,7,0x10);
          if (puVar4 != (ushort *)0x0) {
            iVar2 = FUN_ffffff8008298b38(param_1,8,1);
            if (iVar2 == 0) {
              FUN_ffffff8008683f08(param_2 + 0xe8);
              FUN_ffffff8008270300(puVar4 + 2,param_2 + 0x118,(long)(int)(*puVar4 - 4));
              FUN_ffffff80086842f0(param_2 + 0xe8);
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xffffffa6;
}

