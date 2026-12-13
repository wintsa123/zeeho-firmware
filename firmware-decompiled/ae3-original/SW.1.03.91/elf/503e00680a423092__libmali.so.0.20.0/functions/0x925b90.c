// 功能：功能未能确认；函数体调用了 FUN_009477e0、FUN_00b2b05c。
// rea decompile_all
// name: FUN_00925b90
// address: 0x925b90
// body: available
// range: 0x925b90-0x925d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00925b90(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  char cVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  long local_18;
  undefined8 local_10;
  
  if (((*(short *)(param_2 + 0x18) == 0xcb) && ((*(byte *)(param_2 + 0x1b) >> 2 & 1) == 0)) &&
     ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) {
    auVar13 = FUN_009477e0();
    return auVar13;
  }
  puVar8 = *(undefined8 **)(param_2 + 0x20);
  uVar1 = *puVar8;
  uVar3 = puVar8[1];
  uVar2 = puVar8[10];
  uVar4 = puVar8[0xb];
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(puVar8[5] + 0x28) + (ulong)*(uint *)(puVar8 + 6) * 0x10),
               *(undefined8 *)
                (*(long *)(puVar8[5] + 0x28) + (ulong)*(uint *)(puVar8 + 6) * 0x10 + 8));
  local_30 = 0;
  lVar7 = *(long *)(param_2 + 0x20);
  local_20 = 0;
  local_38 = 0;
  lVar11 = *(long *)(lVar7 + 0x28);
  uVar5 = *(uint *)(lVar7 + 0x30);
  uVar12 = *(ulong *)(lVar7 + 0x30);
  lVar9 = *(long *)(lVar11 + 0x28);
  lVar7 = (ulong)uVar5 * 0x10;
  local_28 = 0;
  cVar6 = *(char *)(lVar9 + lVar7);
  local_10 = *(undefined8 *)(lVar9 + lVar7 + 8);
  local_18 = CONCAT71(local_18._1_7_,cVar6);
  if (cVar6 == '\0') {
    cVar6 = FUN_00b44b00(&local_18);
    if (cVar6 != '\0') {
LAB_00925d48:
      FUN_008f83c8(param_1,lVar11,uVar12 & 0xffffffff00000000 | (ulong)uVar5,&local_38,&local_28);
      goto LAB_00925c6c;
    }
  }
  else if ((byte)(cVar6 - 0xeU) < 0x4c || (byte)(cVar6 - 2U) < 6) goto LAB_00925d48;
  FUN_008f8d88(param_1);
LAB_00925c6c:
  local_18 = *(long *)(param_2 + 0x40);
  uVar10 = param_1[1];
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar13 = FUN_007d8740(uVar10,uVar1,uVar3,&local_18,local_28,CONCAT44(uStack_1c,local_20),uVar2,
                         uVar4,*(undefined1 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58),
                         *(undefined8 *)(param_2 + 0x60));
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return auVar13;
}

