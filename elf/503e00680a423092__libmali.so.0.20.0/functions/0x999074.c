// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_00999074
// address: 0x999074
// body: available
// range: 0x999074-0x999323 inclusive
// range: 0x9993ec-0x99953f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00999074(long param_1,uint *param_2,undefined2 param_3)

{
  ulong *puVar1;
  ushort uVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  byte local_1;
  
  uVar2 = (ushort)param_2[1];
  if (*param_2 < 0xb) {
    uVar5 = (uint)uVar2;
    switch(*param_2) {
    default:
      FUN_00998904(param_1,uVar2,param_3,*(undefined8 *)(param_2 + 2));
      return;
    case 1:
      uVar5 = uVar5 & 0x7f;
      local_1 = 0x41;
      FUN_00ff3f98(param_1,&local_1,1);
      local_1 = (byte)uVar5;
      for (uVar6 = (ulong)(uVar2 >> 7); uVar6 != 0; uVar6 = uVar6 >> 7) {
        local_1 = (byte)uVar5 | 0x80;
        uVar5 = (uint)uVar6 & 0x7f;
        FUN_00ff3f98(param_1,&local_1,1);
        local_1 = (byte)uVar5;
      }
      FUN_00ff3f98(param_1,&local_1,1);
                    /* WARNING: Could not recover jumptable at 0x00999320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00999324 + (long)(char)(&DAT_01291ae4)[*(ushort *)((long)param_2 + 6) - 5] * 4
                ))();
      return;
    case 2:
      uVar5 = uVar5 & 0x7f;
      local_1 = 0x41;
      FUN_00ff3f98(param_1,&local_1,1);
      local_1 = (byte)uVar5;
      for (uVar6 = (ulong)(uVar2 >> 7); uVar6 != 0; uVar6 = uVar6 >> 7) {
        local_1 = (byte)uVar5 | 0x80;
        uVar5 = (uint)uVar6 & 0x7f;
        FUN_00ff3f98(param_1,&local_1,1);
        local_1 = (byte)uVar5;
      }
      FUN_00ff3f98(param_1,&local_1,1);
      local_1 = 8;
      FUN_00ff3f98(param_1,&local_1,1);
      plVar3 = (long *)(*(ulong *)(param_2 + 2) & 0xfffffffffffffff8) + 3;
      lVar4 = *(long *)(*(ulong *)(param_2 + 2) & 0xfffffffffffffff8);
      break;
    case 7:
    case 8:
    case 9:
      uVar5 = uVar5 & 0x7f;
      local_1 = 0x41;
      FUN_00ff3f98(param_1,&local_1,1);
      local_1 = (byte)uVar5;
      for (uVar6 = (ulong)(uVar2 >> 7); uVar6 != 0; uVar6 = uVar6 >> 7) {
        local_1 = (byte)uVar5 | 0x80;
        uVar5 = (uint)uVar6 & 0x7f;
        FUN_00ff3f98(param_1,&local_1,1);
        local_1 = (byte)uVar5;
      }
      FUN_00ff3f98(param_1,&local_1,1);
      local_1 = 9;
      FUN_00ff3f98(param_1,&local_1,1);
      if (*param_2 == 7) {
        uVar6 = FUN_009619fc(*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_1 + 0x98));
        uVar5 = (uint)uVar6 & 0x7f;
        local_1 = (byte)uVar5;
        for (uVar6 = uVar6 >> 7 & 0x1ffffff; uVar6 != 0; uVar6 = uVar6 >> 7) {
          local_1 = (byte)uVar5 | 0x80;
          FUN_00ff3f98(param_1,&local_1,1);
          uVar5 = (uint)uVar6 & 0x7f;
          local_1 = (byte)uVar5;
        }
        FUN_00ff3f98(param_1,&local_1,1);
        if ((ulong *)**(long **)(param_2 + 2) == (ulong *)0x0) {
          return;
        }
        uVar6 = *(ulong *)**(long **)(param_2 + 2);
        do {
          puVar1 = (ulong *)(uVar6 & 0xfffffffffffffff8);
          if (puVar1 == (ulong *)0x0) {
            return;
          }
          local_1 = (byte)puVar1[2];
          FUN_00ff3f98(param_1,&local_1,1);
          uVar6 = *puVar1;
        } while (((uint)uVar6 >> 2 & 1) == 0);
        return;
      }
      if (*param_2 != 8) {
        FUN_00998648(param_1,param_2 + 2);
        return;
      }
      uVar6 = FUN_00961744(*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_1 + 0x98));
      uVar5 = (uint)uVar6 & 0x7f;
      local_1 = (byte)uVar5;
      for (uVar6 = uVar6 >> 7 & 0x1ffffff; uVar6 != 0; uVar6 = uVar6 >> 7) {
        local_1 = (byte)uVar5 | 0x80;
        FUN_00ff3f98(param_1,&local_1,1);
        uVar5 = (uint)uVar6 & 0x7f;
        local_1 = (byte)uVar5;
      }
      FUN_00ff3f98(param_1,&local_1,1);
      if ((ulong *)**(long **)(param_2 + 2) == (ulong *)0x0) {
        return;
      }
      uVar6 = *(ulong *)**(long **)(param_2 + 2);
      do {
        puVar1 = (ulong *)(uVar6 & 0xfffffffffffffff8);
        if (puVar1 == (ulong *)0x0) {
          return;
        }
        local_1 = (byte)puVar1[2];
        FUN_00ff3f98(param_1,&local_1,1);
        uVar6 = *puVar1;
      } while (((uint)uVar6 >> 2 & 1) == 0);
      return;
    case 10:
      uVar5 = uVar5 & 0x7f;
      local_1 = 0x41;
      FUN_00ff3f98(param_1,&local_1,1);
      local_1 = (byte)uVar5;
      for (uVar6 = (ulong)(uVar2 >> 7); uVar6 != 0; uVar6 = uVar6 >> 7) {
        local_1 = (byte)uVar5 | 0x80;
        uVar5 = (uint)uVar6 & 0x7f;
        FUN_00ff3f98(param_1,&local_1,1);
        local_1 = (byte)uVar5;
      }
      FUN_00ff3f98(param_1,&local_1,1);
      local_1 = 8;
      FUN_00ff3f98(param_1,&local_1,1);
      plVar3 = (long *)**(long **)(param_2 + 2);
      lVar4 = (*(long **)(param_2 + 2))[1];
    }
    FUN_00ff40b0(param_1,plVar3,lVar4);
    local_1 = 0;
    FUN_00ff3f98(param_1,&local_1,1);
  }
  return;
}

