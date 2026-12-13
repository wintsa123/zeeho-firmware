// 功能：功能未能确认；可见将 param_2 写入 puVar6 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00386500
// address: 0x386500
// body: available
// range: 0x386500-0x3866f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00386500(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*(char *)(param_2 + 0x2d) == '\0') {
    iVar5 = (*(int *)(param_2 + 0x20) << (ulong)(*(uint *)(param_2 + 0x28) & 0x1f)) +
            (*(int *)(param_2 + 0x1c) + -1) * *(int *)(param_2 + 0x24);
  }
  else {
    iVar5 = (*(int *)(param_2 + 0x1c) << (ulong)(*(uint *)(param_2 + 0x28) & 0x1f)) +
            (*(int *)(param_2 + 0x20) + -1) * *(int *)(param_2 + 0x24);
  }
  puVar6 = *(undefined4 **)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = puVar6 + 10;
  puVar6[1] = param_4;
  puVar6[5] = param_5;
  puVar6[3] = (uint)((ulong)param_3 >> 0x10) & 0xffff;
  puVar6[4] = (uint)param_3 & 0xffff;
  *(long *)(puVar6 + 6) = param_2;
  puVar6[2] = iVar5;
  bVar2 = *(byte *)(param_2 + 0x84);
  if (((bVar2 & 1) == 0) && (bVar3 = *(byte *)(param_2 + 0x85), (bVar3 & 1) == 0)) {
    if (((bVar2 >> 1 & 1) == 0) && ((bVar3 >> 1 & 1) == 0)) {
      if (((bVar2 >> 2 & 1) == 0) && ((bVar3 >> 2 & 1) == 0)) {
        if (((bVar2 >> 3 & 1) == 0) && ((bVar3 >> 3 & 1) == 0)) {
          if (((bVar2 >> 4 & 1) == 0) && ((bVar3 >> 4 & 1) == 0)) {
            if (((bVar2 >> 5 & 1) != 0) || ((bVar3 >> 5 & 1) != 0)) {
              puVar6[8] = 5;
            }
          }
          else {
            puVar6[8] = 4;
          }
        }
        else {
          puVar6[8] = 3;
        }
      }
      else {
        puVar6[8] = 2;
      }
    }
    else {
      puVar6[8] = 1;
    }
  }
  else {
    puVar6[8] = 0;
  }
  uVar1 = *(uint *)(param_2 + 0x28);
  if (*(char *)(param_2 + 0x2d) == '\0') {
    *(bool *)(puVar6 + 9) =
         *(int *)(param_2 + 0x24) != *(int *)(param_2 + 0x20) << (ulong)(uVar1 & 0x1f);
    iVar5 = *(int *)(param_2 + 0x1c);
    if (iVar5 == *(int *)(param_2 + 0x20)) goto LAB_00386628;
  }
  else {
    *(bool *)(puVar6 + 9) =
         *(int *)(param_2 + 0x24) != *(int *)(param_2 + 0x1c) << (ulong)(uVar1 & 0x1f);
    iVar5 = *(int *)(param_2 + 0x1c);
    if (iVar5 == *(int *)(param_2 + 0x20)) {
LAB_00386628:
      if (*(int *)(param_2 + 0x28) - 1U < 2) {
        if (iVar5 == 3) {
          if (uVar1 == 1) {
            *puVar6 = 0x22;
          }
          else {
            *puVar6 = 0x23;
          }
          goto LAB_003865c8;
        }
        if (iVar5 == 4) {
          if (uVar1 == 1) {
            *puVar6 = 0x24;
          }
          else {
            *puVar6 = 0x25;
          }
          goto LAB_003865c8;
        }
        if (iVar5 == 2) {
          if (uVar1 == 1) {
            *puVar6 = 0x20;
          }
          else {
            *puVar6 = 0x21;
          }
          goto LAB_003865c8;
        }
      }
    }
  }
  *puVar6 = 0x28;
LAB_003865c8:
  uVar4 = FUN_003862a0(*(undefined8 *)(param_1 + 0x20),puVar6);
  *(undefined1 *)((long)puVar6 + 0x25) = uVar4;
  return;
}

