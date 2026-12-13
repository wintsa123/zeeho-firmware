// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00f67fd0
// address: 0xf67fd0
// body: available
// range: 0xf67fd0-0xf68187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f67fd0(long param_1,long param_2,uint param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  bool bVar2;
  long lVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined4 *local_30;
  long local_28;
  char *local_18 [2];
  undefined4 local_8;
  
  FUN_00f67d4c(&local_30,param_1,param_4,param_5);
  if (*(uint *)(param_1 + 0x38) <= param_3 - 1) {
    uVar9 = (ulong)param_3;
    uVar5 = (ulong)*(uint *)(param_1 + 0x38);
    if (uVar9 < uVar5) {
      *(uint *)(param_1 + 0x38) = param_3;
    }
    else if (uVar9 != uVar5) {
      if (*(uint *)(param_1 + 0x3c) < uVar9) {
        FUN_00ffe354(param_1 + 0x30,param_1 + 0x40,uVar9,0x20);
        uVar5 = (ulong)*(uint *)(param_1 + 0x38);
      }
      lVar8 = *(long *)(param_1 + 0x30);
      puVar7 = (undefined4 *)(lVar8 + uVar5 * 0x20);
      puVar1 = (undefined4 *)(lVar8 + uVar9 * 0x20);
      if (puVar7 != puVar1) {
        do {
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = 0;
            *(undefined1 *)(puVar7 + 1) = 0;
            *(undefined1 *)((long)puVar7 + 5) = 0;
            *(undefined8 *)(puVar7 + 2) = 0;
            *(undefined8 *)(puVar7 + 4) = 0;
            *(undefined8 *)(puVar7 + 6) = 0;
          }
          puVar7 = puVar7 + 8;
        } while (puVar1 != puVar7);
        lVar8 = *(long *)(param_1 + 0x30);
      }
      *(uint *)(param_1 + 0x38) = param_3;
      goto LAB_00f68040;
    }
  }
  lVar8 = *(long *)(param_1 + 0x30);
LAB_00f68040:
  if (local_28 == 0) {
    local_28 = 7;
    local_30 = &DAT_01308148;
  }
  lVar3 = (ulong)(param_3 - 1) * 0x20;
  bVar2 = *(char *)(lVar8 + lVar3 + 4) == '\0';
  if (bVar2) {
    FUN_00f67d4c(local_18,param_1,local_30,local_28);
    uVar4 = local_8;
    local_18[0] = "checksum_offset";
    local_8 = CONCAT22(local_8._2_2_,0x100);
    local_8 = CONCAT31(local_8._1_3_,3);
    uVar6 = FUN_00f712d0(*(undefined8 *)(param_2 + 8),local_18,0,1);
    *(undefined4 *)(*(long *)(param_1 + 0x30) + lVar3) = uVar4;
    *(undefined8 *)(*(long *)(param_1 + 0x30) + lVar3 + 0x18) = uVar6;
    *(undefined1 *)(*(long *)(param_1 + 0x30) + lVar3 + 4) = 1;
    lVar8 = *(long *)(param_1 + 0x30) + lVar3;
    *(undefined8 *)(lVar8 + 8) = param_6;
    *(undefined8 *)(lVar8 + 0x10) = param_7;
    *(undefined1 *)(*(long *)(param_1 + 0x30) + lVar3 + 5) = param_8;
  }
  return bVar2;
}

