// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008084fb0
// address: 0xffffff8008084fb0
// body: available
// range: 0xffffff8008084fb0-0xffffff800808504b inclusive
// range: 0xffffff8008085050-0xffffff80080850fb inclusive
// range: 0xffffff8008085100-0xffffff8008085143 inclusive
// range: 0xffffff8008085148-0xffffff80080851b3 inclusive
// range: 0xffffff80080851b8-0xffffff80080851bb inclusive
// range: 0xffffff80080851c8-0xffffff80080851d3 inclusive
// range: 0xffffff80080851d8-0xffffff8008085223 inclusive
// range: 0xffffff8008085228-0xffffff80080852b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008084fb0(long *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  uint *puVar8;
  code *pcVar9;
  uint local_c;
  ulong local_8;
  
  FUN_ffffff8008014090();
  local_c = 0;
  if (*param_1 == 0) {
    lVar4 = _DAT_ffffff8008aaaed8;
    if (_DAT_ffffff8008aaaed8 == 0) {
LAB_ffffff8008085208:
      pcVar7 = s_<no_node>_ffffff800878b5b0;
LAB_ffffff8008085210:
      FUN_ffffff80080fcfec(&DAT_ffffff800878b5c0,pcVar7);
      return 0;
    }
  }
  else {
    lVar4 = FUN_ffffff8008083b58(param_1,1);
    if (lVar4 == 0) {
      lVar4 = FUN_ffffff8008083b58(param_1,0);
      if (lVar4 == 0) {
        piVar6 = (int *)*param_1;
        if ((((piVar6 != (int *)0x0) && (piVar6 < (int *)0xfffffffffffff001)) && (*piVar6 == 1)) &&
           (piVar6 != (int *)0x20)) {
          pcVar7 = *(char **)(piVar6 + -2);
          goto LAB_ffffff8008085210;
        }
        goto LAB_ffffff8008085208;
      }
    }
  }
  pcVar9 = *(code **)(*(long *)(lVar4 + 0x18) + 0x48);
  if (pcVar9 == (code *)0x0) {
    pcVar9 = *(code **)(*(long *)(lVar4 + 0x18) + 0x20);
    if (pcVar9 != (code *)0x0) {
      piVar6 = (int *)*param_1;
      if (((piVar6 == (int *)0x0) || ((int *)0xfffffffffffff000 < piVar6)) || (*piVar6 != 1)) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = piVar6 + -8;
      }
      iVar1 = (*pcVar9)(lVar4,piVar6,(long)param_1 + 0xc,(int)param_1[1],&local_8,&local_c);
      goto LAB_ffffff800808500c;
    }
    local_8 = (ulong)*(uint *)((long)param_1 + 0xc);
  }
  else {
    iVar1 = (*pcVar9)(lVar4,param_1,&local_8,&local_c);
LAB_ffffff800808500c:
    if (iVar1 != 0) {
      return 0;
    }
  }
  if ((local_c & 0xfffffff0) != 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80080851bc);
    (*pcVar9)();
  }
  iVar1 = FUN_ffffff8008084320(lVar4,local_8);
  if (iVar1 == 0) {
    if ((*(uint *)(lVar4 + 0x28) & 1) == 0) {
      iVar2 = FUN_ffffff8008084828(lVar4,local_8);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = FUN_ffffff8008084af8(lVar4,0xffffffff,1,0xffffffff,param_1,0,0);
      if (iVar2 < 1) {
        return 0;
      }
    }
    lVar5 = FUN_ffffff8008080388(iVar2);
    if (lVar5 != 0) {
      puVar8 = *(uint **)(lVar5 + 0x10);
LAB_ffffff8008085084:
      *puVar8 = *puVar8 & 0xfffffff0;
      **(uint **)(lVar5 + 0x10) = **(uint **)(lVar5 + 0x10) | local_c & 0xf;
      return iVar2;
    }
    if ((*(uint *)(lVar4 + 0x28) & 1) == 0) {
      iVar1 = 0;
      FUN_ffffff8008084f30(iVar2);
    }
    else {
      FUN_ffffff8008084da8(iVar2,1);
    }
  }
  else if (local_c != 0) {
    lVar4 = FUN_ffffff8008080388();
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = **(uint **)(lVar4 + 0x10) & 0xf;
    }
    if (local_c != uVar3) {
      lVar4 = FUN_ffffff8008080388(iVar1);
      if ((lVar4 == 0) || ((**(uint **)(lVar4 + 0x10) & 0xf) == 0)) {
        lVar5 = FUN_ffffff8008080388(iVar1);
        if (lVar5 == 0) {
          return 0;
        }
        puVar8 = *(uint **)(lVar5 + 0x10);
        iVar2 = iVar1;
        goto LAB_ffffff8008085084;
      }
      piVar6 = (int *)*param_1;
      if ((((piVar6 == (int *)0x0) || ((int *)0xfffffffffffff000 < piVar6)) || (*piVar6 != 1)) ||
         (piVar6 == (int *)0x20)) {
        pcVar7 = s_<no_node>_ffffff800878b5b0;
      }
      else {
        pcVar7 = *(char **)(piVar6 + -2);
      }
      iVar1 = 0;
      FUN_ffffff80080fcfec(&DAT_ffffff800878b5e8,local_8,pcVar7);
    }
  }
  return iVar1;
}

