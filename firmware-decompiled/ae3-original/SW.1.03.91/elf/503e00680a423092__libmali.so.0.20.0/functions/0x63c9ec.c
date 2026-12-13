// 功能：功能未能确认；函数体调用了 FUN_007c9100、FUN_00b44b5c。
// rea decompile_all
// name: FUN_0063c9ec
// address: 0x63c9ec
// body: available
// range: 0x63c9ec-0x63cbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0063c9ec(undefined8 param_1,undefined8 param_2,long param_3,undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  ushort uVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  char local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  char local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  uVar9 = (ulong)*(uint *)(*(long **)(param_3 + 0x20) + 1);
  lVar10 = **(long **)(param_3 + 0x20);
  cVar6 = FUN_007c9100(lVar10,1,uVar9);
  if (cVar6 != '\0') {
    lVar5 = uVar9 * 0x10;
    cVar3 = *(char *)(*(long *)(lVar10 + 0x28) + lVar5);
    local_28 = *(undefined8 *)(*(char **)(param_3 + 0x28) + 8);
    local_30 = **(char **)(param_3 + 0x28);
    local_18 = *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar5 + 8);
    local_20[0] = cVar3;
    if (local_30 == '\0') {
      uVar7 = FUN_00b44b5c(&local_30);
    }
    else {
      uVar7 = FUN_005c814c(&local_30);
    }
    if (uVar7 < 0x21) {
      if (cVar3 == '\0') {
        uVar7 = FUN_00b44b5c();
      }
      else {
        uVar7 = FUN_005c814c(local_20);
      }
      if ((0x20 < uVar7) && (uVar4 = *(ushort *)(lVar10 + 0x18), (uVar4 & 0xfffd) == 0x35)) {
        local_10 = *(long *)(param_3 + 0x40);
        if (local_10 != 0) {
          FUN_00ef4498(&local_10,local_10,2);
        }
        puVar8 = *(undefined8 **)(lVar10 + 0x20);
        local_8 = *(undefined4 *)(param_3 + 0x3c);
        uVar1 = puVar8[5];
        uVar2 = puVar8[6];
        auVar11 = FUN_007df47c(param_2,0x9f,&local_10,CONCAT71(uStack_2f,local_30),local_28,*puVar8,
                               puVar8[1],0);
        FUN_007df47c(param_2,0x9f,&local_10,CONCAT71(uStack_2f,local_30),local_28,uVar1,uVar2,0);
        auVar12 = FUN_007e3d8c(param_2,uVar4,&local_10,CONCAT71(uStack_2f,local_30),local_28,
                               auVar11._0_8_,auVar11._8_8_);
        *param_4 = auVar12;
        if (local_10 == 0) {
          return cVar6;
        }
        FUN_00ef1b74(&local_10);
        return cVar6;
      }
    }
  }
  return '\0';
}

