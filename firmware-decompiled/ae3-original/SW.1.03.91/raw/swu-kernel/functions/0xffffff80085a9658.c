// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80085a9658
// address: 0xffffff80085a9658
// body: available
// range: 0xffffff80085a9658-0xffffff80085a971b inclusive
// range: 0xffffff80085a9720-0xffffff80085a9733 inclusive
// range: 0xffffff80085a9738-0xffffff80085a9843 inclusive
// range: 0xffffff80085a9848-0xffffff80085a988b inclusive
// range: 0xffffff80085a9890-0xffffff80085a98bb inclusive
// range: 0xffffff80085a98c0-0xffffff80085a98d3 inclusive
// range: 0xffffff80085a98d8-0xffffff80085a992b inclusive
// range: 0xffffff80085a9930-0xffffff80085a994b inclusive
// range: 0xffffff80085a9950-0xffffff80085a997f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80085a9658(undefined8 param_1,uint *param_2,long *param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  uVar10 = (uint)param_4;
  if ((int)uVar10 <= (int)*param_2) {
    if (uVar10 == 2) {
      return param_2[6];
    }
    if (uVar10 == 8) {
      return param_2[7];
    }
    uVar5 = uVar10 + 0x3f;
    if (-1 < (int)uVar10) {
      uVar5 = uVar10;
    }
    return (uint)(*(ulong *)(param_2 + (long)((int)uVar5 >> 6) * 2 + 4) >> (param_4 & 0x3f)) & 1;
  }
  uVar5 = 0;
  switch(param_4 & 0xffffffff) {
  case 0:
    bVar4 = *(long *)(param_2 + 2) != 0;
    goto joined_r0xffffff80085a983c;
  case 1:
    bVar4 = **(long **)(param_2 + 2) == *(long *)*param_3;
    bVar3 = (*(long **)(param_2 + 2))[1] == ((long *)*param_3)[1];
    uVar5 = (uint)(bVar4 && bVar3);
    if (!bVar4 || !bVar3) goto LAB_ffffff80085a97d0;
    goto LAB_ffffff80085a9770;
  case 2:
    iVar6 = (int)param_2[1] >> 0x10;
    if (param_2[1] == 0) {
      iVar6 = -1;
    }
    if (iVar6 < *(int *)((long)param_3 + 0xc)) {
      uVar5 = iVar6 - 0x80;
      param_2[6] = uVar5;
    }
    else {
      uVar5 = -iVar6;
      param_2[6] = uVar5;
    }
    break;
  case 3:
    if ((param_2[1] & 0x1090) == 0) {
      if ((*(uint *)(*(long *)(param_2 + 2) + 0x28) & 0x24) != 0) goto LAB_ffffff80085a97d0;
      uVar5 = 1;
    }
    else {
LAB_ffffff80085a9858:
      uVar5 = 1;
    }
    goto LAB_ffffff80085a9770;
  case 4:
    if (((int)param_3[1] == 0) ||
       ((int)param_3[1] == *(int *)(**(long **)(*(long *)(param_2 + 2) + 0xa0) + 0x128)))
    goto LAB_ffffff80085a9858;
    goto LAB_ffffff80085a97d0;
  case 5:
    iVar6 = FUN_ffffff80085b1b00
                      (param_1,*(long *)(param_2 + 2),param_2[1],
                       *(undefined4 *)(**(long **)(*(long *)(param_2 + 2) + 0xa0) + 0x128));
    bVar4 = (int)param_3[2] == iVar6;
joined_r0xffffff80085a983c:
    uVar5 = (uint)bVar4;
    if (bVar4) goto LAB_ffffff80085a9770;
    goto LAB_ffffff80085a97d0;
  case 6:
    if ((*(uint *)((long)param_3 + 0x14) & 3) == 0) {
      lVar7 = *(long *)(param_2 + 2);
      uVar5 = (uint)(1 < *(int *)(*(long *)(lVar7 + 0xa0) + 0x168));
    }
    else {
      uVar5 = *(uint *)((long)param_3 + 0x14) & 1;
      lVar7 = *(long *)(param_2 + 2);
    }
    uVar5 = *(uint *)(lVar7 + 0x28) & 1 ^ 1 ^ uVar5;
    break;
  case 7:
    uVar5 = (uint)(((*(uint *)*param_3 & 0xf0ffffff) != 0x10000120) !=
                  ((**(uint **)(param_2 + 2) & 0xf0ffffff) == 0x10000120));
    break;
  case 8:
    puVar9 = *(ulong **)(param_2 + 2);
    uVar8 = *puVar9 ^ *(ulong *)*param_3;
    if (uVar8 == 0) {
      uVar5 = 0x80;
      uVar8 = puVar9[1] ^ ((ulong *)*param_3)[1];
      if (uVar8 != 0) {
        iVar6 = 0x7f;
        goto LAB_ffffff80085a9960;
      }
    }
    else {
      iVar6 = 0x3f;
LAB_ffffff80085a9960:
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar5 = (iVar6 + (int)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20)) - 0x3f;
    }
    if ((uint)puVar9[2] < uVar5) {
      uVar5 = (uint)puVar9[2];
    }
    param_2[7] = uVar5;
    break;
  default:
    goto switchD_ffffff80085a96e4_default;
  }
  if (uVar5 == 0) {
LAB_ffffff80085a97d0:
    uVar5 = 0;
  }
  else {
LAB_ffffff80085a9770:
    uVar2 = uVar10 + 0x3f;
    if (-1 < (int)uVar10) {
      uVar2 = uVar10;
    }
    uVar1 = uVar10 & 0x3f;
    if (-1 < (int)-uVar10) {
      uVar1 = -(-uVar10 & 0x3f);
    }
    *(ulong *)(param_2 + (long)((int)uVar2 >> 6) * 2 + 4) =
         *(ulong *)(param_2 + (long)((int)uVar2 >> 6) * 2 + 4) | 1L << ((ulong)uVar1 & 0x3f);
  }
switchD_ffffff80085a96e4_default:
  *param_2 = uVar10;
  return uVar5;
}

