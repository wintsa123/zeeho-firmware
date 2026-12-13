// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80085a1780
// address: 0xffffff80085a1780
// body: available
// range: 0xffffff80085a1780-0xffffff80085a18db inclusive
// range: 0xffffff80085a18e0-0xffffff80085a18fb inclusive
// range: 0xffffff80085a1900-0xffffff80085a190b inclusive
// range: 0xffffff80085a1910-0xffffff80085a19af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085a1780(long param_1,int param_2,char *param_3)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar8 = *(long *)(param_1 + 0x2a8);
  }
  lVar7 = *(long *)(param_1 + 0x30);
  iVar4 = **(int **)(lVar7 + 0x6f0);
  iVar3 = FUN_ffffff80084f3220();
  if (iVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_anycast_c_ffffff80087ea588,0x3f);
    FUN_ffffff8008271810();
  }
  cVar2 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar7 + 0x48),0xc);
  if (cVar2 == '\0') {
    return -1;
  }
  if (*param_3 == -1) {
    return -0x16;
  }
  iVar3 = FUN_ffffff80085a7ee0(lVar7,param_3,0,0);
  if (iVar3 != 0) {
    return -0x16;
  }
  puVar5 = (undefined8 *)FUN_ffffff80084c5038(param_1,0x20,0x24000c0);
  if (puVar5 == (undefined8 *)0x0) {
    return -0xc;
  }
  puVar5[3] = 0;
  uVar1 = *(undefined8 *)(param_3 + 8);
  *puVar5 = *(undefined8 *)param_3;
  puVar5[1] = uVar1;
  if (param_2 == 0) {
    lVar6 = FUN_ffffff80085b26b0(lVar7,param_3,0,0,0);
    if (lVar6 != 0) {
      lVar7 = *(long *)(lVar6 + 0x18);
      FUN_ffffff80084ec600();
      goto joined_r0xffffff80085a18f0;
    }
    if (iVar4 != 0) {
      lVar7 = FUN_ffffff80084da270(lVar7,1,9);
      goto joined_r0xffffff80085a18f0;
    }
  }
  else {
    lVar7 = FUN_ffffff80084d8d08(lVar7,param_2);
joined_r0xffffff80085a18f0:
    if (lVar7 == 0) {
      iVar4 = -0x13;
      goto LAB_ffffff80085a18ac;
    }
    lVar6 = *(long *)(lVar7 + 0x2f0);
    if (lVar6 == 0) {
      iVar4 = -0x13;
      if (param_2 == 0) {
        iVar4 = -99;
      }
      goto LAB_ffffff80085a18ac;
    }
    iVar4 = *(int *)(lVar6 + 0x130);
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(lVar7 + 0x128);
    iVar3 = FUN_ffffff80085a7c80(param_3,lVar7);
    if (iVar4 != 0 || iVar3 != 0) {
      iVar4 = FUN_ffffff80085a15b8(lVar6,param_3);
      if (iVar4 == 0) {
        puVar5[3] = *(undefined8 *)(lVar8 + 0x60);
        *(undefined8 **)(lVar8 + 0x60) = puVar5;
        return 0;
      }
      goto LAB_ffffff80085a18ac;
    }
  }
  iVar4 = -99;
LAB_ffffff80085a18ac:
  FUN_ffffff80084c4fc0(param_1,puVar5,0x20);
  return iVar4;
}

