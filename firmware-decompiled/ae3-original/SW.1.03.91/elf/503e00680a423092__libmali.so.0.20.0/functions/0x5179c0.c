// 功能：功能未能确认；函数体调用了 FUN_003e3720、FUN_003e63e0。
// rea decompile_all
// name: FUN_005179c0
// address: 0x5179c0
// body: available
// range: 0x5179c0-0x517f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x517a2c to 0x52f280 FUN_0052f280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x517efc to 0x3e6360 FUN_003e6360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x517f20 to 0x3e63e0 FUN_003e63e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005179c0(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar1 = FUN_003e3720(*(undefined8 *)(param_2 + 0x20));
  iVar5 = *(int *)(param_2 + 0x134);
  if (iVar5 == 0x2c) {
    lVar6 = FUN_003e63e0(param_1,uVar1);
    return lVar6;
  }
  if (iVar5 == 0x2d) {
    lVar6 = FUN_003e6360(param_1,uVar1);
    return lVar6;
  }
  if (iVar5 != 0x2b) {
    lVar6 = FUN_0052f280(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),iVar5,uVar1)
    ;
    return lVar6;
  }
  uVar2 = FUN_003d5a20(**(undefined4 **)(*(long *)(param_1 + 0x28) + 8),0);
  uVar3 = FUN_0050b440(3,5);
  lVar6 = FUN_003e5820(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200));
  if ((lVar6 != 0) &&
     (lVar7 = FUN_004cb1c0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar1),
     lVar7 != 0)) {
    uVar14 = *(undefined8 *)(param_1 + 0x10);
    uVar15 = *(undefined8 *)(param_1 + 0xd0);
    uVar4 = FUN_0050b4e0(uVar1);
    lVar8 = thunk_FUN_004cbee0(uVar14,uVar15,uVar3,uVar4,1);
    if ((lVar8 != 0) &&
       (lVar7 = FUN_004c1160(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x108,
                             uVar1,*(undefined4 *)(lVar8 + 0xa0),lVar8,lVar7), lVar7 != 0)) {
      uVar14 = *(undefined8 *)(param_1 + 0x10);
      uVar15 = *(undefined8 *)(param_1 + 0xd0);
      uVar4 = FUN_0050b4e0(0x10202);
      lVar7 = thunk_FUN_004cbee0(uVar14,uVar15,uVar3,uVar4,1);
      if ((lVar7 != 0) &&
         (lVar9 = FUN_004c1160(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x108,
                               0x10202,*(undefined4 *)(lVar7 + 0xa0),lVar7,lVar6), lVar9 != 0)) {
        uVar15 = *(undefined8 *)(param_1 + 0x10);
        uVar14 = *(undefined8 *)(param_1 + 200);
        uVar3 = FUN_0050b400(0x10202,1);
        lVar9 = FUN_004c0be0(uVar15,uVar14,0x37,uVar3,lVar6);
        if ((lVar9 != 0) &&
           ((((lVar10 = thunk_FUN_004c2da0(*(undefined8 *)(param_1 + 0x10),
                                           *(undefined8 *)(param_1 + 0x38)), lVar10 != 0 &&
              (lVar11 = thunk_FUN_004c2da0(*(undefined8 *)(param_1 + 0x10),
                                           *(undefined8 *)(param_1 + 0x38)), lVar11 != 0)) &&
             (lVar9 = thunk_FUN_004c2e60(*(undefined8 *)(param_1 + 0x10),
                                         *(undefined8 *)(param_1 + 200),5,lVar9,lVar10,lVar11),
             lVar9 != 0)) &&
            (lVar9 = FUN_004c0fc0(*(undefined8 *)(param_1 + 0x10),lVar10,0xff,0x10202,1,lVar7),
            lVar9 != 0)))) {
          uVar14 = *(undefined8 *)(param_1 + 0x10);
          FUN_0050b460(0x10202);
          iVar5 = FUN_0050b520();
          uVar3 = FUN_0050b460(0x10202);
          lVar12 = FUN_004ca5a0(uVar14,lVar10,iVar5 * 8 + -1,1,uVar3);
          if (((((lVar12 != 0) &&
                (lVar13 = FUN_004d1660(*(undefined8 *)(param_1 + 0x10),lVar10,0xa9,0x10202,lVar9),
                lVar13 != 0)) &&
               ((lVar12 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),lVar10,0xf,0x10202,lVar12,
                                       lVar13), lVar12 != 0 &&
                ((lVar9 = FUN_003e6220(param_1,lVar10,uVar1,uVar2,lVar12,lVar9), lVar9 != 0 &&
                 (lVar12 = FUN_004c0fc0(*(undefined8 *)(param_1 + 0x10),lVar10,0xff,uVar1,
                                        *(undefined4 *)(lVar8 + 0xa0),lVar8), lVar12 != 0)))))) &&
              (lVar9 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),lVar10,1,uVar1,lVar9,lVar12),
              lVar9 != 0)) &&
             ((lVar9 = FUN_004c1160(*(undefined8 *)(param_1 + 0x10),lVar10,0x108,uVar1,
                                    *(undefined4 *)(lVar8 + 0xa0),lVar8,lVar9), lVar9 != 0 &&
              (lVar9 = FUN_004c0fc0(*(undefined8 *)(param_1 + 0x10),lVar10,0xff,0x10202,
                                    *(undefined4 *)(lVar7 + 0xa0),lVar7), lVar9 != 0)))) {
            uVar14 = *(undefined8 *)(param_1 + 0x10);
            uVar2 = FUN_0050b460(0x10202);
            lVar12 = FUN_004ca5a0(uVar14,lVar10,0xffffffff80000000,1,uVar2);
            if ((lVar12 != 0) &&
               (((lVar12 = FUN_004d1720(*(undefined8 *)(param_1 + 0x10),lVar10,0xb4,0x10202,lVar12,
                                        lVar13), lVar12 != 0 &&
                 (lVar9 = FUN_004d1720(*(undefined8 *)(param_1 + 0x10),lVar10,0x6f,0x10202,lVar9,
                                       lVar12), lVar9 != 0)) &&
                (lVar7 = FUN_004c1160(*(undefined8 *)(param_1 + 0x10),lVar10,0x108,0x10202,
                                      *(undefined4 *)(lVar7 + 0xa0),lVar7,lVar9), lVar7 != 0)))) {
              uVar14 = *(undefined8 *)(param_1 + 0x10);
              uVar2 = FUN_0050b400(0x10202,1);
              lVar7 = FUN_004c0be0(uVar14,lVar10,0x37,uVar2,lVar9);
              if ((((lVar7 != 0) &&
                   (lVar7 = thunk_FUN_004c2e60(*(undefined8 *)(param_1 + 0x10),lVar10,5,lVar7,lVar10
                                               ,lVar11), lVar7 != 0)) &&
                  (iVar5 = FUN_003e54e0(lVar11,param_1), iVar5 != 0)) &&
                 (lVar6 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),
                                       *(undefined8 *)(param_1 + 200),0xb7,0x10202,lVar6),
                 lVar6 != 0)) {
                uVar14 = *(undefined8 *)(param_1 + 0x10);
                uVar15 = *(undefined8 *)(param_1 + 200);
                uVar2 = FUN_0050b380(uVar1,1);
                lVar6 = thunk_FUN_004d3300(uVar14,uVar15,0x3e,uVar2,3,lVar6);
                if (((lVar6 != 0) &&
                    (lVar6 = FUN_004d5180(*(undefined8 *)(param_1 + 0x10),lVar6,uVar1,0), lVar6 != 0
                    )) && ((lVar7 = FUN_004c0fc0(*(undefined8 *)(param_1 + 0x10),
                                                 *(undefined8 *)(param_1 + 200),0xff,uVar1,
                                                 *(undefined4 *)(lVar8 + 0xa0),lVar8), lVar7 != 0 &&
                           (lVar6 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),
                                                 *(undefined8 *)(param_1 + 200),4,uVar1,lVar7,lVar6)
                           , lVar6 != 0)))) {
                  *(undefined1 *)(*(long *)(param_1 + 0x30) + 0x120) = 1;
                  return lVar6;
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

