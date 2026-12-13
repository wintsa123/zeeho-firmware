// 功能：功能未能确认；检查 uVar8 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d21bd8
// address: 0xd21bd8
// body: available
// range: 0xd21bd8-0xd21d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d21bd8(long param_1,undefined8 *param_2,long param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long local_28;
  long local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar9 = (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
  uVar10 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  if (*(char *)(lVar9 + 0x10) == '\r') {
    local_28 = 0;
    local_20 = 0;
    cVar3 = FUN_00e42e98(uVar10,&local_28,0,1);
    if (cVar3 != '\0') {
      if (*(uint *)(lVar9 + 0x20) < 0x41) {
        uVar8 = (ulong)(0x40 - *(uint *)(lVar9 + 0x20));
        uVar8 = (*(long *)(lVar9 + 0x18) << (uVar8 & 0x3f)) >> (uVar8 & 0x3f);
        uVar4 = (uint)uVar8;
      }
      else {
        uVar8 = **(ulong **)(lVar9 + 0x18);
        uVar4 = (uint)uVar8;
      }
      if ((uVar8 & 0xff) == 0) {
        lVar9 = local_20;
        if (local_20 != -1) {
LAB_00d21cc4:
          uVar6 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
          uVar7 = FUN_00f04f48(*(undefined8 *)(param_3 + 0x18));
          uVar7 = FUN_00e9566c(uVar7,lVar9,0);
          local_18[0] = "strrchr";
          local_7 = 1;
          local_8 = 3;
          uVar10 = FUN_0075eeb8(param_3,uVar6,uVar10,uVar7,local_18);
          return uVar10;
        }
      }
      else if (local_20 != 0) {
        lVar9 = local_20 + -1;
        bVar1 = *(byte *)(local_28 + lVar9);
        while ((uint)bVar1 != (uVar4 & 0xff)) {
          if (lVar9 == 0) goto LAB_00d21d70;
          lVar9 = lVar9 + -1;
          bVar1 = *(byte *)(local_28 + lVar9);
        }
        goto LAB_00d21cc4;
      }
LAB_00d21d70:
      uVar10 = FUN_00e98624(*param_2);
      return uVar10;
    }
    uVar4 = *(uint *)(lVar9 + 0x20);
    if (uVar4 < 0x41) {
      bVar2 = *(long *)(lVar9 + 0x18) == 0;
    }
    else {
      uVar5 = FUN_00fd9f6c(lVar9 + 0x18);
      bVar2 = uVar4 == uVar5;
    }
    if (bVar2) {
      uVar10 = FUN_00cbb2dc(uVar10,0,param_3,*(undefined8 *)(param_1 + 0x18));
      return uVar10;
    }
  }
  return 0;
}

