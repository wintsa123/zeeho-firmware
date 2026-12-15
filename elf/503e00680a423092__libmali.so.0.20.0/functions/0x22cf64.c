// 功能：功能未能确认；函数体调用了 FUN_00f50040、FUN_00f4ff4c。
// rea decompile_all
// name: FUN_0022cf64
// address: 0x22cf64
// body: available
// range: 0x22cf64-0x22d1db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022cf64(char *param_1)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 local_5c;
  ulong local_58;
  char *local_50 [2];
  undefined1 local_40;
  undefined1 local_3f;
  char *local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  char *local_20;
  undefined4 *local_18;
  char **local_10;
  char **local_8;
  
  local_58 = 0;
  FUN_00f50040();
  uVar3 = FUN_00f4ff4c();
  local_50[0] = "unexpected token in \'.loc\' directive";
  local_3f = 1;
  local_40 = 3;
  cVar1 = FUN_00f5099c(param_1,&local_58,local_50);
  if (cVar1 != '\0') {
    return cVar1;
  }
  bVar6 = false;
  if ((long)local_58 < 1) {
    bVar6 = *(ushort *)(*(long *)(param_1 + 0xb8) + 0x4c0) < 5;
  }
  local_38[0] = "file number less than one in \'.loc\' directive";
  local_27 = 1;
  local_28 = 3;
  cVar1 = FUN_00f508b4(param_1,bVar6,uVar3,local_38);
  if (cVar1 == '\0') {
    bVar2 = FUN_00f73de0(*(undefined8 *)(param_1 + 0xb8),local_58 & 0xffffffff,0);
    local_10 = (char **)CONCAT62(local_10._2_6_,0x100);
    local_10 = (char **)CONCAT71(local_10._1_7_,3);
    local_20 = "unassigned file number in \'.loc\' directive";
    cVar1 = FUN_00f508b4(param_1,bVar2 ^ 1,uVar3,&local_20);
    if (cVar1 != '\0') {
      return '\x01';
    }
    uVar8 = 0;
    if (**(int **)(param_1 + 0x30) == 4) {
      lVar4 = FUN_00f50040(param_1);
      if (*(uint *)(lVar4 + 0x20) < 0x41) {
        uVar8 = *(ulong *)(lVar4 + 0x18);
      }
      else {
        uVar8 = **(ulong **)(lVar4 + 0x18);
      }
      if ((long)uVar8 < 0) {
        local_20 = "line number less than zero in \'.loc\' directive";
        goto LAB_0022d128;
      }
      FUN_00f31ad4(param_1);
    }
    uVar7 = 0;
    if (**(int **)(param_1 + 0x30) == 4) {
      lVar4 = FUN_00f50040(param_1);
      if (*(uint *)(lVar4 + 0x20) < 0x41) {
        uVar7 = *(ulong *)(lVar4 + 0x18);
      }
      else {
        uVar7 = **(ulong **)(lVar4 + 0x18);
      }
      if ((long)uVar7 < 0) {
        local_20 = "column position less than zero in \'.loc\' directive";
LAB_0022d128:
        local_10 = (char **)CONCAT62(local_10._2_6_,0x100);
        local_10 = (char **)CONCAT71(local_10._1_7_,3);
        cVar1 = FUN_00f50948(param_1,&local_20,0,0);
        return cVar1;
      }
      FUN_00f31ad4(param_1);
    }
    local_5c = 1;
    local_18 = &local_5c;
    local_50[0] = (char *)((ulong)local_50[0] & 0xffffffff00000000);
    local_38[0] = (char *)0x0;
    local_20 = param_1;
    local_10 = local_50;
    local_8 = local_38;
    cVar1 = FUN_00f50c08(param_1,FUN_00f3f1a8,&local_20,0);
    if (cVar1 == '\0') {
      pcVar5 = *(code **)(**(long **)(param_1 + 0xc0) + 0x250);
      (*pcVar5)(*(long **)(param_1 + 0xc0),local_58,uVar8 & 0xffffffff,uVar7 & 0xffffffff,local_5c,
                (ulong)local_50[0] & 0xffffffff,local_38[0],pcVar5,0,0);
      return '\0';
    }
  }
  return '\x01';
}

