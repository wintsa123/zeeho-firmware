// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0074df70
// address: 0x74df70
// body: available
// range: 0x74df70-0x74e1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074df70(long param_1,ulong param_2,uint *param_3)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  ulong uVar4;
  size_t sVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 uVar12;
  char *__s;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_40;
  long local_38;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 local_20 [32];
  
  lVar9 = *(long *)(param_1 + 0x10);
  if (*(int *)(lVar9 + (param_2 & 0xffffffff) * 0x58 + 8) != 0) {
    uVar11 = (ulong)*param_3;
    local_28 = 0;
    local_24 = 4;
    local_30 = local_20;
    lVar1 = lVar9 + uVar11 * 0x58;
    if (*(int *)(lVar1 + 8) != 0) {
      local_38 = *(long *)(lVar1 + 0x50);
      uVar12 = *(undefined8 *)(param_1 + 8);
      uVar13 = *(undefined8 *)(param_1 + 0x18);
      __s = (&PTR_s_Scope_LD_Tile_01384ae0)[uVar11];
      local_40 = uVar12;
      if (local_38 == 0) {
        if (__s == (char *)0x0) {
          sVar5 = 0;
        }
        else {
          sVar5 = strlen(__s);
        }
        local_38 = FUN_00eec660(&local_40,__s,sVar5,uVar13);
        lVar6 = lVar9 + uVar11 * 0x58;
        *(long *)(lVar6 + 0x50) = local_38;
        uVar3 = *(uint *)(lVar1 + 8);
        puVar7 = *(undefined8 **)(lVar9 + uVar11 * 0x58);
        puVar8 = puVar7;
        if (puVar7 != puVar7 + uVar3) {
          while( true ) {
            uVar14 = *puVar8;
            uVar13 = FUN_00ef5c94(uVar12,&local_38,1,0,1);
            FUN_00efbf54(uVar14,7,uVar13);
            if (puVar7 + uVar3 == puVar8 + 1) break;
            local_38 = *(long *)(lVar6 + 0x50);
            puVar8 = puVar8 + 1;
          }
        }
        uVar4 = (ulong)local_28;
        local_38 = *(long *)(*(long *)(param_1 + 0x10) + uVar11 * 0x58 + 0x50);
        if (local_24 <= local_28) {
          FUN_00ffe354(&local_30,local_20,0,8);
          uVar4 = (ulong)local_28;
        }
      }
      else {
        uVar4 = 0;
      }
      *(long *)(local_30 + uVar4 * 8) = local_38;
      local_28 = local_28 + 1;
      if (local_28 == 0) {
        if (local_30 != local_20) {
          free(local_30);
          return;
        }
      }
      else {
        uVar12 = FUN_00ef5c94(*(undefined8 *)(param_1 + 8),local_30,local_28,0,1);
        lVar9 = (param_2 & 0xffffffff) * 0x58;
        plVar10 = *(long **)(*(long *)(param_1 + 0x10) + lVar9);
        plVar2 = plVar10 + *(uint *)(*(long *)(param_1 + 0x10) + lVar9 + 8);
        for (; plVar10 != plVar2; plVar10 = plVar10 + 1) {
          lVar9 = *plVar10;
          if ((*(long *)(lVar9 + 0x30) != 0) || (uVar13 = 0, *(short *)(lVar9 + 0x12) < 0)) {
            uVar13 = FUN_00efc268(lVar9,8);
          }
          uVar13 = FUN_00efb020(uVar13,uVar12);
          FUN_00efbf54(lVar9,8,uVar13);
        }
        if (local_30 != local_20) {
          free(local_30);
          return;
        }
      }
    }
  }
  return;
}

