// 功能：功能未能确认；函数体调用了 FUN_00918c8c、FUN_0062f34c。
// rea decompile_all
// name: FUN_0091bc10
// address: 0x91bc10
// body: available
// range: 0x91bc10-0x91be2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091bc10(long *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined2 uVar13;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_30 = **(undefined1 **)(param_2 + 0x28);
  local_28 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  auVar8 = FUN_00918c8c(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  auVar9 = FUN_00918c8c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
  lVar5 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  lVar6 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  cVar2 = *(char *)(lVar6 + lVar5);
  uVar7 = *(undefined8 *)(lVar6 + lVar5 + 8);
  auVar10 = FUN_0062f34c(&local_30);
  local_20 = *(long *)(param_2 + 0x40);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  uVar13 = 0;
  uVar11 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50);
  uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58);
  auVar8 = FUN_007e15d4(param_1[1],0x97,&local_20,2,0,auVar8._0_8_,auVar8._8_8_);
  lVar5 = *param_1;
  local_10[0] = cVar2;
  local_8 = uVar7;
  if (cVar2 == '\0') {
    cVar2 = FUN_00b44b3c(local_10);
    cVar3 = FUN_00b44abc(local_10);
    if (cVar2 == '\0') goto LAB_0091bd48;
  }
  else {
    cVar3 = (byte)(cVar2 + 0xa6U) < 0x1d || (byte)(cVar2 - 8U) < 6;
    if (0x68 < (byte)(cVar2 - 0xeU)) {
LAB_0091bd48:
      if (cVar3 == '\0') {
        iVar1 = *(int *)(lVar5 + 0x34);
      }
      else {
        iVar1 = *(int *)(lVar5 + 0x38);
      }
      goto joined_r0x0091be1c;
    }
  }
  iVar1 = *(int *)(lVar5 + 0x3c);
joined_r0x0091be1c:
  if (iVar1 == 1) {
    uVar4 = 0x9d;
  }
  else {
    uVar4 = 0x9c;
    if (iVar1 != 2) {
      uVar4 = 0x9e;
    }
  }
  auVar9 = FUN_007df47c(param_1[1],uVar4,&local_20,auVar10._0_8_,auVar10._8_8_,auVar8._0_8_,
                        auVar8._8_8_,0,auVar9,uVar11,uVar12,uVar13);
  auVar9 = FUN_007df47c(param_1[1],0x7b,&local_20,CONCAT71(uStack_2f,local_30),local_28,auVar9._0_8_
                        ,auVar8._8_8_ & 0xffffffff00000000 | auVar9._8_8_ & 0xffffffff,0);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar9;
}

