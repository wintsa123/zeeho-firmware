// 功能：功能未能确认；函数体调用了 FUN_00513ce0、FUN_00512fa0。
// rea decompile_all
// name: FUN_0051d4e0
// address: 0x51d4e0
// body: available
// range: 0x51d4e0-0x51d793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0051d4e0(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
            int param_6)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  
  uVar7 = (ulong)param_5;
  lVar4 = FUN_00513ce0(*param_1,param_3,param_4);
  lVar8 = param_1[0x1e];
  if (lVar8 == 0) {
    bVar2 = false;
  }
  else {
    uVar5 = *(uint *)(lVar8 + 100) & 0xfff8000;
    bVar2 = uVar5 == 0x1000000 || uVar5 == 0x4000000;
  }
  if (lVar4 == 0) {
    FUN_00512fa0(param_1[2]);
  }
  cVar3 = FUN_003ff240(param_1[6],9);
  uVar6 = 7;
  if (cVar3 == '\0') {
    uVar6 = 3;
  }
  uVar5 = 8;
  if (cVar3 == '\0') {
    uVar5 = 4;
  }
  if (uVar5 <= param_5) {
    FUN_00512fc0(param_1[2],0x4b,*(undefined4 *)(param_2 + 0x20),
                 "Invalid layout qualifier (\'location = %d\', maximum allowed value is %d) for variable \'%s\'\n"
                 ,param_5,uVar6,lVar4);
    return 0;
  }
  iVar1 = *(int *)((long)param_1 + uVar7 * 4 + 0xcc);
  if (iVar1 == 0) {
    if (bVar2) {
      if ((*(byte *)(*(long *)(param_2 + 0x30) + 0x13a) & 1) != 0) {
        lVar8 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18));
        goto joined_r0x0051d6ec;
      }
      FUN_0040d000();
    }
    else {
      cVar3 = FUN_0040d000();
      if ((cVar3 == '\0') && (!bVar2)) {
        param_1[uVar7 + 0x1e] = *(undefined8 *)(param_2 + 0x30);
        *(int *)((long)param_1 + uVar7 * 4 + 0xcc) = param_6;
        return 1;
      }
    }
    return 1;
  }
  lVar8 = param_1[uVar7 + 0x1e];
  uVar5 = *(uint *)(lVar8 + 100) & 0xfff8000;
  if (((uVar5 != 0x1000000) && (uVar5 != 0x4000000)) ||
     ((*(byte *)(*(long *)(param_2 + 0x30) + 0x13a) & 1) == 0)) {
    if ((iVar1 == 2) || (param_6 == 2)) {
      FUN_00512fc0(param_1[2],0x4c,*(undefined4 *)(param_2 + 0x20),
                   "Multiple output variables defined. Location must be specified for all outputs.\n"
                  );
      return 0;
    }
    FUN_00512fc0(param_1[2],0x4b,*(undefined4 *)(param_2 + 0x20),
                 "Invalid layout qualifier (\'location = %d\') for variable \'%s\'. Same location value was used earlier\n"
                 ,param_5,lVar4);
    return 0;
  }
  lVar8 = FUN_00513ce0(*param_1,*(undefined8 *)(lVar8 + 0x10),*(undefined8 *)(lVar8 + 0x18));
joined_r0x0051d6ec:
  if (lVar8 == 0) {
    FUN_00512fa0(param_1[2]);
  }
  FUN_00512fc0(param_1[2],0xc,*(undefined4 *)(param_2 + 0x20),
               "It is an error to write to the regular output variable \'%s\' and the local storage block \'%s\'\n"
               ,lVar4,lVar8);
  return 0;
}

