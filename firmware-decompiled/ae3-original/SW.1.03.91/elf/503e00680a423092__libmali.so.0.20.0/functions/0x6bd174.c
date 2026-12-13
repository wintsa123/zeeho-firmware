// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_006bd174
// address: 0x6bd174
// body: available
// range: 0x6bd174-0x6bd467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bd174(long param_1,int *param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  undefined2 *puVar4;
  long *plVar5;
  ulong uVar6;
  undefined1 auStack_8 [8];
  
  if (((*param_2 == 0x134) && (param_2[6] == 1)) && (**(char **)(param_2 + 4) == '\x02')) {
    plVar5 = *(long **)(*(char **)(param_2 + 4) + 8);
    FUN_006bcf38(param_1,plVar5);
    param_2[6] = 0;
    if (plVar5 == (long *)0x0) {
      return;
    }
    (**(code **)(*plVar5 + 8))(plVar5);
    return;
  }
  if (param_2[0x30] == 2) {
    uVar1 = *(uint *)(param_1 + 0x30);
    if ((int)uVar1 < 0) {
      if (uVar1 == 0xffffffff) {
        pcVar3 = *(char **)(param_3 + 0x18);
        if (param_2[0x34] == 0) {
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)pcVar3) < 3) {
            FUN_0101f278(param_3,"pad",3);
          }
          else {
            pcVar3[0] = 'p';
            pcVar3[1] = 'a';
            pcVar3[2] = 'd';
            *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 3;
          }
        }
        else {
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)pcVar3) < 7) {
            FUN_0101f278(param_3,"clause ",7);
          }
          else {
            builtin_strncpy(pcVar3,"clause ",7);
            *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 7;
          }
          FUN_006ce958(auStack_8,param_3,*(undefined8 *)(param_2 + 0x538),0,1);
          puVar4 = *(undefined2 **)(param_3 + 0x18);
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)puVar4) < 3) {
            FUN_0101f278(param_3,&DAT_012153b8,3);
          }
          else {
            *puVar4 = 0x7b20;
            *(undefined1 *)(puVar4 + 1) = 10;
            *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 3;
          }
          if (param_2[0x34] != 0) {
            uVar6 = 0;
            do {
              lVar2 = uVar6 * 0x280;
              uVar1 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar1;
              FUN_006bca74(param_1,*(long *)(param_2 + 0x32) + lVar2,param_3,param_4,param_5);
            } while (uVar1 < (uint)param_2[0x34]);
          }
          if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(undefined2 **)(param_3 + 0x18)) < 2) {
            FUN_0101f278(param_3,&DAT_01220698,2);
          }
          else {
            **(undefined2 **)(param_3 + 0x18) = 0x207d;
            *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 2;
          }
          FUN_006ce958(auStack_8,param_3,*(undefined8 *)(param_2 + 0x538),1);
        }
      }
    }
    else if (uVar1 < (uint)param_2[0x34]) {
      FUN_006bca74(param_1,*(long *)(param_2 + 0x32) + (ulong)uVar1 * 0x280,param_3,param_4,param_5)
      ;
      return;
    }
  }
  else if (param_2[0x30] == 1) {
    FUN_006bca74(param_1,param_2 + -2,param_3,param_4,param_5);
  }
  else {
    FUN_006bb684(param_1,param_2,param_3);
  }
  return;
}

