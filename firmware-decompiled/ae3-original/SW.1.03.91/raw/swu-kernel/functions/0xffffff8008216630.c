// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008216630
// address: 0xffffff8008216630
// body: available
// range: 0xffffff8008216630-0xffffff80082166c3 inclusive
// range: 0xffffff80082166c8-0xffffff8008216713 inclusive
// range: 0xffffff8008216718-0xffffff8008216733 inclusive
// range: 0xffffff8008216738-0xffffff8008216803 inclusive
// range: 0xffffff8008216808-0xffffff8008216823 inclusive
// range: 0xffffff8008216828-0xffffff800821688b inclusive
// range: 0xffffff8008216890-0xffffff80082168c3 inclusive
// range: 0xffffff80082168c8-0xffffff800821691b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008216630(long param_1,int *param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  switch(param_3) {
  case 0:
switchD_ffffff80082166dc_caseD_0:
    lVar6 = *(long *)(param_1 + 0xd30);
    param_3 = 0;
    *(int **)(lVar6 + 8) = param_2 + 4;
    *(long *)(param_2 + 4) = lVar6;
    *(long *)(param_2 + 6) = param_1 + 0xd30;
    *(int **)(param_1 + 0xd30) = param_2 + 4;
    break;
  case 1:
  case 2:
  case 3:
    lVar6 = param_1 + (long)(int)param_3 * 0x10;
    iVar4 = *(int *)(lVar6 + 0xce8);
    lVar2 = param_1 + ((long)(int)(param_3 - 1) + 0xcf) * 0x10;
    if (iVar4 < *(int *)(lVar6 + 0xcec)) {
      *(int *)(lVar6 + 0xce8) = iVar4 + 1;
      param_2[4] = iVar4;
      *(int **)(*(long *)(lVar6 + 0xce0) + (long)iVar4 * 8) = param_2;
    }
    else {
      uVar1 = ((uint)((ulong)param_2 >> 4) & 0x7f) + 0x7f;
      if (iVar4 <= (int)uVar1) {
        lVar8 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_add_to_lpt_heap_ffffff80086b9ef8,0xc0,
                   *(undefined4 *)(lVar8 + 0x408));
        FUN_ffffff8008271810();
      }
      iVar4 = *param_2;
      if (param_3 == 2) {
        lVar8 = (ulong)uVar1 << 3;
        iVar4 = iVar4 + param_2[1];
        piVar3 = *(int **)(*(long *)(param_1 + 0xd00) + (ulong)uVar1 * 8);
        iVar5 = *piVar3;
LAB_ffffff80082168e4:
        iVar5 = iVar5 + piVar3[1];
      }
      else {
        if (param_3 != 3) {
          iVar4 = param_2[1];
        }
        lVar8 = (ulong)uVar1 << 3;
        piVar3 = *(int **)(*(long *)(lVar6 + 0xce0) + (ulong)uVar1 * 8);
        iVar5 = *piVar3;
        if (param_3 == 2) goto LAB_ffffff80082168e4;
        if (param_3 != 3) {
          iVar5 = piVar3[1];
        }
      }
      if (iVar4 <= iVar5) {
        FUN_ffffff8008216468(param_1,lVar2,param_3,0xffffffff);
        goto switchD_ffffff80082166dc_caseD_0;
      }
      piVar3[2] = piVar3[2] & 0xfffffff0;
      lVar7 = *(long *)(param_1 + 0xd30);
      *(int **)(lVar7 + 8) = piVar3 + 4;
      *(long *)(piVar3 + 4) = lVar7;
      *(long *)(piVar3 + 6) = param_1 + 0xd30;
      *(int **)(param_1 + 0xd30) = piVar3 + 4;
      param_2[4] = uVar1;
      *(int **)(*(long *)(lVar6 + 0xce0) + lVar8) = param_2;
    }
    FUN_ffffff8008214e90(lVar2,param_2,param_3);
    FUN_ffffff8008216468(param_1,lVar2,param_3,param_2[4]);
    break;
  case 4:
    lVar6 = *(long *)(param_1 + 0xd40);
    *(int **)(lVar6 + 8) = param_2 + 4;
    *(long *)(param_2 + 4) = lVar6;
    *(long *)(param_2 + 6) = param_1 + 0xd40;
    *(int **)(param_1 + 0xd40) = param_2 + 4;
    break;
  case 5:
    lVar6 = *(long *)(param_1 + 0xd50);
    *(int **)(lVar6 + 8) = param_2 + 4;
    *(long *)(param_2 + 4) = lVar6;
    *(long *)(param_2 + 6) = param_1 + 0xd50;
    *(int **)(param_1 + 0xd50) = param_2 + 4;
    *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
    break;
  case 6:
    lVar6 = *(long *)(param_1 + 0xd60);
    *(int **)(lVar6 + 8) = param_2 + 4;
    *(long *)(param_2 + 4) = lVar6;
    *(long *)(param_2 + 6) = param_1 + 0xd60;
    *(int **)(param_1 + 0xd60) = param_2 + 4;
    break;
  default:
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_add_to_cat_ffffff80086b9f08,0x12d,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
  }
  param_2[2] = param_2[2] & 0xfffffff0U | param_3;
  iVar4 = *(int *)(param_1 + 0xd74) + 1;
  *(int *)(param_1 + 0xd74) = iVar4;
  if (*(int *)(param_1 + 0x944) < iVar4) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_add_to_cat_ffffff80086b9f08,0x133,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
    return;
  }
  return;
}

