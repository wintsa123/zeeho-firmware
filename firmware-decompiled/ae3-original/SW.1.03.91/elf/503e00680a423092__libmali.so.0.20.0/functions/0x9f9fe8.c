// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_009f9fe8
// address: 0x9f9fe8
// body: available
// range: 0x9f9fe8-0x9fa38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f9fe8(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  if (*(uint *)(param_1 + 1) == 0) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 5) {
      FUN_0101f278(param_2,"EMPTY",5);
    }
    else {
      builtin_strncpy(*(char **)(param_2 + 0x18),"EMPTY",5);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 5;
    }
  }
  else {
    puVar6 = (undefined8 *)*param_1;
    puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 1) * 3;
    if (puVar6 != puVar1) {
      do {
        while( true ) {
          puVar3 = *(undefined1 **)(param_2 + 0x18);
          if (puVar3 < *(undefined1 **)(param_2 + 0x10)) {
            *(undefined1 **)(param_2 + 0x18) = puVar3 + 1;
            *puVar3 = 0x5b;
            lVar4 = param_2;
          }
          else {
            lVar4 = FUN_0101f140(param_2,0x5b);
          }
          local_10 = *puVar6;
          FUN_00af1240(&local_10,lVar4);
          puVar3 = *(undefined1 **)(lVar4 + 0x18);
          if (puVar3 < *(undefined1 **)(lVar4 + 0x10)) {
            *(undefined1 **)(lVar4 + 0x18) = puVar3 + 1;
            *puVar3 = 0x2c;
          }
          else {
            lVar4 = FUN_0101f140(lVar4,0x2c);
          }
          local_18 = puVar6[1];
          FUN_00af1240(&local_18,lVar4);
          puVar3 = *(undefined1 **)(lVar4 + 0x18);
          if (puVar3 < *(undefined1 **)(lVar4 + 0x10)) {
            *(undefined1 **)(lVar4 + 0x18) = puVar3 + 1;
            *puVar3 = 0x3a;
          }
          else {
            lVar4 = FUN_0101f140(lVar4,0x3a);
          }
          lVar4 = FUN_0101f034(lVar4,*(undefined4 *)puVar6[2]);
          puVar3 = *(undefined1 **)(lVar4 + 0x18);
          if (*(undefined1 **)(lVar4 + 0x10) <= puVar3) break;
          puVar6 = puVar6 + 3;
          *(undefined1 **)(lVar4 + 0x18) = puVar3 + 1;
          *puVar3 = 0x29;
          if (puVar1 == puVar6) goto LAB_009fa130;
        }
        puVar6 = puVar6 + 3;
        FUN_0101f140(lVar4,0x29);
      } while (puVar1 != puVar6);
    }
  }
LAB_009fa130:
  if ((int)param_1[9] != 0) {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
      FUN_0101f278(param_2,&DAT_012b13e8,2);
    }
    else {
      **(undefined2 **)(param_2 + 0x18) = 0x2020;
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
    }
    plVar8 = (long *)param_1[8];
    plVar2 = plVar8 + *(uint *)(param_1 + 9);
    if (plVar8 != plVar2) {
      lVar4 = *plVar8;
      iVar9 = 0;
LAB_009fa1e4:
      lVar5 = FUN_0101f034(param_2,iVar9);
      puVar3 = *(undefined1 **)(lVar5 + 0x18);
      if (*(undefined1 **)(lVar5 + 0x10) <= puVar3) goto LAB_009fa290;
LAB_009fa204:
      *(undefined1 **)(lVar5 + 0x18) = puVar3 + 1;
      *puVar3 = 0x40;
      uVar7 = *(ulong *)(lVar4 + 8);
      if ((uVar7 & 0xfffffffffffffff8) == 0) goto LAB_009fa2a4;
      do {
        local_8 = uVar7;
        FUN_00af1240(&local_8,param_2);
        if ((*(ulong *)(lVar4 + 8) >> 1 & 3) == 0) {
          if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined4 **)(param_2 + 0x18)) < 4) {
            FUN_0101f278(param_2,&DAT_01293780,4);
          }
          else {
            **(undefined4 **)(param_2 + 0x18) = 0x6968702d;
            *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 4;
          }
        }
        while( true ) {
          plVar8 = plVar8 + 1;
          iVar9 = iVar9 + 1;
          if (plVar2 == plVar8) {
            return;
          }
          lVar4 = *plVar8;
          if (iVar9 == 0) goto LAB_009fa1e4;
          puVar3 = *(undefined1 **)(param_2 + 0x18);
          if (*(undefined1 **)(param_2 + 0x10) <= puVar3) {
            FUN_0101f140(param_2,0x20);
            goto LAB_009fa1e4;
          }
          *(undefined1 **)(param_2 + 0x18) = puVar3 + 1;
          *puVar3 = 0x20;
          lVar5 = FUN_0101f034(param_2,iVar9);
          puVar3 = *(undefined1 **)(lVar5 + 0x18);
          if (puVar3 < *(undefined1 **)(lVar5 + 0x10)) goto LAB_009fa204;
LAB_009fa290:
          FUN_0101f140(lVar5,0x40);
          uVar7 = *(ulong *)(lVar4 + 8);
          if ((uVar7 & 0xfffffffffffffff8) != 0) break;
LAB_009fa2a4:
          puVar3 = *(undefined1 **)(param_2 + 0x18);
          if (puVar3 < *(undefined1 **)(param_2 + 0x10)) {
            *(undefined1 **)(param_2 + 0x18) = puVar3 + 1;
            *puVar3 = 0x78;
          }
          else {
            FUN_0101f140(param_2,0x78);
          }
        }
      } while( true );
    }
  }
  return;
}

