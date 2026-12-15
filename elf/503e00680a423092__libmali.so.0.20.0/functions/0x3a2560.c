// 功能：功能未能确认；可见返回表达式 bVar6 ^ 1。
// rea decompile_all
// name: FUN_003a2560
// address: 0x3a2560
// body: available
// range: 0x3a2560-0x3a270f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_003a2560(long param_1,uint *param_2,int *param_3,char param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  uint local_10;
  uint local_c;
  
  bVar2 = *(byte *)(param_1 + 0xb9);
  bVar6 = *(byte *)(param_1 + 0xbd) & 3;
  iVar8 = 6;
  if ((*(byte *)(param_1 + 0xbd) & 4) == 0) {
    iVar8 = 1;
  }
  uVar10 = (ulong)(iVar8 * (uint)bVar2);
  lVar9 = param_1 + uVar10 * 0x20;
  *param_3 = *(int *)(lVar9 + 200) << (ulong)(bVar2 & 0x1f);
  uVar11 = (uint)bVar2;
  if (bVar6 < 2) {
    param_3[1] = 0;
    iVar8 = 0;
  }
  else {
    param_3[1] = *(int *)(lVar9 + 0xcc) << (ulong)(uVar11 & 0x1f);
    if (bVar6 == 3) {
      iVar8 = *(int *)(lVar9 + 0xd0) << (ulong)(uVar11 & 0x1f);
    }
    else {
      iVar8 = 0;
    }
  }
  param_3[2] = iVar8;
  if (param_4 == '\0') {
    *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x88);
    param_2[2] = *(uint *)(param_1 + 0x90);
    return 0;
  }
  FUN_00390500(param_3,param_1 + 0x88,param_2);
  cVar5 = FUN_00397820(param_1 + 0x70);
  if (cVar5 != '\0') {
    uVar7 = FUN_00396a60(param_1 + 0x70,0,&local_10);
    lVar9 = *(long *)(param_1 + uVar10 * 0x20 + 0xc0);
    if (lVar9 != 0) {
      uVar3 = *param_2 >> (ulong)(uVar11 & 0x1f);
      uVar4 = param_2[1] >> (ulong)(uVar11 & 0x1f);
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      uVar1 = *(uint *)(lVar9 + 0xb8);
      if (local_c < uVar4) {
        uVar4 = 0;
        if (local_10 != 0) {
          uVar4 = ((local_10 - 1) + uVar3) / local_10;
        }
        if ((uVar4 * uVar7 != uVar1) || ((int)uVar1 < 0)) {
          uVar3 = 0;
          if (uVar7 != 0) {
            uVar3 = uVar1 / uVar7;
          }
          uVar7 = 0;
          if (local_10 != 0) {
            uVar7 = 0xffffffff / local_10;
          }
          if ((uVar3 <= uVar7) && (uVar3 * local_10 <= 0x10000U >> (ulong)(uVar11 & 0x1f))) {
            *param_2 = uVar3 * local_10 << (ulong)(uVar11 & 0x1f);
          }
        }
      }
    }
  }
  bVar6 = FUN_00390580(param_2,param_1 + 0x88);
  return bVar6 ^ 1;
}

