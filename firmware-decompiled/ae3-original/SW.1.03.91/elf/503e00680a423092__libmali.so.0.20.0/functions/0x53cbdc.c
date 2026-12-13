// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0053cbdc
// address: 0x53cbdc
// body: available
// range: 0x53cbdc-0x53cbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0053cbdc(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long lStack_10;
  long lStack_8;
  
  iVar3 = FUN_00540a00(param_2,&lStack_10);
  if (iVar3 == 0) {
    if (lStack_8 == 0) {
      uVar5 = 0x811c9dc5;
    }
    else {
      uVar5 = 0x811c9dc5;
      do {
        lStack_8 = lStack_8 + -1;
        uVar5 = (uVar5 ^ *(byte *)(lStack_10 + lStack_8)) * 0x1000193;
      } while (lStack_8 != 0);
    }
    iVar3 = FUN_0053c380(param_1 + 0x608,param_1 + 0x610,&lStack_10,uVar5);
    lVar6 = *(long *)(param_1 + 0x610);
    lVar1 = lVar6 + (long)iVar3 * 0x30;
    if ((*(char **)(lVar1 + 8) != (char *)0x0) && (*(char **)(lVar1 + 8) != "<dummy>")) {
      uVar7 = *(undefined8 *)(lVar1 + 0x18);
      if (*(int *)(param_1 + 0x618) == iVar3) {
        *(undefined4 *)(param_1 + 0x618) = *(undefined4 *)(lVar1 + 0x20);
        iVar2 = *(int *)(param_1 + 0x61c);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x61c);
      }
      if (iVar2 == iVar3) {
        *(undefined4 *)(param_1 + 0x61c) = *(undefined4 *)(lVar1 + 0x24);
      }
      if (*(int *)(lVar1 + 0x20) != -1) {
        *(undefined4 *)(lVar6 + (long)*(int *)(lVar1 + 0x20) * 0x30 + 0x24) =
             *(undefined4 *)(lVar1 + 0x24);
      }
      if (*(int *)(lVar1 + 0x24) != -1) {
        *(undefined4 *)(*(long *)(param_1 + 0x610) + (long)*(int *)(lVar1 + 0x24) * 0x30 + 0x20) =
             *(undefined4 *)(lVar1 + 0x20);
      }
      if (*(long *)(lVar1 + 0x28) != 0) {
        if (*(code **)(param_1 + 0x630) != (code *)0x0) {
          (**(code **)(param_1 + 0x630))();
        }
        *(undefined8 *)(lVar1 + 0x28) = 0;
      }
      *(undefined8 *)(lVar1 + 0x10) = 7;
      *(char **)(lVar1 + 8) = "<dummy>";
      *(undefined4 *)(lVar6 + (long)iVar3 * 0x30) = 0;
      *(undefined4 *)(lVar1 + 0x20) = 0xffffffff;
      *(undefined4 *)(lVar1 + 0x24) = 0xffffffff;
      uVar4 = 0;
      *(undefined8 *)(lVar1 + 0x18) = 0;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      goto LAB_0053cd24;
    }
  }
  uVar7 = 0;
  uVar4 = 3;
LAB_0053cd24:
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = uVar7;
  }
  return uVar4;
}

