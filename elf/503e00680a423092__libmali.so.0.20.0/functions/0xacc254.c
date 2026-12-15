// 功能：功能未能确认；根据 *(undefined4 *)(param_1[0xe] + lVar7) 分派处理分支。
// rea decompile_all
// name: FUN_00acc254
// address: 0xacc254
// body: available
// range: 0xacc254-0xacc40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acc254(long *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar6 = *param_1;
  iVar2 = *(int *)(lVar6 + 0x48);
  if (iVar2 == 0) {
    return;
  }
  lVar7 = 0;
  lVar8 = 0;
  do {
    lVar1 = param_1[0xe] + lVar7;
    uVar5 = *(ulong *)(*(long *)(*(long *)(lVar6 + 0x40) + lVar8) + 8);
    switch(*(undefined4 *)(param_1[0xe] + lVar7)) {
    case 1:
    case 2:
      if (*(char *)(lVar1 + 0x21) == '\0') {
        if (*(char *)(lVar1 + 0x22) == '\0') {
          *(undefined1 *)(lVar1 + 0x22) = 1;
          cVar3 = FUN_00acb010(param_2,**(undefined4 **)(lVar1 + 0x18),param_1);
          *(char *)(lVar1 + 0x21) = cVar3;
          if (cVar3 != '\0') {
            lVar6 = *param_1;
            goto LAB_00acc3d8;
          }
        }
      }
      else {
LAB_00acc3d8:
        FUN_00a0a380(param_1[5],lVar6,uVar5,param_3);
      }
      break;
    case 3:
    case 4:
    case 5:
      FUN_00a0a380(param_1[5],*param_2,uVar5,param_3);
      lVar6 = (ulong)**(uint **)(param_1[0xe] + lVar7 + 0x18) * 0x28;
      if (((*(char *)(param_2[0xe] + lVar6 + 0x20) == '\0') || (*(int *)(param_2[0xe] + lVar6) != 0)
          ) && ((uVar5 >> 1 & 3) != 0)) {
        uVar4 = *(uint *)(param_3 + 1);
        if (*(uint *)((long)param_3 + 0xc) <= uVar4) {
          FUN_00ffe354(param_3,param_3 + 2,0,8);
          uVar4 = *(uint *)(param_3 + 1);
        }
        *(ulong *)(*param_3 + (ulong)uVar4 * 8) = uVar5;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      }
    }
    if (lVar8 + 8 == ((ulong)(iVar2 - 1) + 1) * 8) {
      return;
    }
    lVar8 = lVar8 + 8;
    lVar7 = lVar7 + 0x28;
    lVar6 = *param_1;
  } while( true );
}

