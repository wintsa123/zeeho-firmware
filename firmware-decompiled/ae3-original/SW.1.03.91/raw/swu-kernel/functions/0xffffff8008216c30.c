// 功能：功能未能确认；可见将 param_5 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff8008216c30
// address: 0xffffff8008216c30
// body: available
// range: 0xffffff8008216c30-0xffffff8008216ef3 inclusive
// range: 0xffffff8008216ef8-0xffffff8008216f33 inclusive
// range: 0xffffff8008216f38-0xffffff8008216f7b inclusive
// range: 0xffffff8008216f80-0xffffff8008216f8b inclusive
// range: 0xffffff8008216f90-0xffffff8008216fab inclusive
// range: 0xffffff8008216fb0-0xffffff8008216fc3 inclusive
// range: 0xffffff8008216fc8-0xffffff80082170e3 inclusive
// range: 0xffffff80082170e8-0xffffff80082171e3 inclusive
// range: 0xffffff80082171e8-0xffffff8008217203 inclusive
// range: 0xffffff8008217208-0xffffff8008217223 inclusive
// range: 0xffffff8008217228-0xffffff800821725b inclusive
// range: 0xffffff8008217260-0xffffff800821728b inclusive
// range: 0xffffff8008217290-0xffffff80082172bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong * FUN_ffffff8008216c30
                  (long param_1,ulong *param_2,int param_3,int param_4,uint param_5,int param_6)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong *puVar6;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0xc80) == 1) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x224,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x226,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    iVar3 = *(int *)(param_1 + 0xd70);
    if (iVar3 < 0) goto LAB_ffffff8008217118;
LAB_ffffff8008216c90:
    if (iVar3 <= *(int *)(param_1 + 0x944)) goto LAB_ffffff8008216c9c;
LAB_ffffff8008217150:
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x228,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    iVar3 = *(int *)(param_1 + 0x9cc);
    if (iVar3 < 0) goto LAB_ffffff8008217180;
LAB_ffffff8008216ca4:
    if (*(int *)(param_1 + 0x9c8) < iVar3) {
LAB_ffffff80082171b8:
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x22a,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0xd70);
    if (-1 < iVar3) goto LAB_ffffff8008216c90;
LAB_ffffff8008217118:
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x227,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    if (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0xd70)) goto LAB_ffffff8008217150;
LAB_ffffff8008216c9c:
    iVar3 = *(int *)(param_1 + 0x9cc);
    if (-1 < iVar3) goto LAB_ffffff8008216ca4;
