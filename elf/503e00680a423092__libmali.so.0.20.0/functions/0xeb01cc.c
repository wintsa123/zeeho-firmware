// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00eb01cc
// address: 0xeb01cc
// body: available
// range: 0xeb01cc-0xeb0367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00eb01cc(undefined8 *param_1,long param_2,ulong param_3,ulong param_4)

{
  long *plVar1;
  long lVar2;
  ulong *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_48 = 0;
  local_50 = auStack_40;
  local_44 = 8;
  param_3 = param_3 & 0xffffffff;
  if (param_2 == 0) {
LAB_00eb0294:
    local_58 = 0x1000;
    FUN_00d05000(&local_50,&local_58);
    local_58 = param_3;
    FUN_00d05000(&local_50,&local_58);
    local_58 = param_4 & 0xffffffff;
    FUN_00d05000(&local_50,&local_58);
    puVar3 = (ulong *)(*(ulong *)(param_2 + 0x10) & 0xfffffffffffffff8);
    if (((uint)*(ulong *)(param_2 + 0x10) >> 2 & 1) != 0) {
      puVar3 = (ulong *)*puVar3;
    }
    uVar4 = FUN_00eafa38(puVar3,local_50,local_48,0,1);
    *param_1 = uVar4;
    *(undefined1 *)(param_1 + 1) = 1;
LAB_00eb0320:
    if (local_50 != auStack_40) {
      free(local_50);
    }
    return param_1;
  }
  plVar6 = *(long **)(param_2 + 0x18);
  plVar7 = *(long **)(param_2 + 0x20);
joined_r0x00eb0214:
  if (plVar6 != plVar7) {
    do {
      lVar2 = *plVar6;
      if (lVar2 == 0x22) {
LAB_00eb031c:
        *(undefined1 *)(param_1 + 1) = 0;
        goto LAB_00eb0320;
      }
      if (lVar2 == 0x1000) {
        plVar1 = plVar6 + 1;
        plVar6 = plVar6 + 3;
        param_3 = (ulong)(uint)((int)param_3 + (int)*plVar1);
      }
      else {
        if (lVar2 == 0x1c) goto LAB_00eb031c;
        if ((lVar2 == 0x23) || ((lVar5 = 0x18, lVar2 != 0x1000 && (lVar5 = 8, lVar2 == 0x10)))) {
          lVar5 = 0x10;
        }
        FUN_00ea5790(&local_50,plVar6,(long)plVar6 + lVar5);
        lVar2 = *plVar6;
        if ((lVar2 == 0x23) || ((lVar5 = 0x18, lVar2 != 0x1000 && (lVar5 = 8, lVar2 == 0x10))))
        goto LAB_00eb034c;
        plVar6 = (long *)((long)plVar6 + lVar5);
      }
      if (plVar7 == plVar6) break;
    } while( true );
  }
  goto LAB_00eb0294;
LAB_00eb034c:
  plVar6 = plVar6 + 2;
  goto joined_r0x00eb0214;
}

