// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_004400c0
// address: 0x4400c0
// body: available
// range: 0x4400c0-0x440293 inclusive
// range: 0x4405c4-0x4405f3 inclusive
// range: 0x440670-0x440697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004400c0(char *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  uVar1 = FUN_0050b480(param_2);
  FUN_0050b460(param_2);
  if (uVar1 == 0) goto LAB_0044021c;
  if ((uVar1 < 3) || (uVar1 == 4)) {
    if (*param_1 == '\0') {
      return 0;
    }
    puVar7 = *(undefined8 **)(param_1 + 0x10);
    puVar6 = (undefined8 *)puVar7[3];
    uVar2 = *(uint *)(puVar6 + 1);
    if (uVar2 < 0x3f4) {
LAB_00440138:
      *(uint *)(puVar6 + 1) = uVar2 + 1;
      *(undefined1 *)((long)puVar6 + (ulong)uVar2 + 0xc) = 0x11;
      *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
    }
    else {
      puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
      if (puVar6 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar6 + 1) = 0;
        *puVar6 = 0;
        *(undefined8 **)puVar7[3] = puVar6;
        puVar7[3] = puVar6;
        uVar2 = *(uint *)(puVar6 + 1);
        goto LAB_00440138;
      }
      *(undefined1 *)((long)puVar7 + 0x24) = 1;
    }
    uVar3 = FUN_0050b4a0(param_2);
    iVar4 = FUN_0043d800(param_1,3,uVar3,0,"");
    if (iVar4 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    puVar7 = *(undefined8 **)(param_1 + 0x10);
    puVar6 = (undefined8 *)puVar7[3];
    uVar2 = *(uint *)(puVar6 + 1);
    if (0x3f3 < uVar2) {
      puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
      if (puVar6 == (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar7 + 0x24) = 1;
        goto LAB_004401c0;
      }
      *(undefined4 *)(puVar6 + 1) = 0;
      *puVar6 = 0;
      *(undefined8 **)puVar7[3] = puVar6;
      puVar7[3] = puVar6;
      uVar2 = *(uint *)(puVar6 + 1);
    }
    *(uint *)(puVar6 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar6 + (ulong)uVar2 + 0xc) = 0x19;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  }
LAB_004401c0:
  if (4 < uVar1) {
    if (*param_1 == '\0') {
      return 0;
    }
    puVar7 = *(undefined8 **)(param_1 + 0x10);
    puVar6 = (undefined8 *)puVar7[3];
    uVar1 = *(uint *)(puVar6 + 1);
    if (0x3f3 < uVar1) {
      puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
      if (puVar6 == (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar7 + 0x24) = 1;
        return 1;
      }
      *(undefined4 *)(puVar6 + 1) = 0;
      *puVar6 = 0;
      *(undefined8 **)puVar7[3] = puVar6;
      puVar7[3] = puVar6;
      uVar1 = *(uint *)(puVar6 + 1);
    }
    *(uint *)(puVar6 + 1) = uVar1 + 1;
    *(undefined1 *)((long)puVar6 + (ulong)uVar1 + 0xc) = 0xc;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
    return 1;
  }
LAB_0044021c:
                    /* WARNING: Could not recover jumptable at 0x00440230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)((long)*(short *)(&DAT_011bb950 + (ulong)uVar1 * 2) * 4 + 0x440234))();
  return uVar5;
}

