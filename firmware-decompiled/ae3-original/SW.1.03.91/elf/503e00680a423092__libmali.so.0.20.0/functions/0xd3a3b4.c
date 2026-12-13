// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d3a3b4
// address: 0xd3a3b4
// body: available
// range: 0xd3a3b4-0xd3a623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d3a3b4(undefined8 *param_1,uint *param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  
  lVar11 = *(long *)(*(long *)(param_2 + 6) + (ulong)param_2[4] * 0x10);
  if (*(char *)(lVar11 + 0x30) != '\0') {
    uVar2 = *(uint *)(lVar11 + 0x28);
    lVar8 = *(long *)(lVar11 + 0x18);
    if (uVar2 != 0) {
      uVar9 = (ulong)(((uint)((ulong)param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar2 - 1);
      lVar4 = uVar9 * 0x10;
      if (param_3 == *(char **)(lVar8 + lVar4)) {
LAB_00d3a45c:
        if (lVar8 + lVar4 != lVar8 + (ulong)uVar2 * 0x10) {
          *param_1 = *(undefined8 *)(lVar8 + lVar4 + 8);
          *(undefined1 *)(param_1 + 1) = 1;
          return param_1;
        }
      }
      else if (*(char **)(lVar8 + lVar4) != (char *)0xfffffffffffffffc) {
        iVar10 = 1;
        do {
          uVar1 = (int)uVar9 + iVar10;
          iVar10 = iVar10 + 1;
          uVar9 = (ulong)(uVar1 & uVar2 - 1);
          lVar4 = uVar9 * 0x10;
          if (param_3 == *(char **)(lVar8 + lVar4)) goto LAB_00d3a45c;
        } while (*(char **)(lVar8 + lVar4) != (char *)0xfffffffffffffffc);
      }
    }
  }
  cVar3 = *param_3;
  if (cVar3 == '\0') {
LAB_00d3a3ec:
    *param_1 = param_3;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    if (cVar3 == '\x1f') {
      puVar6 = (undefined8 *)FUN_00ed90f4(*(undefined8 *)(param_3 + 8));
      uVar12 = *(undefined8 *)(param_3 + 0x10);
      uVar7 = FUN_0102a4f4(*puVar6,0x60);
      FUN_00fcba0c(uVar7,uVar12,*puVar6);
    }
    else if (cVar3 == ' ') {
      puVar6 = (undefined8 *)FUN_00ed90f4(*(undefined8 *)(param_3 + 8));
      uVar12 = *(undefined8 *)(param_3 + 0x10);
      uVar7 = FUN_0102a4f4(*puVar6,0x80);
      FUN_00fca4b4(uVar7,uVar12,*puVar6);
    }
    else {
      if (cVar3 != '!') {
        if ((*param_2 & 1) == 0) {
          if (cVar3 != '\x01') {
            *(undefined1 *)(param_1 + 1) = 0;
            return param_1;
          }
          *(undefined1 *)(lVar11 + 0x39) = 0;
          lVar8 = FUN_00d38e14(param_2,*(undefined8 *)(param_3 + 0x80));
          if (lVar8 != *(long *)(param_3 + 0x80)) {
            if (lVar8 == 0) {
              param_3 = (char *)0x0;
            }
            else {
              param_3 = (char *)FUN_00ef578c();
            }
          }
          *param_1 = param_3;
          *(undefined1 *)(param_1 + 1) = 1;
          *(undefined1 *)(lVar11 + 0x39) = 1;
          return param_1;
        }
        goto LAB_00d3a3ec;
      }
      puVar6 = (undefined8 *)FUN_00ed90f4(*(undefined8 *)(param_3 + 8));
      uVar12 = *(undefined8 *)(param_3 + 0x10);
      uVar7 = FUN_0102a4f4(*puVar6,0xb8);
      FUN_00fcaba0(uVar7,uVar12,*puVar6);
    }
    pcVar5 = operator_new(0x18);
    uVar12 = *(undefined8 *)(param_3 + 8);
    *pcVar5 = cVar3;
    pcVar5[1] = '\x01';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    *(undefined8 *)(pcVar5 + 8) = uVar12;
    *(undefined8 *)(pcVar5 + 0x10) = uVar7;
    FUN_00edb2d0(*(undefined8 *)(param_3 + 8),pcVar5);
    FUN_00d36064(param_2,param_3,pcVar5);
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = pcVar5;
  }
  return param_1;
}

