// 功能：功能未能确认；可见将 3 写入 lVar11 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff80081f6740
// address: 0xffffff80081f6740
// body: available
// range: 0xffffff80081f6740-0xffffff80081f6aa3 inclusive
// range: 0xffffff80081f6aa8-0xffffff80081f6ad3 inclusive
// range: 0xffffff80081f6ad8-0xffffff80081f6b0b inclusive
// range: 0xffffff80081f6b10-0xffffff80081f6b17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f6740(long param_1,long param_2,undefined2 *param_3,long param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined1 uVar9;
  int iVar10;
  long lVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  bVar8 = true;
  FUN_ffffff8008014090();
  if ((*(ulong *)(*(long *)(param_2 + 0x28) + 0x50) & 0x90) == 0) {
    bVar8 = (*(uint *)(param_2 + 0xc) & 0x41) != 0;
  }
  if (*(int *)(param_3 + 0x20) != 0) {
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_delete_xattr_ffffff80086b8990,0x5bf,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
  }
  if (*(int *)(param_2 + 0x248) == 1) {
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_delete_xattr_ffffff80086b8990,0x5c0,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar5 = *(int *)(param_2 + 0x2a0);
  iVar2 = *(int *)(param_4 + 4) + 0x39;
  uVar4 = *(int *)(param_4 + 4) + 0x40U & 0xfffffff8;
  iVar3 = (iVar5 + 0xa7U & 0xfffffff8) + uVar4 + 0xa0;
  lVar11 = FUN_ffffff8008150d68((long)iVar3,0x2408040);
  if (lVar11 == 0) {
    return -0xc;
  }
  iVar10 = FUN_ffffff80081f3fb8(param_1,1,iVar3);
  if (iVar10 != 0) {
    FUN_ffffff8008151e68(lVar11);
    return iVar10;
  }
  uVar6 = *(undefined4 *)(param_4 + 4);
  pcVar12 = *(code **)(param_1 + 0x960);
  *(undefined1 *)(lVar11 + 0x14) = 3;
  uVar13 = *(undefined8 *)(param_2 + 0x38);
  uStack_14 = (*pcVar12)(*(undefined8 *)(param_4 + 8),uVar6);
  if ((uStack_14 & 0xe0000000) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_xent_key_init_ffffff80086b88b0,0xe8,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  uVar7 = *param_3;
  uStack_14 = uStack_14 | 0x60000000;
  local_18 = (undefined4)uVar13;
  *(undefined4 *)(lVar11 + 0x18) = local_18;
  *(uint *)(lVar11 + 0x1c) = uStack_14;
  lVar1 = lVar11 + (int)uVar4;
  *(undefined8 *)(lVar11 + 0x20) = 0;
  *(undefined8 *)(lVar11 + 0x28) = 0;
  uVar9 = FUN_ffffff80081f4480(uVar7);
  *(undefined1 *)(lVar11 + 0x31) = uVar9;
  uVar4 = *(uint *)(param_4 + 4);
  uVar13 = *(undefined8 *)(param_4 + 8);
  *(short *)(lVar11 + 0x32) = (short)uVar4;
  FUN_ffffff8008270300(lVar11 + 0x38,uVar13,(ulong)uVar4);
  *(undefined1 *)(lVar11 + (ulong)uVar4 + 0x38) = 0;
  *(undefined1 *)(lVar11 + 0x30) = 0;
  *(undefined4 *)(lVar11 + 0x34) = 0;
  FUN_ffffff8008200580(param_1,lVar11,iVar2,0);
  FUN_ffffff80081f4360(param_1,lVar1,param_3,0);
  FUN_ffffff80081f4360(param_1,lVar1 + 0xa0,param_2,1);
  iVar10 = FUN_ffffff80081f4550(param_1 + 0x368,lVar11,iVar3,&local_20,&local_1c,bVar8);
  if (iVar10 == 0 && bVar8 == false) {
    FUN_ffffff8008201c30(*(long *)(param_1 + 0x368) + 0xd8,*(undefined8 *)(param_2 + 0x38));
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
    FUN_ffffff8008151e68(lVar11);
  }
  else {
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
    FUN_ffffff8008151e68(lVar11);
    if (iVar10 != 0) goto LAB_ffffff80081f68fc;
  }
  iVar10 = FUN_ffffff80082059d8(param_1,&local_18,param_4);
  if (iVar10 == 0) {
    iVar10 = FUN_ffffff8008217418(param_1,local_20,0x80000001,iVar2,0,0);
    if (iVar10 == 0) {
      local_10 = (undefined4)*(undefined8 *)(param_3 + 0x1c);
      uStack_c = 0;
      uStack_4 = 0xffffffff;
      local_8 = local_10;
      iVar10 = FUN_ffffff8008205d20(param_1,&local_10,&local_8);
      if (iVar10 == 0) {
        iVar10 = FUN_ffffff8008217418(param_1,local_20,0x80000001,0xa0,0,0);
        if (iVar10 == 0) {
          local_10 = (undefined4)*(undefined8 *)(param_2 + 0x38);
          uStack_c = 0;
          iVar10 = FUN_ffffff80082054e0
                             (param_1,&local_10,local_20,(iVar3 + local_1c) - (iVar5 + 0xa0));
          if (iVar10 == 0) {
            FUN_ffffff8008071a08(param_1 + 0x398);
            FUN_ffffff8008683b40(param_2 + 0x270);
            *(undefined8 *)(param_2 + 0x278) = *(undefined8 *)(param_2 + 0x280);
            FUN_ffffff8008683fb8(param_2 + 0x270);
            if ((*(byte *)(param_2 + 0x244) & 1) != 0) {
              FUN_ffffff800820e178(param_1,param_2);
            }
            *(byte *)(param_2 + 0x244) = *(byte *)(param_2 + 0x244) & 0xfe;
            return 0;
          }
        }
      }
    }
  }
LAB_ffffff80081f68fc:
  FUN_ffffff80081ffbc8(param_1,iVar10);
  FUN_ffffff8008071a08(param_1 + 0x398);
  return iVar10;
}

