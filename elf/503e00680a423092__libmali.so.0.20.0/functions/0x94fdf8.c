// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0094fdf8
// address: 0x94fdf8
// body: available
// range: 0x94fdf8-0x94ff97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0094fdf8(undefined8 *param_1,undefined8 param_2)

{
  byte bVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined1 auVar11 [12];
  void *local_20;
  uint local_18;
  uint local_10;
  undefined4 uStack_c;
  uint local_8;
  
  cVar3 = *(char *)(param_1 + 2);
  if (cVar3 == '\r') {
    iVar4 = FUN_0074a0f0(param_2,*param_1);
    FUN_00fda758(&local_20,param_1 + 3,iVar4 << 3);
    cVar3 = FUN_00fe1084(&local_20,8);
    if (cVar3 == '\0') {
      uVar5 = 0xffffffff;
    }
    else {
      FUN_00fda678(&local_10,&local_20,8);
      if (local_8 < 0x41) {
        uVar5 = local_10;
      }
      else {
        uVar5 = *(uint *)CONCAT44(uStack_c,local_10);
        operator_delete__((uint *)CONCAT44(uStack_c,local_10));
      }
    }
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
    return uVar5;
  }
  if (cVar3 == '\x06') {
    lVar10 = param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
    uVar5 = FUN_0094fdf8(lVar10);
    if (uVar5 != 0xffffffff) {
      uVar2 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      uVar9 = (uint)uVar2;
      if (uVar9 != 1) {
        lVar8 = 0x18;
        uVar7 = 1;
        do {
          if (lVar10 != *(long *)((long)param_1 + lVar8 + uVar2 * -0x18)) {
            return 0xffffffff;
          }
          uVar7 = uVar7 + 1;
          lVar8 = (ulong)uVar7 * 0x18;
        } while (uVar7 != uVar9);
      }
      return uVar5;
    }
  }
  else if ((byte)(cVar3 - 0xbU) < 2) {
    auVar11 = FUN_00e8f8d0();
    pbVar6 = auVar11._0_8_;
    bVar1 = *pbVar6;
    if (auVar11._8_4_ == 1) {
      return (uint)bVar1;
    }
    if (pbVar6[1] == bVar1) {
      uVar5 = 1;
      do {
        uVar5 = uVar5 + 1;
        if (auVar11._8_4_ == uVar5) {
          return (uint)bVar1;
        }
      } while (pbVar6[uVar5] == bVar1);
    }
  }
  return 0xffffffff;
}

