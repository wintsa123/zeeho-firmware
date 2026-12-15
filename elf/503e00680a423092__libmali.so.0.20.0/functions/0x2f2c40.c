// 功能：功能未能确认；函数体调用了 FUN_002e39e0、FUN_0037bb40。
// rea decompile_all
// name: FUN_002f2c40
// address: 0x2f2c40
// body: available
// range: 0x2f2c40-0x2f2ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f2c40(long param_1,long param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_8;
  
  lVar6 = *(long *)(param_3 + 0x30);
  uVar1 = *(uint *)(param_3 + 0x74);
  lVar5 = *(long *)(*(long *)(lVar6 + 0x10) + 1000);
  if (-1 < (int)uVar1) {
    lVar7 = 0;
    if (uVar1 < *(uint *)(lVar5 + 0x28)) {
      lVar7 = *(long *)(lVar5 + 0x30) + (ulong)uVar1 * 0x48;
    }
    uVar3 = FUN_002e39e0(param_1);
    local_8 = CONCAT44(local_8._4_4_,uVar3);
    FUN_0037bb40(lVar6,lVar7,0,4);
  }
  uVar1 = *(uint *)(param_3 + 0x84);
  if (-1 < (int)uVar1) {
    lVar7 = 0;
    if (uVar1 < *(uint *)(lVar5 + 0x28)) {
      lVar7 = *(long *)(lVar5 + 0x30) + (ulong)uVar1 * 0x48;
      lVar4 = *(long *)(param_2 + 0x48);
      if (lVar4 == 0) goto LAB_002f2e84;
LAB_002f2cc4:
      uVar3 = *(undefined4 *)(*(long *)(*(long *)(lVar4 + 0x30) + 0x10) + 0x468);
    }
    else {
      lVar4 = *(long *)(param_2 + 0x48);
      if (lVar4 != 0) goto LAB_002f2cc4;
LAB_002f2e84:
      uVar3 = 0;
    }
    local_8 = CONCAT44(local_8._4_4_,uVar3);
    FUN_0037bb40(lVar6,lVar7,0,4);
  }
  uVar1 = *(uint *)(param_3 + 0x98);
  if ((int)uVar1 < 0) goto LAB_002f2d28;
  lVar7 = 0;
  if (uVar1 < *(uint *)(lVar5 + 0x28)) {
    lVar7 = *(long *)(lVar5 + 0x30) + (ulong)uVar1 * 0x48;
    if ((*(uint *)(param_1 + 0x5a8) >> 4 & 1) != 0) goto LAB_002f2e5c;
LAB_002f2d08:
    local_8 = 0x8000000000000000;
  }
  else {
    if ((*(uint *)(param_1 + 0x5a8) >> 4 & 1) == 0) goto LAB_002f2d08;
LAB_002f2e5c:
    local_8 = FUN_002f3100(param_1);
  }
  FUN_0037bb40(lVar6,lVar7,0,8,&local_8);
LAB_002f2d28:
  uVar1 = *(uint *)(param_3 + 0xc4);
  if (-1 < (int)uVar1) {
    if (*(long *)(param_2 + 0x50) == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = *(long *)(param_2 + 0x58) != 0;
    }
    local_8 = CONCAT71(local_8._1_7_,bVar2);
    lVar7 = 0;
    if (uVar1 < *(uint *)(lVar5 + 0x28)) {
      lVar7 = *(long *)(lVar5 + 0x30) + (ulong)uVar1 * 0x48;
    }
    FUN_0037bb40(lVar6,lVar7,4,4,&local_8);
  }
  uVar1 = *(uint *)(param_3 + 200);
  if (-1 < (int)uVar1) {
    if (*(long *)(param_2 + 0x50) == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = false;
      if (*(long *)(param_2 + 0x58) == 0) {
        bVar2 = *(long *)(param_2 + 0x60) != 0;
      }
    }
    local_8 = CONCAT71(local_8._1_7_,bVar2);
    lVar7 = 0;
    if (uVar1 < *(uint *)(lVar5 + 0x28)) {
      lVar7 = *(long *)(lVar5 + 0x30) + (ulong)uVar1 * 0x48;
    }
    FUN_0037bb40(lVar6,lVar7,4,4,&local_8);
  }
  uVar1 = *(uint *)(param_3 + 0xcc);
  if (-1 < (int)uVar1) {
    if (*(long *)(param_2 + 0x40) == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = false;
      if (((*(long *)(param_2 + 0x58) == 0) && (*(long *)(param_2 + 0x48) == 0)) &&
         (*(long *)(param_2 + 0x50) == 0)) {
        bVar2 = *(long *)(param_2 + 0x60) != 0;
      }
    }
    local_8 = CONCAT71(local_8._1_7_,bVar2);
    lVar7 = 0;
    if (uVar1 < *(uint *)(lVar5 + 0x28)) {
      lVar7 = *(long *)(lVar5 + 0x30) + (ulong)uVar1 * 0x48;
    }
    FUN_0037bb40(lVar6,lVar7,4,2,&local_8);
  }
  return;
}

