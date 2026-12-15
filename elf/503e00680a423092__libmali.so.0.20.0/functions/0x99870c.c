// 功能：功能未能确认；根据 *(short *)((long)puVar2 + 0x1c) 分派处理分支。
// rea decompile_all
// name: FUN_0099870c
// address: 0x99870c
// body: available
// range: 0x99870c-0x998903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099870c(undefined8 param_1,long param_2)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  byte local_1;
  
  local_1 = 0x44;
  FUN_00ff3f98(param_1,&local_1,1);
  uVar1 = *(ushort *)(param_2 + 0x1c) & 0x7f;
  local_1 = (byte)uVar1;
  for (uVar4 = (ulong)(*(ushort *)(param_2 + 0x1c) >> 7); uVar4 != 0; uVar4 = uVar4 >> 7) {
    local_1 = (byte)uVar1 | 0x80;
    FUN_00ff3f98(param_1,&local_1,1);
    uVar1 = (uint)uVar4 & 0x7f;
    local_1 = (byte)uVar1;
  }
  FUN_00ff3f98(param_1,&local_1,1);
  FUN_00999ab8(param_1,param_2);
  if (*(ulong **)(param_2 + 0x20) != (ulong *)0x0) {
    uVar4 = **(ulong **)(param_2 + 0x20);
    do {
      puVar2 = (ulong *)(uVar4 & 0xfffffffffffffff8);
      if (puVar2 == (ulong *)0x0) break;
      switch(*(short *)((long)puVar2 + 0x1c)) {
      case 1:
      case 2:
      case 4:
      case 0xf:
      case 0x10:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x24:
      case 0x26:
      case 0x29:
      case 0x2d:
      case 0x35:
      case 0x38:
      case 0x42:
switchD_009987ac_caseD_1:
        if ((ulong *)puVar2[1] == (ulong *)0x0) {
          puVar3 = (ulong *)0x0;
        }
        else {
          puVar3 = (ulong *)(*(ulong *)puVar2[1] & 0xfffffffffffffff8);
        }
LAB_0099883c:
        if (puVar3 != (ulong *)0x0) {
          if (*(short *)((long)puVar3 + 0xc) == 3) {
            uVar4 = puVar3[2];
            lVar6 = *(long *)(uVar4 & 0xfffffffffffffff8);
            if (lVar6 != 0) {
              local_1 = 0x53;
              FUN_00ff3f98(param_1,&local_1,1);
              uVar1 = *(ushort *)((long)puVar2 + 0x1c) & 0x7f;
              local_1 = (byte)uVar1;
              for (uVar5 = (ulong)(*(ushort *)((long)puVar2 + 0x1c) >> 7); uVar5 != 0;
                  uVar5 = uVar5 >> 7) {
                local_1 = (byte)uVar1 | 0x80;
                FUN_00ff3f98(param_1,&local_1,1);
                uVar1 = (uint)uVar5 & 0x7f;
                local_1 = (byte)uVar1;
              }
              FUN_00ff3f98(param_1,&local_1,1);
              FUN_00ff40b0(param_1,(long *)(uVar4 & 0xfffffffffffffff8) + 3,lVar6);
              local_1 = 0;
              FUN_00ff3f98(param_1,&local_1,1);
              goto LAB_009987f0;
            }
          }
          else if (((uint)*puVar3 >> 2 & 1) == 0) goto code_r0x00998854;
        }
        break;
      default:
        if (*(short *)((long)puVar2 + 0x1c) == 0x2e) goto switchD_009987ac_caseD_1;
      }
      FUN_0099870c(param_1,puVar2);
LAB_009987f0:
      uVar4 = *puVar2;
    } while (((uint)uVar4 >> 2 & 1) == 0);
  }
  local_1 = 0;
  FUN_00ff3f98(param_1,&local_1,1);
  return;
code_r0x00998854:
  puVar3 = (ulong *)(*puVar3 & 0xfffffffffffffff8);
  goto LAB_0099883c;
}

