// 功能：功能未能确认；检查 *puVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084d3038
// address: 0xffffff80084d3038
// body: available
// range: 0xffffff80084d3038-0xffffff80084d3243 inclusive
// range: 0xffffff80084d3248-0xffffff80084d326b inclusive
// range: 0xffffff80084d3270-0xffffff80084d32b3 inclusive
// range: 0xffffff80084d32b8-0xffffff80084d32fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084d3038(long param_1,ulong *param_2)

{
  ulong *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_28;
  undefined8 local_20;
  code *pcStack_18;
  undefined8 ****local_10;
  undefined8 ****ppppuStack_8;
  
  FUN_ffffff8008014090();
  local_10 = &local_10;
  local_28 = 0;
  local_20 = sp_el0;
  pcStack_18 = FUN_ffffff800806e278;
  uVar8 = *param_2;
  ppppuStack_8 = local_10;
  if ((*(int *)(param_1 + 0x14c) < *(int *)(param_1 + 0x128)) &&
     ((pcVar5 = *(code **)(*(long *)(param_1 + 0x28) + 0xc0), pcVar5 == (code *)0x0 ||
      (cVar2 = (*pcVar5)(param_1), cVar2 != '\0')))) {
    uVar4 = FUN_ffffff800827e210();
    uVar6 = (ulong)(uVar4 % 0x32 + 2);
    uVar7 = uVar6;
  }
  else {
    uVar6 = 0;
    uVar7 = uVar8;
  }
  puVar1 = (ulong *)sp_el0;
  if (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x11 & 1) != 0) goto LAB_ffffff80084d3208;
  while (FUN_ffffff800806dc18(*(undefined8 *)(param_1 + 0xf8),&local_28,1),
        *(int *)(param_1 + 0x1ac) == 0) {
    while( true ) {
      if ((*(byte *)(param_1 + 0x222) >> 1 & 1) != 0) goto LAB_ffffff80084d3230;
      if (*param_2 == 0) {
        uVar3 = 0xfffffff5;
        if (uVar8 == 0) {
          FUN_ffffff800826f480(2,*(long *)(param_1 + 0x228) + 8);
        }
        goto LAB_ffffff80084d328c;
      }
      if ((*puVar1 & 1) != 0) {
        uVar3 = 0xfffffe00;
        if (*param_2 != 0x7fffffffffffffff) {
          uVar3 = 0xfffffffc;
        }
        goto LAB_ffffff80084d328c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x11 & 1) != 0) {
        FUN_ffffff800826f450(0,*(long *)(param_1 + 0xf8) + 0x20);
      }
      if ((*(int *)(param_1 + 0x14c) < *(int *)(param_1 + 0x128)) &&
         (((pcVar5 = *(code **)(*(long *)(param_1 + 0x28) + 0xc0), pcVar5 == (code *)0x0 ||
           (cVar2 = (*pcVar5)(param_1), cVar2 != '\0')) && (uVar6 == 0)))) {
        uVar3 = 0;
        goto LAB_ffffff80084d328c;
      }
      FUN_ffffff800826f480(2,*(long *)(param_1 + 0x228) + 8);
      *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + 1;
      FUN_ffffff80084c63a8(param_1);
      if (((*(int *)(param_1 + 0x1ac) == 0) && ((*(byte *)(param_1 + 0x222) >> 1 & 1) == 0)) &&
         (((*(int *)(param_1 + 0x128) <= *(int *)(param_1 + 0x14c) ||
           ((pcVar5 = *(code **)(*(long *)(param_1 + 0x28) + 0xc0), pcVar5 != (code *)0x0 &&
            (cVar2 = (*pcVar5)(param_1), cVar2 == '\0')))) || (uVar6 != 0)))) {
        uVar7 = FUN_ffffff8008682bc0(uVar7);
      }
      FUN_ffffff80084c5920(param_1,0);
      if ((((*(int *)(param_1 + 0x1ac) == 0) && ((*(byte *)(param_1 + 0x222) >> 1 & 1) == 0)) &&
          (*(int *)(param_1 + 0x14c) < *(int *)(param_1 + 0x128))) &&
         (pcVar5 = *(code **)(*(long *)(param_1 + 0x28) + 0xc0), pcVar5 != (code *)0x0)) {
        (*pcVar5)(param_1);
      }
      *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x254) + -1;
      if (uVar6 != 0) {
        if (*param_2 == 0x7fffffffffffffff) {
          uVar7 = 0x7fffffffffffffff;
        }
        else {
          uVar7 = *param_2 - (uVar6 - uVar7);
          if ((long)uVar7 < 0) {
            uVar7 = 0;
          }
        }
      }
      *param_2 = uVar7;
      uVar6 = 0;
      if (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x11 & 1) == 0) break;
LAB_ffffff80084d3208:
      FUN_ffffff800826f480(0,*(long *)(param_1 + 0xf8) + 0x20);
      FUN_ffffff800806dc18(*(undefined8 *)(param_1 + 0xf8),&local_28,1);
      if (*(int *)(param_1 + 0x1ac) != 0) goto LAB_ffffff80084d3230;
    }
  }
LAB_ffffff80084d3230:
  uVar3 = 0xffffffe0;
LAB_ffffff80084d328c:
  FUN_ffffff800806dd70(*(undefined8 *)(param_1 + 0xf8),&local_28);
  return uVar3;
}

