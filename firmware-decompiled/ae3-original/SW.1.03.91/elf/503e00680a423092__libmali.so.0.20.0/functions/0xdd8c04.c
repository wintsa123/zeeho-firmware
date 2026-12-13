// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00dd8c04
// address: 0xdd8c04
// body: available
// range: 0xdd8c04-0xdd8d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00dd8c04(long *param_1,undefined8 param_2,ulong param_3,long param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  
  if (param_4 != 0) {
    uVar2 = *(uint *)(param_4 + 0x28);
    lVar6 = *(long *)(param_4 + 0x18);
    if (uVar2 != 0) {
      uVar5 = (ulong)(uVar2 - 1 & ((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9));
      lVar3 = uVar5 * 0x10;
      if (param_3 == *(ulong *)(lVar6 + lVar3)) {
LAB_00dd8c50:
        if ((lVar6 + lVar3 != lVar6 + (ulong)uVar2 * 0x10) && (*(long *)(lVar6 + lVar3 + 8) != 0)) {
          if (param_5 == '\0') {
            lVar6 = FUN_00dd7ebc(param_1,*param_1,param_2,param_3,0);
            *param_1 = lVar6;
            return lVar6 == 0;
          }
          lVar6 = FUN_00dd7ebc(param_1,*param_1,param_2,param_3,param_4);
          *param_1 = lVar6;
          if (lVar6 == 0) {
            return true;
          }
          if (*(byte *)(lVar6 + 0x10) < 0x18) {
            return false;
          }
          cVar4 = FUN_00eb6d5c(param_4,*(undefined8 *)(lVar6 + 0x28),param_3);
          if (cVar4 != '\0') {
            return *param_1 == 0;
          }
        }
      }
      else if (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar1 = (int)uVar5 + iVar7;
          iVar7 = iVar7 + 1;
          uVar5 = (ulong)(uVar1 & uVar2 - 1);
          lVar3 = uVar5 * 0x10;
          if (param_3 == *(ulong *)(lVar6 + lVar3)) goto LAB_00dd8c50;
        } while (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8);
      }
    }
  }
  *param_1 = 0;
  return true;
}

