// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00cd1ed8
// address: 0xcd1ed8
// body: available
// range: 0xcd1ed8-0xcd212f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd1ed8(long param_1,long param_2,undefined8 param_3,undefined8 param_4,char param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  uint *local_50;
  uint local_48;
  undefined4 local_44;
  uint local_40 [16];
  
  local_48 = 0;
  local_50 = local_40;
  local_44 = 4;
  FUN_00efbb54(param_1,param_3,param_4);
  if (*(short *)(param_1 + 0x12) < 0) {
    FUN_00ef2898(param_1,&local_50);
  }
  puVar2 = local_50 + (ulong)local_48 * 4;
  puVar1 = local_50;
joined_r0x00cd1f44:
  if (puVar1 == puVar2) {
    if ((((*(long *)(param_2 + 0x30) != 0) || (*(short *)(param_2 + 0x12) < 0)) &&
        (lVar5 = FUN_00efc268(param_2,0x10), lVar5 != 0)) &&
       ((byte)(*(char *)(param_1 + 0x10) - 0x37U) < 2)) {
      FUN_00efbf54(param_1,0x10,lVar5);
    }
    if (local_50 != local_40) {
      free(local_50);
    }
    return;
  }
  uVar3 = *puVar1;
  if (*(long *)(param_2 + 0x30) == 0) goto switchD_00cd1f98_caseD_0;
LAB_00cd1f74:
  uVar4 = FUN_00efc268(param_2,uVar3);
LAB_00cd1f80:
  switch(uVar3) {
  case 0:
switchD_00cd1f98_caseD_0:
    if (-1 < *(short *)(param_2 + 0x12)) goto code_r0x00cd210c;
    goto LAB_00cd1f74;
  case 1:
    uVar4 = FUN_00e40610();
    FUN_00efbf54(param_1,1,uVar4);
    break;
  default:
    FUN_00efbf54(param_1,uVar3,0);
    break;
  case 3:
    uVar4 = FUN_00ef0d34();
    FUN_00efbf54(param_1,3,uVar4);
    break;
  case 4:
    if (param_5 != '\0') {
      uVar4 = FUN_00ef6350();
      FUN_00efbf54(param_1,4,uVar4);
    }
    break;
  case 6:
    FUN_00efbf54(param_1,6,uVar4);
    break;
  case 7:
    uVar4 = FUN_00efb160();
    FUN_00efbf54(param_1,7,uVar4);
    break;
  case 8:
  case 10:
    uVar4 = FUN_00efb174();
    FUN_00efbf54(param_1,uVar3,uVar4);
    break;
  case 0xb:
    if (param_5 != '\0') {
      FUN_00efbf54(param_1,0xb,uVar4);
    }
    break;
  case 0xc:
  case 0xd:
    uVar4 = FUN_00ef1204(uVar4,*(undefined8 *)(puVar1 + 2));
    FUN_00efbf54(param_1,uVar3,uVar4);
    break;
  case 0x10:
    break;
  case 0x11:
    uVar4 = FUN_00ef1204(uVar4,*(undefined8 *)(puVar1 + 2));
    FUN_00efbf54(param_1,0x11,uVar4);
    break;
  case 0x19:
    puVar1 = puVar1 + 4;
    uVar4 = FUN_00e55570(param_1,param_2);
    FUN_00efbf54(param_1,0x19,uVar4);
    goto joined_r0x00cd1f44;
  }
  puVar1 = puVar1 + 4;
  goto joined_r0x00cd1f44;
code_r0x00cd210c:
  uVar4 = 0;
  goto LAB_00cd1f80;
}

