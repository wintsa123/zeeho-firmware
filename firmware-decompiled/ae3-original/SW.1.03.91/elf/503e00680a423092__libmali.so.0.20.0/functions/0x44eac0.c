// 功能：功能未能确认；函数体调用了 FUN_004d0b00、FUN_004d0ba0。
// rea decompile_all
// name: FUN_0044eac0
// address: 0x44eac0
// body: available
// range: 0x44eac0-0x44ed1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0044eac0(undefined8 param_1,long param_2,undefined8 param_3,char param_4,undefined1 *param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auStack_20 [32];
  
  FUN_004d0b00(param_3,auStack_20);
  lVar7 = 0;
  while (lVar4 = FUN_004d0ba0(auStack_20), lVar4 != 0) {
    uVar1 = *(uint *)(lVar4 + 0x48);
    if ((uVar1 != 0x4a) && (uVar1 != 0x43)) {
      if (lVar7 != 0) {
        return 1;
      }
      lVar7 = lVar4;
      if ((uVar1 & 0xfffffffd) != 0x25) {
        return 1;
      }
    }
  }
  if (((lVar7 == 0) || (lVar4 = FUN_004c8ea0(lVar7,0), *(int *)(lVar4 + 0x48) != 0x43)) ||
     (cVar2 = FUN_004cf240(lVar4,0xffffffffffffffff), cVar2 == '\0')) {
    return 1;
  }
  lVar4 = FUN_004d4d60(param_2);
  if (param_4 != '\0') {
    lVar4 = FUN_004d1660(param_1,param_2,0x72,*(undefined4 *)(lVar4 + 0x44),lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004b2b80(param_1,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
  }
  FUN_004d47c0(lVar7,0,lVar4);
  FUN_004d0b00(param_2,auStack_20);
  while (lVar4 = FUN_004d0ba0(auStack_20), lVar4 != 0) {
    if ((((*(byte *)(lVar4 + 0x40) & 1) != 0) && (*(long *)(lVar4 + 0x38) == 0)) &&
       (lVar4 = FUN_004c9c00(*(undefined8 *)(param_2 + 0x30),lVar4,lVar7), lVar4 == 0)) {
      return 0;
    }
  }
  FUN_004cfa80(lVar7,param_2);
  lVar4 = FUN_004c8ea0(lVar7,1);
  lVar5 = FUN_004c8ea0(lVar7,2);
  uVar6 = FUN_004d34e0(lVar4);
  FUN_004d08c0(uVar6,param_2);
  FUN_004d47c0(lVar7,1,uVar6);
  if (lVar5 == lVar4) {
    FUN_004d47c0(lVar7,2,uVar6);
  }
  else {
    uVar6 = FUN_004d34e0(lVar5);
    FUN_004d08c0(uVar6,param_2);
    FUN_004d47c0(lVar7,2,uVar6);
  }
  if (*(int *)(lVar7 + 0x48) != 0x27) {
    return 1;
  }
  if (*(int *)(lVar4 + 0x48) != 0x43) {
    return 1;
  }
  cVar2 = FUN_004cf6e0(lVar4,0);
  if (cVar2 == '\0') {
    return 1;
  }
  if (lVar4 != lVar5) {
    if (*(int *)(lVar5 + 0x48) != 0x43) {
      return 1;
    }
    cVar2 = FUN_004cf6e0(lVar5,0);
    if (cVar2 == '\0') {
      return 1;
    }
  }
  lVar7 = FUN_004cb140(param_1,param_2,param_4,1);
  if (lVar7 == 0) {
    return 0;
  }
  iVar3 = FUN_004d4dc0(param_2,lVar7);
  if (iVar3 == 0) {
    return 0;
  }
  *param_5 = 1;
  return 1;
}

