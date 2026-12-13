// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_003ebce0
// address: 0x3ebce0
// body: available
// range: 0x3ebce0-0x3ebfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003ebce0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  undefined8 local_180 [48];
  
  uVar1 = *(uint *)*param_1 & 0x3f;
  uVar7 = ((uint *)*param_1)[1] >> 8 & 7;
  FUN_003ed520(uVar1);
  uVar5 = 1;
  switch(uVar7) {
  case 0:
    local_180[0x10] = 0;
    local_180[0x20] = 0;
    iVar2 = FUN_0051b1a0(param_1,uVar1,param_3,local_180 + 0x20,local_180 + 0x10);
    if ((iVar2 != 0) && (lVar8 = FUN_003e9ee0(param_1,param_2,local_180[0x20]), lVar8 != 0)) {
      local_180[0] = local_180[0x10];
LAB_003ebd80:
      iVar2 = FUN_0051bb40(param_1,uVar1,lVar8,local_180[0],param_3);
joined_r0x003ebed8:
      if (iVar2 != 0) {
        return 1;
      }
    }
    break;
  case 1:
  case 3:
  case 5:
    local_180[0] = 0;
    local_180[1] = 0;
    local_180[2] = 0;
    local_180[3] = 0;
    local_180[0x14] = 0;
    local_180[0x15] = 0;
    local_180[4] = 0;
    local_180[5] = 0;
    local_180[6] = 0;
    local_180[7] = 0;
    local_180[0x16] = 0;
    local_180[0x17] = 0;
    local_180[8] = 0;
    local_180[9] = 0;
    local_180[10] = 0;
    local_180[0xb] = 0;
    local_180[0x18] = 0;
    local_180[0x19] = 0;
    local_180[0xc] = 0;
    local_180[0xd] = 0;
    local_180[0xe] = 0;
    local_180[0xf] = 0;
    local_180[0x1a] = 0;
    local_180[0x1b] = 0;
    local_180[0x10] = 0;
    local_180[0x11] = 0;
    local_180[0x12] = 0;
    local_180[0x13] = 0;
    local_180[0x1c] = 0;
    local_180[0x1d] = 0;
    local_180[0x1e] = 0;
    local_180[0x1f] = 0;
    local_180[0x20] = 0;
    local_180[0x21] = 0;
    local_180[0x22] = 0;
    local_180[0x23] = 0;
    local_180[0x24] = 0;
    local_180[0x25] = 0;
    local_180[0x26] = 0;
    local_180[0x27] = 0;
    local_180[0x28] = 0;
    local_180[0x29] = 0;
    local_180[0x2a] = 0;
    local_180[0x2b] = 0;
    local_180[0x2c] = 0;
    local_180[0x2d] = 0;
    local_180[0x2e] = 0;
    local_180[0x2f] = 0;
    iVar2 = FUN_0051ab60(param_1);
    iVar3 = FUN_0051b600(param_1,uVar1,param_3,local_180,local_180 + 0x10,iVar2);
    if (iVar3 != 0) {
      if (iVar2 != 0) {
        lVar8 = 0;
        do {
          uVar5 = FUN_003e9ee0(param_1,param_2,*(undefined8 *)((long)local_180 + lVar8));
          *(undefined8 *)((long)local_180 + lVar8 + 0x100) = uVar5;
          lVar8 = lVar8 + 8;
        } while (lVar8 != ((ulong)(iVar2 - 1) + 1) * 8);
      }
      iVar2 = FUN_0051c320(param_1,uVar1,param_3,local_180 + 0x20,local_180 + 0x10,iVar2);
      goto joined_r0x003ebed8;
    }
    break;
  case 2:
  case 4:
    local_180[0x14] = 0;
    local_180[0x15] = 0;
    uVar6 = 4;
    if (uVar7 != 2) {
      uVar6 = 8;
    }
    local_180[0x10] = 0;
    local_180[0x11] = 0;
    local_180[0x12] = 0;
    local_180[0x13] = 0;
    local_180[0x16] = 0;
    local_180[0x17] = 0;
    local_180[0x20] = 0;
    local_180[0x21] = 0;
    local_180[0x22] = 0;
    local_180[0x23] = 0;
    local_180[0x24] = 0;
    local_180[0x25] = 0;
    local_180[0x26] = 0;
    local_180[0x27] = 0;
    uVar4 = FUN_0051ab60(param_1,4);
    iVar2 = FUN_0051b600(param_1,uVar1,param_3,local_180 + 0x10,local_180 + 0x20,uVar4);
    if (((iVar2 != 0) &&
        (lVar8 = FUN_0051abe0(param_1,local_180 + 0x10,local_180,uVar6), lVar8 != 0)) &&
       (lVar8 = FUN_003e9ee0(param_1,param_2,lVar8), lVar8 != 0)) goto LAB_003ebd80;
    break;
  default:
    goto switchD_003ebd40_default;
  }
  uVar5 = 0;
switchD_003ebd40_default:
  return uVar5;
}

