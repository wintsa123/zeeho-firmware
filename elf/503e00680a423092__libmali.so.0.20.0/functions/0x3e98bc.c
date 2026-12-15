// 功能：功能未能确认；函数体调用了 FUN_003e8ac0、FUN_003e8d60。
// rea decompile_all
// name: FUN_003e98bc
// address: 0x3e98bc
// body: available
// range: 0x3e98bc-0x3e98bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003e98bc(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lStack_8;
  
  lVar5 = FUN_003e8ac0();
  if ((lVar5 != 0) && (lVar6 = FUN_003e8ac0(param_1,param_3), lVar6 != 0)) {
    lStack_8 = lVar6;
    iVar1 = FUN_003e8d60(0xbff0000000000000,param_1,&lStack_8,lVar5,0);
    if (((((iVar1 != 0) && (lStack_8 != 0)) &&
         ((((lVar5 = lStack_8, param_2 == 0 ||
            (lVar5 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),1,
                                  *(undefined4 *)(lStack_8 + 0x44),param_2,lStack_8), lVar5 != 0))
           && (lStack_8 = lVar5, iVar1 = FUN_003e8d60(0xbff0000000000000,param_1,&lStack_8,lVar6,0),
              lVar12 = lStack_8, iVar1 != 0)) &&
          ((lStack_8 != 0 && (lVar7 = FUN_003e7920(param_1,lVar5,1), lVar7 != 0)))))) &&
        (lStack_8 = lVar6, iVar1 = FUN_003e8d60(0xbff0000000000000,param_1,&lStack_8,lVar7,0),
        lVar11 = lStack_8, iVar1 != 0)) &&
       (((lStack_8 != 0 && (lVar8 = FUN_003e7920(param_1,lVar5,0), lVar8 != 0)) &&
        ((lVar9 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),10,
                               *(undefined4 *)(lVar6 + 0x44),lVar8,lVar6), lVar9 != 0 &&
         (((lVar10 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,
                                  *(undefined4 *)(lVar12 + 0x44),lVar12,lVar6), lVar10 != 0 &&
           (lVar11 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),4,
                                  *(undefined4 *)(lVar10 + 0x44),lVar10,lVar11), lVar11 != 0)) &&
          (lVar11 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),1,
                                 *(undefined4 *)(lVar11 + 0x44),lVar6), lVar11 != 0)))))))) {
      lStack_8 = 0;
      uVar3 = *(undefined4 *)(lVar6 + 0x44);
      uVar2 = FUN_0050b4a0(uVar3);
      uVar3 = FUN_0050b460(uVar3);
      lStack_8 = FUN_003ed560(0x3ff0000000000000,param_1,uVar2,uVar3);
      if (((lStack_8 != 0) &&
          (iVar1 = FUN_003e8d60(0xbff0000000000000,param_1,&lStack_8,lVar6,0), iVar1 != 0)) &&
         ((lStack_8 != 0 &&
          (((lVar12 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5
                                   ,*(undefined4 *)(lVar12 + 0x44),lVar12), lVar12 != 0 &&
            (lVar12 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),4
                                   ,*(undefined4 *)(lVar12 + 0x44),lVar12,lVar9), lVar12 != 0)) &&
           (lVar6 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),1,
                                 *(undefined4 *)(lVar12 + 0x44),lVar6), lVar6 != 0)))))) {
        uVar3 = *(undefined4 *)(lVar8 + 0x44);
        uVar2 = FUN_0050b4a0(uVar3);
        uVar4 = FUN_0050b460(uVar3);
        lVar12 = FUN_003ed560(0x3ff0000000000000,param_1,uVar2,uVar4);
        if (lVar12 != 0) {
          uVar14 = *(undefined8 *)(param_1 + 0x20);
          uVar13 = *(undefined8 *)(param_1 + 0x10);
          uVar3 = FUN_0050b400(uVar3,1);
          lVar12 = thunk_FUN_004d33e0(uVar13,uVar14,0x1a,uVar3,0xd,lVar8,lVar12);
          if (lVar12 != 0) {
            uVar3 = *(undefined4 *)(lVar7 + 0x44);
            uVar2 = FUN_0050b4a0(uVar3);
            uVar4 = FUN_0050b460(uVar3);
            lVar8 = FUN_003ed560(0,param_1,uVar2,uVar4);
            if (lVar8 != 0) {
              uVar14 = *(undefined8 *)(param_1 + 0x20);
              uVar13 = *(undefined8 *)(param_1 + 0x10);
              uVar3 = FUN_0050b400(uVar3,1);
              lVar7 = thunk_FUN_004d33e0(uVar13,uVar14,0x1a,uVar3,0xc,lVar7,lVar8);
              if (lVar7 != 0) {
                uVar3 = *(undefined4 *)(lVar6 + 0x44);
                lVar5 = FUN_004c0d20(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20)
                                     ,0xb6,uVar3,lVar6,lVar5,lVar12);
                if ((lVar5 != 0) &&
                   (lVar5 = FUN_004c0d20(*(undefined8 *)(param_1 + 0x10),
                                         *(undefined8 *)(param_1 + 0x20),0xb6,uVar3,lVar5,lVar11,
                                         lVar7), lVar5 != 0)) {
                  return lVar5;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

