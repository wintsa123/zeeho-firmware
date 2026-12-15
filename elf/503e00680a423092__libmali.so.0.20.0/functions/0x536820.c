// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00536820
// address: 0x536820
// body: available
// range: 0x536820-0x536ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00536820(long param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  
  lVar5 = FUN_0050afe0(param_1,(&PTR_LAB_01356ea0)[param_2],9,param_3,4);
  if ((lVar5 != 0) && (lVar6 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x58), lVar6 != 0)) {
    puVar7 = (undefined4 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x20);
    *(undefined4 **)(lVar6 + 0x18) = puVar7;
    if (puVar7 != (undefined4 *)0x0) {
      uVar9 = 4;
      *puVar7 = 4;
      *(undefined4 *)(*(long *)(lVar6 + 0x18) + 4) = 0;
      *(uint *)(*(long *)(lVar6 + 0x18) + 8) = param_3;
      *(undefined4 *)(*(long *)(lVar6 + 0x18) + 0xc) = 1;
      *(undefined8 *)(*(long *)(lVar6 + 0x18) + 0x18) = 0;
      lVar10 = *(long *)(lVar6 + 0x18);
      lVar8 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x78);
      *(long *)(lVar10 + 0x10) = lVar8;
      if (lVar8 != 0) {
        **(undefined4 **)(*(long *)(lVar6 + 0x18) + 0x10) = 5;
        *(char **)(*(long *)(*(long *)(lVar6 + 0x18) + 0x10) + 8) = "array";
        *(undefined2 *)(*(long *)(*(long *)(lVar6 + 0x18) + 0x10) + 0x10) = 0;
        *(undefined2 *)(*(long *)(*(long *)(lVar6 + 0x18) + 0x10) + 0x12) = 0xffff;
        *(undefined2 *)(*(long *)(*(long *)(lVar6 + 0x18) + 0x10) + 0x18) = 0xffff;
        *(undefined4 *)(*(long *)(*(long *)(lVar6 + 0x18) + 0x10) + 0x1c) = 0;
        lVar10 = *(long *)(*(long *)(lVar6 + 0x18) + 0x10);
        lVar8 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x60);
        *(long *)(lVar10 + 0x28) = lVar8;
        if (lVar8 != 0) {
          **(uint **)(*(long *)(*(long *)(lVar6 + 0x18) + 0x10) + 0x28) = param_3 >> 2;
          lVar10 = *(long *)(*(long *)(*(long *)(lVar6 + 0x18) + 0x10) + 0x28);
          lVar8 = FUN_003d5880(*(undefined8 *)(param_1 + 0x58),0x1c);
          *(long *)(lVar10 + 0x18) = lVar8;
          if (lVar8 != 0) {
            puVar7 = *(undefined4 **)
                      (*(long *)(*(long *)(*(long *)(lVar6 + 0x18) + 0x10) + 0x28) + 0x18);
            iVar2 = FUN_0050b4a0(0x10202);
            uVar1 = (undefined1)iVar2;
            iVar3 = FUN_0050b460(0x10202);
            iVar4 = FUN_0050b480(0x10202);
            if ((iVar4 != 1) && (uVar9 = 2, iVar4 == 4)) {
              uVar9 = 1;
            }
            if (iVar2 == 3) {
              iVar2 = 4;
            }
            if (iVar3 == 1) {
              iVar2 = iVar2 * 2;
            }
            else if (iVar3 == 0) {
              iVar3 = 0;
            }
            else if (iVar3 == 2) {
              iVar2 = iVar2 << 2;
            }
            else {
              iVar2 = iVar2 << 3;
              iVar3 = 3;
            }
            *(undefined1 *)(puVar7 + 1) = uVar1;
            *puVar7 = uVar9;
            puVar7[2] = iVar3;
            puVar7[3] = 1;
            puVar7[4] = iVar2;
            *(undefined1 *)(puVar7 + 6) = 0;
            puVar7[5] = 8;
            iVar2 = FUN_004c02e0(*(undefined8 *)(lVar5 + 0x38),"disallow_rmu");
            if (((iVar2 != 0) &&
                (iVar2 = FUN_004c03e0(*(undefined8 *)(lVar5 + 0x38),"gles.binding",param_4),
                iVar2 != 0)) &&
               (iVar2 = FUN_004c03e0(*(undefined8 *)(lVar5 + 0x38),"srt_index",0), iVar2 != 0)) {
              *(long *)(lVar5 + 0x70) = lVar6;
              *(uint *)(lVar5 + 0x30) = param_2;
              return lVar5;
            }
          }
        }
      }
    }
  }
  return 0;
}