LAB_ffffff8008217180:
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x229,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    if (*(int *)(param_1 + 0x9c8) < *(int *)(param_1 + 0x9cc)) goto LAB_ffffff80082171b8;
  }
  if (((*(ulong *)(param_1 + 0x9d8) & 7) == 0) && ((*(ulong *)(param_1 + 0x9e0) & 7) == 0)) {
    if ((*(ulong *)(param_1 + 0x9f0) & 7) != 0) goto LAB_ffffff8008217014;
LAB_ffffff8008216cd4:
    if ((*(ulong *)(param_1 + 0x9f8) & 7) != 0) goto LAB_ffffff8008217014;
    if ((*(ulong *)(param_1 + 0x9e8) & 7) != 0) goto LAB_ffffff8008217048;
LAB_ffffff8008216cec:
    if (param_3 == -0x7fffffff || -1 < param_3) goto LAB_ffffff8008216cfc;
LAB_ffffff8008217080:
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x22e,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    if (param_4 != -0x7fffffff && param_4 < 0) goto LAB_ffffff80082170b8;
  }
  else {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x22b,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    if ((*(ulong *)(param_1 + 0x9f0) & 7) == 0) goto LAB_ffffff8008216cd4;
LAB_ffffff8008217014:
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x22c,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    if ((*(ulong *)(param_1 + 0x9e8) & 7) == 0) goto LAB_ffffff8008216cec;
LAB_ffffff8008217048:
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x22d,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    if (param_3 != -0x7fffffff && param_3 < 0) goto LAB_ffffff8008217080;
LAB_ffffff8008216cfc:
    if (param_4 != -0x7fffffff && param_4 < 0) {
LAB_ffffff80082170b8:
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x22f,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  uVar2 = (ulong)(*(uint *)((long)param_2 + 0xc) - *(int *)(param_1 + 0x948)) & 3;
  if ((((uint)param_2[uVar2 * -4 + -3] >> 2 & 1) == 0) && ((param_2[uVar2 * -4 + -3] & 1) != 0)) {
    puVar6 = (ulong *)FUN_ffffff8008213e18(param_1);
    if (param_2 != puVar6) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x236,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  else {
    param_2 = (ulong *)FUN_ffffff8008213e18(param_1);
    if ((ulong *)0xfffffffffffff000 < param_2) {
      return param_2;
    }
  }
  if ((*param_2 & 0x700000007) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_change_lp_ffffff80086b9f50,0x238,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008683b40(param_1 + 0x9c0);
  uVar4 = (uint)param_2[1];
  if (((uVar4 >> 4 & 1) != 0) && ((uint)*param_2 == *(uint *)(param_1 + 0x984))) {
    *(int *)(param_1 + 0x9cc) = *(int *)(param_1 + 0x9cc) + -1;
    uVar4 = (uint)param_2[1];
  }
  if ((uVar4 >> 5 & 1) == 0) {
    iVar3 = (uint)*param_2 + *(uint *)((long)param_2 + 4);
    if (iVar3 < *(int *)(param_1 + 0xa68)) {
      *(long *)(param_1 + 0x9f0) = *(long *)(param_1 + 0x9f0) - (long)iVar3;
    }
    else {
      iVar5 = FUN_ffffff80082153d0(param_1,iVar3);
      *(long *)(param_1 + 0x9f8) = *(long *)(param_1 + 0x9f8) - (long)iVar5;
    }
    *(long *)(param_1 + 0x9e8) =
         *(long *)(param_1 + 0x9e8) - (long)(*(int *)(param_1 + 0x984) - iVar3);
  }
  if (param_3 != -0x7fffffff) {
    uVar4 = param_3 + 7U & 0xfffffff8;
    *(long *)(param_1 + 0x9d8) = *(long *)(param_1 + 0x9d8) + (long)(int)(uVar4 - (uint)*param_2);
    if (uVar4 == *(uint *)(param_1 + 0x984)) {
      if (uVar4 == (uint)*param_2) goto LAB_ffffff8008216dec;
      *(int *)(param_1 + 0x9c8) = *(int *)(param_1 + 0x9c8) + 1;
      *(uint *)param_2 = uVar4;
    }
    else if (*(uint *)(param_1 + 0x984) == (uint)*param_2) {
      *(int *)(param_1 + 0x9c8) = *(int *)(param_1 + 0x9c8) + -1;
      *(uint *)param_2 = uVar4;
    }
    else {
LAB_ffffff8008216dec:
      *(uint *)param_2 = uVar4;
    }
  }
  if (param_4 != -0x7fffffff) {
    uVar4 = param_4 + 7U & 0xfffffff8;
    *(long *)(param_1 + 0x9e0) =
         *(long *)(param_1 + 0x9e0) + (long)(int)(uVar4 - *(uint *)((long)param_2 + 4));
    *(uint *)((long)param_2 + 4) = uVar4;
  }
  if (param_5 == 0x80000001) {
    param_5 = (uint)param_2[1];
    uVar4 = param_5 & 0x20;
  }
  else {
    if (((uint)param_2[1] >> 5 & 1) == 0) {
      uVar4 = param_5 & 0x20;
      if ((param_5 >> 5 & 1) != 0) {
        *(int *)(param_1 + 0x9d0) = *(int *)(param_1 + 0x9d0) + 1;
        *(uint *)(param_2 + 1) = param_5;
        goto LAB_ffffff8008216e4c;
      }
    }
    else if ((param_5 >> 5 & 1) == 0) {
      *(int *)(param_1 + 0x9d0) = *(int *)(param_1 + 0x9d0) + -1;
    }
    uVar4 = param_5 & 0x20;
    *(uint *)(param_2 + 1) = param_5;
  }
LAB_ffffff8008216e4c:
  if (uVar4 == 0) {
    iVar3 = (uint)*param_2 + *(uint *)((long)param_2 + 4);
    if (iVar3 < *(int *)(param_1 + 0xa68)) {
      *(long *)(param_1 + 0x9f0) = *(long *)(param_1 + 0x9f0) + (long)iVar3;
    }
    else {
      iVar5 = FUN_ffffff80082153d0(param_1,iVar3);
      *(long *)(param_1 + 0x9f8) = *(long *)(param_1 + 0x9f8) + (long)iVar5;
    }
    *(long *)(param_1 + 0x9e8) =
         *(long *)(param_1 + 0x9e8) + (long)(*(int *)(param_1 + 0x984) - iVar3);
    param_5 = (uint)param_2[1];
  }
  if (((param_5 >> 4 & 1) != 0) && ((uint)*param_2 == *(uint *)(param_1 + 0x984))) {
    *(int *)(param_1 + 0x9cc) = *(int *)(param_1 + 0x9cc) + 1;
    param_5 = (uint)param_2[1];
  }
  param_5 = param_5 & 0xf;
  uVar4 = FUN_ffffff80082152d8(param_1,param_2);
  if (param_5 == uVar4) {
    if (param_5 - 1 < 3) {
      FUN_ffffff8008214f68
                (param_1 + ((long)(int)(param_5 - 1) + 0xcf) * 0x10,param_2,(uint)param_2[2],param_5
                );
    }
  }
  else {
    FUN_ffffff8008216920(param_1,param_2,param_5);
    FUN_ffffff8008216630(param_1,param_2,uVar4);
  }
  *(int *)(param_1 + 0xbf8) = *(int *)(param_1 + 0xbf8) + param_6;
  FUN_ffffff8008683fb8(param_1 + 0x9c0);
  return param_2;
}

