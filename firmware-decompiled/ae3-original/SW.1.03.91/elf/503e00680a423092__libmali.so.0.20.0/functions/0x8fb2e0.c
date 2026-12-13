// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_008fb2e0
// address: 0x8fb2e0
// body: available
// range: 0x8fb2e0-0x8fb483 inclusive
// range: 0x8fb4e4-0x8fb53f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008fb2e0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 local_20;
  undefined8 local_18;
  int local_10 [2];
  undefined8 local_8;
  
  bVar2 = (byte)param_1;
  local_20 = param_1;
  local_18 = param_2;
  if (bVar2 == 0) {
    cVar4 = FUN_00b44b3c(&local_20);
    if (cVar4 != '\0') {
      bVar5 = FUN_00b45f20(&local_20);
      local_10[0] = CONCAT31(local_10[0]._1_3_,bVar5);
      local_8 = extraout_x1;
      bVar2 = (byte)local_20;
      goto joined_r0x008fb41c;
    }
LAB_008fb314:
    local_8 = local_18;
    bVar5 = bVar2;
    goto LAB_008fb31c;
  }
  if (0x68 < (byte)(bVar2 - 0xe)) goto LAB_008fb314;
  switch(bVar2) {
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
    bVar5 = 3;
    local_8 = 0;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
    bVar5 = 4;
    local_8 = 0;
    break;
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
    bVar5 = 5;
    local_8 = 0;
    break;
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
    bVar5 = 6;
    local_8 = 0;
    break;
  case 0x3b:
    bVar5 = 7;
    local_8 = 0;
    break;
  default:
    bVar5 = 2;
    goto LAB_008fb464;
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x6b:
  case 0x6c:
  case 0x6d:
    bVar5 = 8;
    local_8 = 0;
    break;
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
    bVar5 = 9;
    local_8 = 0;
    break;
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
    bVar5 = 10;
LAB_008fb464:
    local_8 = 0;
  }
LAB_008fb31c:
  local_10[0] = CONCAT31(local_10[0]._1_3_,bVar5);
joined_r0x008fb41c:
  if (bVar5 == 0) {
    uVar8 = FUN_00b44b5c(local_10);
    uVar3 = (uint)(uVar8 >> 3);
  }
  else {
    uVar8 = FUN_005c814c(local_10);
    uVar3 = (uint)(uVar8 >> 3);
  }
  if (bVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x008fb450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)(char)(&DAT_0128a8ac)[bVar2 - 0xe] * 4 + 0x8fb454))();
    return;
  }
  iVar6 = FUN_00b44b50(&local_20);
  if (iVar6 != 0) {
    iVar1 = (uVar3 & 0x1fffffff) - 1;
    iVar10 = 0;
    iVar11 = 0;
    do {
      if (iVar1 != -1) {
        uVar7 = *(uint *)(param_3 + 1);
        iVar9 = iVar1;
        do {
          local_10[0] = iVar10 + iVar9;
          if (*(uint *)((long)param_3 + 0xc) <= uVar7) {
            FUN_00ffe354(param_3,param_3 + 2,0,4);
            uVar7 = *(uint *)(param_3 + 1);
          }
          iVar9 = iVar9 + -1;
          *(int *)(*param_3 + (ulong)uVar7 * 4) = local_10[0];
          uVar7 = (int)param_3[1] + 1;
          *(uint *)(param_3 + 1) = uVar7;
        } while (iVar9 != -1);
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + (uVar3 & 0x1fffffff);
    } while (iVar6 != iVar11);
  }
  return;
}

