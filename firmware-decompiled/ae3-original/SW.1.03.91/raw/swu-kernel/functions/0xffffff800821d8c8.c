// 功能：功能未能确认；检查 uStack_14 与掩码 0xe0000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800821d8c8
// address: 0xffffff800821d8c8
// body: available
// range: 0xffffff800821d8c8-0xffffff800821d9bb inclusive
// range: 0xffffff800821d9c0-0xffffff800821da43 inclusive
// range: 0xffffff800821da48-0xffffff800821da5b inclusive
// range: 0xffffff800821da60-0xffffff800821dabb inclusive
// range: 0xffffff800821dac0-0xffffff800821daf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800821d8c8
              (undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
              ulong param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined4 local_18;
  uint uStack_14;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff8008186410(param_1,param_4);
  local_10 = 0;
  local_8 = 0;
  lVar7 = *(long *)(*(long *)(param_3 + 0x28) + 0x458);
  uVar2 = FUN_ffffff8008270990();
  if (0xff < uVar2) {
    return -0x24;
  }
  local_8 = uVar4;
  local_10._4_4_ = uVar2;
  lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x2400040,0x138);
  if (lVar5 == 0) {
    return -0xc;
  }
  uVar4 = *(undefined8 *)(param_3 + 0x38);
  uStack_14 = (**(code **)(lVar7 + 0x960))(local_8,local_10._4_4_);
  if ((uStack_14 & 0xe0000000) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_xent_key_init_ffffff80086ba110,0xe8,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  uStack_14 = uStack_14 | 0x60000000;
  local_18 = (undefined4)uVar4;
  iVar3 = FUN_ffffff8008205388(lVar7,&local_18,lVar5,&local_10);
  if (iVar3 != 0) {
    if (iVar3 == -2) {
      iVar3 = -0x3d;
    }
    goto LAB_ffffff800821d998;
  }
  uVar6 = FUN_ffffff800821d830(lVar7,*(undefined8 *)(lVar5 + 0x28));
  iVar3 = (int)uVar6;
  if (0xfffffffffffff000 < uVar6) goto LAB_ffffff800821d998;
  uVar2 = *(uint *)(uVar6 + 0x2a0);
  if (*(long *)(uVar6 + 0x48) != (long)(int)uVar2) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s___ubifs_getxattr_ffffff80086ba120,0x16f,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    uVar2 = *(uint *)(uVar6 + 0x2a0);
  }
  if (*(uint *)(param_3 + 0x238) <= uVar2) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s___ubifs_getxattr_ffffff80086ba120,0x170,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008681820(uVar6 + 0x248);
  if (param_5 == 0) {
LAB_ffffff800821da54:
    iVar3 = *(int *)(uVar6 + 0x2a0);
  }
  else {
    if ((ulong)(long)*(int *)(uVar6 + 0x2a0) <= param_6) {
      FUN_ffffff8008270300(param_5,*(undefined8 *)(uVar6 + 0x2a8));
      goto LAB_ffffff800821da54;
    }
    iVar3 = -0x22;
    FUN_ffffff80082239b8(lVar7,s_buffer_size__zd__xattr_len__d_ffffff80087a0258,param_6);
  }
  FUN_ffffff8008681908(uVar6 + 0x248);
  FUN_ffffff8008179be0(uVar6);
LAB_ffffff800821d998:
  FUN_ffffff8008151e68(lVar5);
  return iVar3;
}

