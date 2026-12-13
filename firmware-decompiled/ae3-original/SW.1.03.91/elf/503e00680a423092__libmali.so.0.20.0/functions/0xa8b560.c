// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a8b560
// address: 0xa8b560
// body: available
// range: 0xa8b560-0xa8b85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8b560(long param_1,long param_2,char param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 *local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 auStack_130 [64];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [64];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [64];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  lVar3 = *(long *)(param_2 + 8);
  if (param_3 == '\0') {
    lVar4 = FUN_00a82e88(*(undefined8 *)(param_1 + 0x8e0),*(undefined8 *)(param_1 + 0x8d8));
    if (lVar3 == lVar4) {
      *(long *)(param_1 + 0x8e0) = lVar3;
    }
    else {
      if (lVar3 == *(long *)(param_1 + 0x8d8)) {
        FUN_005e2acc(param_1 + 0x8d8);
        uVar2 = FUN_00a82e3c(*(undefined8 *)(param_1 + 0x8d8),lVar4);
        *(undefined8 *)(param_1 + 0x8d8) = uVar2;
        *(undefined8 *)(param_1 + 0xd30) = uVar2;
      }
      FUN_00a8a0bc(param_1,lVar3,*(undefined8 *)(param_1 + 0x8e0));
      *(long *)(param_1 + 0x8e0) = lVar3;
      *(long *)(param_1 + 0xf18) = lVar3;
    }
    if (*(char *)(param_1 + 0xa20) == '\0') {
      return;
    }
    local_f0 = auStack_e0;
    local_a0 = auStack_90;
    local_50 = auStack_40;
    local_e8 = 0;
    local_e4 = 8;
    local_98 = 0;
    local_94 = 8;
    local_48 = 0;
    local_44 = 8;
    FUN_00ad7330(&local_f0,lVar3,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x28),
                 *(undefined1 *)(param_1 + 0xa21),0);
    if (*(char *)(param_1 + 0xa21) == '\0') {
      FUN_00ad7da0(&local_f0,lVar3,*(undefined8 *)(param_1 + 0x858));
    }
    else {
      lVar4 = *(long *)(param_1 + 0x858);
      uVar1 = FUN_009ec9b0(*(undefined8 *)(lVar4 + 0x98),lVar3);
      FUN_00ad81ec(&local_f0,lVar4,*(undefined8 *)(param_1 + 0x28),uVar1 & 0xfffffffffffffff8 | 4,
                   lVar3);
    }
    if (*(long *)(param_1 + 0x8e0) != *(long *)(param_1 + 0xf18)) {
      FUN_00ad8be4(param_1 + 0xed8);
    }
    local_134 = 8;
    local_138 = 0;
    local_140 = auStack_130;
    FUN_00ada51c(param_1 + 0xed8,&local_f0,&local_140);
    FUN_00a864dc(param_1,param_2,*(undefined8 *)(param_1 + 0xf08));
    FUN_00a8b1f0(param_1,local_140,local_138);
    if (local_140 != auStack_130) {
      free(local_140);
    }
    if (local_50 == auStack_40) goto LAB_00a8b64c;
  }
  else {
    if (lVar3 == *(long *)(param_1 + 0x8d8)) {
      FUN_005e2acc(param_1 + 0x8d8);
      uVar2 = FUN_00a82e3c(*(undefined8 *)(param_1 + 0x8d8),*(undefined8 *)(param_1 + 0x8e0));
      *(undefined8 *)(param_1 + 0x8d8) = uVar2;
    }
    else {
      FUN_00a8a0bc(param_1,lVar3);
      *(long *)(param_1 + 0xd30) = lVar3;
    }
    if (*(char *)(param_1 + 0xa20) == '\0') {
      return;
    }
    local_f0 = auStack_e0;
    local_a0 = auStack_90;
    local_50 = auStack_40;
    local_e8 = 0;
    local_e4 = 8;
    local_98 = 0;
    local_94 = 8;
    local_48 = 0;
    local_44 = 8;
    FUN_00ad7330(&local_f0,lVar3,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x28),
                 *(undefined1 *)(param_1 + 0xa21),0);
    if (*(char *)(param_1 + 0xa21) == '\0') {
      FUN_00ad7da0(&local_f0,lVar3,*(undefined8 *)(param_1 + 0x858));
    }
    else {
      lVar4 = *(long *)(param_1 + 0x858);
      uVar1 = FUN_009ec9b0(*(undefined8 *)(lVar4 + 0x98),lVar3);
      FUN_00ad81ec(&local_f0,lVar4,*(undefined8 *)(param_1 + 0x28),uVar1 & 0xfffffffffffffff8 | 4,
                   lVar3);
    }
    FUN_00ad9bd8(param_1 + 0xcf0,&local_f0);
    FUN_00a864dc(param_1,param_2,*(undefined8 *)(param_1 + 0xd20));
    if (local_50 == auStack_40) goto LAB_00a8b64c;
  }
  free(local_50);
LAB_00a8b64c:
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  if (local_f0 == auStack_e0) {
    return;
  }
  free(local_f0);
  return;
}

