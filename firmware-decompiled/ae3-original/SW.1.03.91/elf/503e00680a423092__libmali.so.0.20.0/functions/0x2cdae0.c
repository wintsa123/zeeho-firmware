// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_002cdae0
// address: 0x2cdae0
// body: available
// range: 0x2cdae0-0x2cdc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002cdae0(long param_1,int param_2,int param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__s;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  size_t __n;
  
  uVar11 = param_3 + 1;
  if (*(int *)(param_1 + 0x98) == 7) {
    uVar11 = uVar11 / 6;
  }
  bVar3 = *(byte *)(param_1 + 0x74);
  uVar5 = *(ushort *)(param_1 + 0x76);
  bVar4 = *(byte *)(param_1 + 0x75);
  uVar2 = param_2 + 1U;
  if (param_2 + 1U < (uint)bVar3) {
    uVar2 = (uint)bVar3;
  }
  if (uVar11 < uVar5) {
    uVar11 = (uint)uVar5;
  }
  if ((uVar5 == uVar11) && (bVar3 == uVar2)) {
    return 1;
  }
  iVar6 = uVar2 * bVar4;
  lVar13 = *(long *)(param_1 + 0x78);
  __n = (ulong)(uVar11 * iVar6) << 3;
  __s = (void *)FUN_003a45c0(param_4 + 0x100,__n);
  if (__s == (void *)0x0) {
    return 0;
  }
  memset(__s,0,__n);
  if (lVar13 != 0) {
    uVar9 = (uint)*(ushort *)(param_1 + 0x76);
    if (*(ushort *)(param_1 + 0x76) != 0) {
      iVar8 = 0;
      uVar12 = 0;
      uVar10 = (uint)*(byte *)(param_1 + 0x74) * (uint)bVar4;
      do {
        iVar7 = uVar10 * uVar12;
        if (uVar10 != 0) {
          uVar9 = 0;
          do {
            uVar10 = uVar9 + iVar7;
            uVar1 = iVar8 + uVar9;
            uVar9 = uVar9 + 1;
            *(undefined8 *)((long)__s + (ulong)uVar1 * 8) =
                 *(undefined8 *)(lVar13 + (ulong)uVar10 * 8);
            uVar10 = (uint)*(byte *)(param_1 + 0x74) * (uint)bVar4;
          } while (uVar9 < uVar10);
          uVar9 = (uint)*(ushort *)(param_1 + 0x76);
        }
        uVar12 = uVar12 + 1;
        iVar8 = iVar8 + iVar6;
      } while (uVar12 < uVar9);
    }
    FUN_003a4640(lVar13);
  }
  *(void **)(param_1 + 0x78) = __s;
  *(char *)(param_1 + 0x74) = (char)uVar2;
  *(short *)(param_1 + 0x76) = (short)uVar11;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return 1;
}

