// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_00662be8
// address: 0x662be8
// body: available
// range: 0x662be8-0x662e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00662be8(long param_1,undefined8 *param_2,long *param_3)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ushort uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  undefined4 local_20;
  undefined4 uStack_1c;
  ulong uStack_8;
  
  local_20 = CONCAT31(local_20._1_3_,1);
  uVar6 = *(uint *)(param_3 + 1);
  uVar4 = **(ushort **)(param_1 + 0x18);
  if (*(uint *)((long)param_3 + 0xc) <= uVar6) {
    FUN_00ffe354(param_3,param_3 + 2,0,0x20);
    uVar6 = *(uint *)(param_3 + 1);
  }
  puVar1 = (ulong *)(*param_3 + (ulong)uVar6 * 0x20);
  *puVar1 = CONCAT44(uStack_1c,local_20) & 0xfffffffffff000ff;
  puVar1[1] = 0;
  puVar1[2] = (ulong)uVar4;
  puVar1[3] = uStack_8;
  uVar6 = (int)param_3[1] + 1;
  *(uint *)(param_3 + 1) = uVar6;
  pcVar10 = *(char **)(param_1 + 0x28);
  lVar8 = (ulong)*(uint *)(param_1 + 0x30) * 0x20;
  lVar11 = lVar8 >> 5;
  if (lVar11 == 0) {
    pcVar9 = pcVar10 + lVar8;
  }
  else {
    do {
      if (*(uint *)((long)param_3 + 0xc) <= uVar6) {
        FUN_00ffe354(param_3,param_3 + 2,0,0x20);
        uVar6 = *(uint *)(param_3 + 1);
      }
      uVar3 = *(undefined8 *)(pcVar10 + 8);
      puVar2 = (undefined8 *)(*param_3 + (ulong)uVar6 * 0x20);
      lVar11 = lVar11 + -1;
      *puVar2 = *(undefined8 *)pcVar10;
      puVar2[1] = uVar3;
      uVar3 = *(undefined8 *)(pcVar10 + 0x18);
      puVar2[2] = *(undefined8 *)(pcVar10 + 0x10);
      puVar2[3] = uVar3;
      uVar6 = (int)param_3[1] + 1;
      *(uint *)(param_3 + 1) = uVar6;
      pcVar10 = pcVar10 + 0x20;
    } while (lVar11 != 0);
    pcVar10 = *(char **)(param_1 + 0x28);
    lVar8 = (ulong)*(uint *)(param_1 + 0x30) * 0x20;
    lVar11 = lVar8 >> 7;
    pcVar9 = pcVar10 + lVar8;
    if (lVar11 != 0) {
      if (*pcVar10 == '\x04') goto LAB_00662dc4;
      pcVar5 = pcVar10 + 0x20;
      if ((pcVar10[0x20] != '\x04') && (pcVar5 = pcVar10 + 0x40, pcVar10[0x40] != '\x04')) {
        pcVar5 = pcVar10 + 0x60;
        if (pcVar10[0x60] != '\x04') {
          while( true ) {
            pcVar7 = pcVar10;
            lVar11 = lVar11 + -1;
            pcVar10 = pcVar7 + 0x80;
            if (lVar11 == 0) break;
            if (pcVar7[0x80] == '\x04') goto LAB_00662dc4;
            pcVar5 = pcVar7 + 0xa0;
            if (pcVar7[0xa0] == '\x04') goto LAB_00662da0;
            if (pcVar7[0xc0] == '\x04') {
              *param_2 = *(undefined8 *)(pcVar7 + 0xd0);
              return;
            }
            if (pcVar7[0xe0] == '\x04') {
              *param_2 = *(undefined8 *)(pcVar7 + 0xf0);
              return;
            }
          }
          goto LAB_00662d7c;
        }
      }
LAB_00662da0:
      pcVar9 = pcVar5;
      goto LAB_00662da4;
    }
  }
LAB_00662d7c:
  lVar11 = (long)pcVar9 - (long)pcVar10 >> 5;
  if (lVar11 != 2) {
    if (lVar11 != 3) {
      if (lVar11 != 1) {
LAB_00662da4:
        *param_2 = *(undefined8 *)(pcVar9 + 0x10);
        return;
      }
      goto LAB_00662e04;
    }
    if (*pcVar10 == '\x04') goto LAB_00662dc4;
    pcVar10 = pcVar10 + 0x20;
  }
  if (*pcVar10 == '\x04') {
LAB_00662dc4:
    *param_2 = *(undefined8 *)(pcVar10 + 0x10);
    return;
  }
  pcVar10 = pcVar10 + 0x20;
LAB_00662e04:
  if (*pcVar10 == '\x04') {
    pcVar9 = pcVar10;
  }
  *param_2 = *(undefined8 *)(pcVar9 + 0x10);
  return;
}

