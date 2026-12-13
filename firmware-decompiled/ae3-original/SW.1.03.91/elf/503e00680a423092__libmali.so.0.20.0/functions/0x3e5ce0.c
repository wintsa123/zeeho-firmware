// 功能：功能未能确认；函数体调用了 FUN_00517f40、FUN_004b2b80。
// rea decompile_all
// name: FUN_003e5ce0
// address: 0x3e5ce0
// body: available
// range: 0x3e5ce0-0x3e5fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003e5ce0(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined *puVar13;
  undefined8 uVar14;
  
  uVar6 = FUN_00517f40(param_2);
  uVar6 = uVar6 & 0xffffffff;
  lVar7 = FUN_004b2b80(*(undefined8 *)(param_1 + 0x10),param_4);
  if (lVar7 != 0) {
    uVar12 = *(undefined8 *)(param_1 + 200);
    if (*(int *)(lVar7 + 0x48) == 0) {
      lVar8 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),uVar12,4,1,2);
      if (lVar8 == 0) {
        return 0;
      }
      lVar7 = FUN_004c8ea0(lVar7,1);
      lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0xc,
                           *(undefined4 *)(lVar7 + 0x44),lVar7,lVar8);
    }
    else if (*(int *)(lVar7 + 0x48) == 0x146) {
      lVar8 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),uVar12,4,1,2);
      if (lVar8 == 0) {
        return 0;
      }
      iVar4 = FUN_0050b480(*(undefined4 *)(lVar7 + 0x44));
      if (iVar4 != 2) {
        uVar14 = *(undefined8 *)(param_1 + 0x10);
        uVar12 = *(undefined8 *)(param_1 + 200);
        uVar5 = FUN_0050b400(*(undefined4 *)(lVar7 + 0x44),2);
        lVar7 = FUN_004c0be0(uVar14,uVar12,0x2b,uVar5,lVar7);
        if (lVar7 == 0) {
          return 0;
        }
      }
      lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0xc,
                           *(undefined4 *)(lVar7 + 0x44),lVar7,lVar8);
    }
    else {
      lVar7 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),uVar12,0,1,2);
    }
    if ((lVar7 != 0) &&
       (lVar8 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),1,1,2),
       lVar8 != 0)) {
      cVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(*(long *)(param_1 + 0x10) + 0x80) + 8),0x35);
      if (cVar3 == '\0') {
        puVar13 = &UNK_011aeb30;
      }
      else {
        puVar13 = &UNK_011aebf0;
      }
      uVar2 = *(uint *)(puVar13 + uVar6 * 0x10 + 4);
      iVar4 = FUN_0050b460(param_3);
      uVar1 = *(uint *)(puVar13 + uVar6 * 0x10 + 0xc);
      if (iVar4 == 2) {
        uVar1 = *(uint *)(puVar13 + uVar6 * 0x10 + 8);
      }
      lVar9 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x80,1,2);
      if ((((lVar9 != 0) &&
           (lVar10 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),1,1
                                  ,2), lVar10 != 0)) &&
          (lVar11 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x10
                                 ,1,2), lVar11 != 0)) &&
         (((lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0xbe
                                 ,*(undefined4 *)(lVar7 + 0x44),lVar7,lVar11), lVar7 != 0 &&
           (lVar7 = FUN_004d1720(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x73
                                 ,*(undefined4 *)(lVar7 + 0x44),lVar7,lVar8), lVar7 != 0)) &&
          ((lVar8 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                                 uVar1 | uVar2,1,2), lVar8 != 0 &&
           (lVar7 = FUN_004c0dc0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                                 0x14e,param_3,lVar10,lVar9,lVar7,lVar8), lVar7 != 0)))))) {
        *(undefined1 *)(*(long *)(param_1 + 0x30) + 0x125) = 1;
        return lVar7;
      }
    }
  }
  return 0;
}

