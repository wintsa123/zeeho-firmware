// 功能：功能未能确认；检查条件 param_1[3] == 0。
// rea decompile_all
// name: thunk_FUN_004563f8
// address: 0x4570f4
// body: available
// range: 0x4570f4-0x4570f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_004563f8(long *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 uStack_10;
  undefined3 uStack_c;
  undefined8 uStack_8;
  
  if (param_1[3] == 0) {
    return 0;
  }
  lVar5 = 0;
  lVar7 = 0;
  do {
    lVar6 = *(long *)(*param_1 + lVar5 + 200);
    if (lVar6 != 0) {
      lVar7 = lVar7 + 4 + *(long *)(lVar6 + 8);
    }
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x50);
  lVar5 = FUN_00416fcc(lVar7 + 400);
  if (lVar5 == 0) {
    return 0xffffffff;
  }
  lVar7 = FUN_00416fcc(lVar7 + 500);
  if (lVar7 == 0) {
    lVar7 = lVar5;
    goto LAB_0045646c;
  }
  uVar4 = FUN_00456398(param_1,&uStack_8);
  FUN_004161dc(2,"WPS: Build Beacon IEs");
  iVar2 = FUN_00451df4(lVar5);
  if (((iVar2 == 0) && (iVar2 = FUN_00455acc(*param_1 + 0x10,lVar5), iVar2 == 0)) &&
     (iVar2 = FUN_00455bc8(*(undefined4 *)(*param_1 + 0x14),lVar5), iVar2 == 0)) {
    if (*(int *)((long)param_1 + 0x84) != 0) {
      FUN_00455c34(lVar5);
    }
    iVar2 = FUN_004554ec(param_1,lVar5);
    if (iVar2 == 0) {
      if (*(int *)((long)param_1 + 0x84) != 0) {
        FUN_00455a44(param_1,lVar5);
      }
      uVar3 = (uint)((int)param_1[1] != 0) << 2;
      if (*(int *)((long)param_1 + 0x84) != 0) {
        if (-1 < (int)*(uint *)(param_1 + 0x11)) {
          uVar3 = *(uint *)(param_1 + 0x11) & 0xffff;
        }
        if (((uVar3 == 4) && (*(int *)((long)param_1 + 0x94) != 0)) &&
           (iVar2 = FUN_00451c14(lVar5,*param_1 + 0x18), iVar2 != 0)) goto LAB_004564a4;
      }
      if (((*(int *)((long)param_1 + 0x94) == 0) ||
          (iVar2 = FUN_00453200(*param_1 + 0x50,lVar5,0), iVar2 == 0)) &&
         ((iVar2 = FUN_00451e60(lVar5,0,uVar4,uStack_8), iVar2 == 0 &&
          (((iVar2 = FUN_00453218(*param_1 + 0x50,lVar5), iVar2 == 0 &&
            (iVar2 = FUN_00453008(*param_1 + 0x50,lVar5), iVar2 == 0)) &&
           (iVar2 = FUN_00452ea0(*param_1 + 0x50,lVar5), iVar2 == 0)))))) {
        FUN_004161dc(2,"WPS: Build Probe Response IEs");
        iVar2 = FUN_00451df4(lVar7);
        if (((iVar2 == 0) && (iVar2 = FUN_00455acc(*param_1 + 0x10,lVar7), iVar2 == 0)) &&
           (iVar2 = FUN_00455bc8(*(undefined4 *)(*param_1 + 0x14),lVar7), iVar2 == 0)) {
          if (*(int *)((long)param_1 + 0x84) != 0) {
            FUN_00455c34(lVar7);
          }
          iVar2 = FUN_004554ec(param_1,lVar7);
          if (iVar2 == 0) {
            if (*(int *)((long)param_1 + 0x84) != 0) {
              FUN_00455a44(param_1,lVar7);
            }
            iVar2 = FUN_00451b5c(lVar7,(*(int *)*param_1 != 0) + '\x02');
            if (((iVar2 == 0) && (iVar2 = FUN_00451c14(lVar7,*param_1 + 0x18), iVar2 == 0)) &&
               (iVar2 = FUN_0045308c(*param_1 + 0x50,lVar7), iVar2 == 0)) {
              uVar1 = *(ushort *)(*param_1 + 0x138) & 0xf97f;
              FUN_004161dc(2,"WPS:  * Config Methods (%x)",uVar1);
              FUN_004554bc(lVar7,0x1008);
              FUN_004554bc(lVar7,2);
              FUN_004554bc(lVar7,uVar1);
              if ((((*(int *)((long)param_1 + 0x94) == 0) ||
                   (iVar2 = FUN_00453200(*param_1 + 0x50,lVar7,0), iVar2 == 0)) &&
                  (iVar2 = FUN_00451e60(lVar7,0,uVar4,uStack_8), iVar2 == 0)) &&
                 (iVar2 = FUN_00453218(*param_1 + 0x50,lVar7), iVar2 == 0)) {
                lVar5 = FUN_004523f4(lVar5);
                lVar7 = FUN_004523f4(lVar7);
                if (lVar5 != 0 && lVar7 != 0) {
                  if ((int)param_1[0x12] != 0) {
                    uStack_10 = 0x500005dd;
                    uStack_c = 0x5f2;
                    FUN_004161dc(2,
                                 "WPS: Add Microsoft Provisioning IE into Beacon/Probe Response frames"
                                );
                    FUN_00455b30(lVar5,&uStack_10,7);
                    FUN_00455b30(lVar7,&uStack_10,7);
                  }
                  uVar4 = (*(code *)param_1[3])(param_1[8],lVar5,lVar7);
                  return uVar4;
                }
                FUN_0041711c(lVar5);
                goto LAB_0045646c;
              }
            }
          }
        }
      }
    }
  }
LAB_004564a4:
  FUN_0041711c(lVar5);
LAB_0045646c:
  FUN_0041711c(lVar7);
  return 0xffffffff;
}

