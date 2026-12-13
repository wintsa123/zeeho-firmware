// 功能：功能未能确认；检查条件 *param_2 == 0x806f。
// rea decompile_all
// name: FUN_002fae00
// address: 0x2fae00
// body: available
// range: 0x2fae00-0x2fb0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fae00(long param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  char in_w5;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *local_48;
  int *local_40;
  int local_18;
  int local_14;
  undefined1 auStack_10 [4];
  undefined4 local_c;
  long local_8;
  
  if (in_w5 == '\0') {
    FUN_002fa3a0();
  }
  else {
    local_14 = 0;
    if (*param_2 == 0x806f) {
      local_40 = &local_14;
      local_48 = &local_18;
    }
    else {
      local_40 = (int *)0x0;
      local_48 = (int *)0x0;
    }
    if (param_2[0xe] != 0) {
      uVar8 = 0;
      uVar9 = 0;
      uVar11 = 0;
      uVar10 = 0;
      bVar2 = false;
      uVar7 = 0;
      piVar1 = param_2 + 0x1c;
LAB_002fafd8:
      do {
        local_18 = uVar7 + param_2[5];
        if (uVar7 == 0) {
          puVar6 = (undefined8 *)FUN_002c8020(param_2,local_18,auStack_10);
          uVar10 = *puVar6;
          local_14 = param_2[0x21];
          uVar11 = puVar6[6];
LAB_002faee8:
          puVar6 = (undefined8 *)FUN_002c8020(piVar1,local_14,&local_c);
          uVar9 = *puVar6;
          uVar8 = puVar6[6];
        }
        else {
          if (*param_2 == 0x806f) {
            local_14 = param_2[0x21];
          }
          else {
            puVar6 = (undefined8 *)FUN_002c8020(param_2,local_18,auStack_10);
            uVar11 = puVar6[6];
            local_14 = param_2[0x21];
            uVar10 = *puVar6;
          }
          local_14 = uVar7 + local_14;
          if (*piVar1 != 0x806f) goto LAB_002faee8;
        }
        uVar5 = FUN_0039f400(uVar10);
        iVar4 = FUN_002bb760(uVar8,uVar9,(char)param_2[0x24],&local_8);
        if (iVar4 != 0) {
          FUN_002b8dc0(param_1,iVar4);
        }
        if ((*piVar1 != 0x8d41) &&
           (cVar3 = FUN_002d11e0(*(undefined8 *)(param_2 + 0x36),local_c), cVar3 != '\0')) {
          bVar2 = true;
        }
        if (*(code **)(local_8 + 0x28) == (code *)0x0) {
          FUN_00391e80(local_8,0,0);
        }
        else {
          (**(code **)(local_8 + 0x28))();
        }
        iVar4 = FUN_002bc560(*(undefined8 *)(param_1 + 0x3528),uVar5,uVar11,param_2[3],param_2[4],
                             local_8,uVar8,param_2[0x1f],param_2[0x20],param_2[0xc],param_2[0xd],
                             param_2[6],local_48,local_40,0);
        if (iVar4 != 0) {
          uVar7 = uVar7 + 1;
          FUN_002b8dc0(param_1,iVar4);
          if ((uint)param_2[0xe] <= uVar7) break;
          goto LAB_002fafd8;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)param_2[0xe]);
      if ((bVar2) && (param_2[0x1c] != 0x8d41)) {
        FUN_002d2b60(*(undefined8 *)(param_2 + 0x36),0);
        return;
      }
    }
  }
  return;
}

