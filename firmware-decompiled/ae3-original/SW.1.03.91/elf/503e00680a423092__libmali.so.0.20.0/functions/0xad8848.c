// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00ad6244。
// rea decompile_all
// name: FUN_00ad8848
// address: 0xad8848
// body: available
// range: 0xad8848-0xad8a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad8848(long param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong *puVar7;
  int iVar8;
  uint uStack_4;
  
  uVar1 = *(uint *)(param_3 + 1);
  puVar3 = (ulong *)*param_3;
  puVar7 = puVar3 + uVar1;
  lVar6 = (long)((ulong)uVar1 * 8) >> 5;
  iVar8 = (int)param_2;
  uStack_4 = (uint)(param_2 >> 0x20);
  if (lVar6 == 0) {
LAB_00ad88f0:
    lVar6 = (long)puVar7 - (long)puVar3 >> 3;
    if (lVar6 == 2) {
LAB_00ad89a0:
      if (iVar8 != (int)*puVar3) {
        puVar3 = puVar3 + 1;
LAB_00ad89b0:
        if (iVar8 != (int)*puVar3) goto LAB_00ad8910;
      }
      goto LAB_00ad895c;
    }
    if (lVar6 == 3) {
      if (iVar8 == (int)*puVar3) goto LAB_00ad895c;
      puVar3 = puVar3 + 1;
      goto LAB_00ad89a0;
    }
    if (lVar6 == 1) goto LAB_00ad89b0;
  }
  else {
    if (iVar8 != (int)*puVar3) {
      if (iVar8 == (int)puVar3[1]) {
        puVar3 = puVar3 + 1;
      }
      else if (iVar8 == (int)puVar3[2]) {
        puVar3 = puVar3 + 2;
      }
      else {
        puVar4 = puVar3;
        if (iVar8 != (int)puVar3[3]) {
          while( true ) {
            lVar6 = lVar6 + -1;
            puVar3 = puVar4 + 4;
            if (lVar6 == 0) break;
            if (iVar8 == (int)puVar4[4]) goto LAB_00ad895c;
            if (iVar8 == (int)puVar4[5]) {
              puVar3 = puVar4 + 5;
              goto LAB_00ad895c;
            }
            if (iVar8 == (int)puVar4[6]) {
              puVar3 = puVar4 + 6;
              goto LAB_00ad895c;
            }
            if (iVar8 == (int)puVar4[7]) {
              puVar3 = puVar4 + 7;
              goto LAB_00ad895c;
            }
            puVar4 = puVar3;
          }
          goto LAB_00ad88f0;
        }
        puVar3 = puVar3 + 3;
      }
    }
LAB_00ad895c:
    if (puVar7 != puVar3) {
      uVar1 = *(uint *)((long)puVar3 + 4);
      uStack_4 = uVar1 | uStack_4;
      *(uint *)((long)puVar3 + 4) = uStack_4;
      uVar2 = *(undefined8 *)(param_1 + 0x30);
      uVar5 = *(undefined8 *)(param_1 + 0x18);
      if (uVar1 != 0) {
        return;
      }
      goto LAB_00ad893c;
    }
  }
LAB_00ad8910:
  if (*(uint *)((long)param_3 + 0xc) <= uVar1) {
    FUN_00ffe354(param_3,param_3 + 2,0,8);
    puVar7 = (ulong *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 8);
  }
  *puVar7 = param_2;
  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x18);
LAB_00ad893c:
  if (uStack_4 == 0) {
    return;
  }
  FUN_00ad6244(uVar2,uVar5,param_2 & 0xffffffff);
  return;
}

