// 功能：功能未能确认；可见将 param_4 写入 plVar2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_002704c4
// address: 0x2704c4
// body: available
// range: 0x2704c4-0x2711af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002704c4(long param_1,int param_2,undefined8 param_3,undefined4 param_4,uint param_5,
                 undefined1 *param_6)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  
  uVar6 = *(undefined8 *)(param_1 + 8);
  *param_6 = 1;
  iVar1 = FUN_0027d070();
  if (param_2 == iVar1) {
    lVar7 = **(long **)(param_1 + 0x18);
    uVar9 = *(undefined8 *)(lVar7 + 8);
    plVar2 = (long *)FUN_0027baec();
    plVar8 = *(long **)(lVar7 + 8);
    *(long **)(lVar7 + 8) = plVar8 + 1;
    *plVar8 = (long)plVar2;
    puVar3 = operator_new(8);
    *puVar3 = &QArrayData::shared_null;
    plVar2[3] = (long)puVar3;
    *(undefined4 *)(plVar2 + 6) = param_4;
    *(byte *)((long)plVar2 + 0x34) =
         *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
    FUN_0027f114(plVar2 + 4,param_3);
    lVar5 = *(long *)(*plVar2 + 8);
    plVar4 = *(long **)(lVar5 + 8);
    *(long **)(lVar5 + 8) = plVar4 + 1;
    *plVar4 = (long)plVar2;
    FUN_00273fd8(plVar4,2);
    FUN_00276bdc(plVar4);
    FUN_0027f148(plVar4);
  }
  else {
    iVar1 = FUN_0027d3a8();
    if (param_2 == iVar1) {
      lVar7 = **(long **)(param_1 + 0x18);
      uVar9 = *(undefined8 *)(lVar7 + 8);
      plVar2 = (long *)FUN_0027bb90();
      plVar8 = *(long **)(lVar7 + 8);
      *(long **)(lVar7 + 8) = plVar8 + 1;
      *plVar8 = (long)plVar2;
      puVar3 = operator_new(8);
      *puVar3 = &QArrayData::shared_null;
      plVar2[3] = (long)puVar3;
      *(undefined4 *)(plVar2 + 6) = param_4;
      *(byte *)((long)plVar2 + 0x34) =
           *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
      FUN_0027f114(plVar2 + 4,param_3);
      lVar5 = *(long *)(*plVar2 + 8);
      plVar4 = *(long **)(lVar5 + 8);
      *(long **)(lVar5 + 8) = plVar4 + 1;
      *plVar4 = (long)plVar2;
      FUN_00273fd8(plVar4,2);
      FUN_0027702c(plVar4);
      FUN_0027f190(plVar4);
    }
    else {
      iVar1 = FUN_0027d5fc();
      if (param_2 == iVar1) {
        lVar7 = **(long **)(param_1 + 0x18);
        uVar9 = *(undefined8 *)(lVar7 + 8);
        plVar2 = (long *)FUN_0027bc38();
        plVar8 = *(long **)(lVar7 + 8);
        *(long **)(lVar7 + 8) = plVar8 + 1;
        *plVar8 = (long)plVar2;
        puVar3 = operator_new(8);
        *puVar3 = &QArrayData::shared_null;
        plVar2[3] = (long)puVar3;
        *(undefined4 *)(plVar2 + 6) = param_4;
        *(byte *)((long)plVar2 + 0x34) =
             *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
        FUN_0027f114(plVar2 + 4,param_3);
        lVar5 = *(long *)(*plVar2 + 8);
        plVar4 = *(long **)(lVar5 + 8);
        *(long **)(lVar5 + 8) = plVar4 + 1;
        *plVar4 = (long)plVar2;
        FUN_00273fd8(plVar4,2);
        FUN_002773b8(plVar4);
        FUN_0027f1d8(plVar4);
      }
      else {
        iVar1 = FUN_0025b930();
        if (param_2 == iVar1) {
          lVar7 = **(long **)(param_1 + 0x18);
          uVar9 = *(undefined8 *)(lVar7 + 8);
          plVar2 = (long *)FUN_0027bce0();
          plVar8 = *(long **)(lVar7 + 8);
          *(long **)(lVar7 + 8) = plVar8 + 1;
          *plVar8 = (long)plVar2;
          puVar3 = operator_new(0x18);
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          plVar2[3] = (long)puVar3;
          *(undefined4 *)(plVar2 + 6) = param_4;
          *(byte *)((long)plVar2 + 0x34) =
               *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
          FUN_0027f114(plVar2 + 4,param_3);
          lVar5 = *(long *)(*plVar2 + 8);
          plVar4 = *(long **)(lVar5 + 8);
          *(long **)(lVar5 + 8) = plVar4 + 1;
          *plVar4 = (long)plVar2;
          FUN_00273fd8(plVar4,2);
          FUN_00277708(plVar4);
          FUN_0027f220(plVar4);
        }
        else {
          iVar1 = FUN_0025bb1c();
          if (param_2 == iVar1) {
            lVar7 = **(long **)(param_1 + 0x18);
            uVar9 = *(undefined8 *)(lVar7 + 8);
            plVar2 = (long *)FUN_0027bd88();
            plVar8 = *(long **)(lVar7 + 8);
            *(long **)(lVar7 + 8) = plVar8 + 1;
            *plVar8 = (long)plVar2;
            puVar3 = operator_new(0x18);
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
            plVar2[3] = (long)puVar3;
            *(undefined4 *)(plVar2 + 6) = param_4;
            *(byte *)((long)plVar2 + 0x34) =
                 *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
            FUN_0027f114(plVar2 + 4,param_3);
            lVar5 = *(long *)(*plVar2 + 8);
            plVar4 = *(long **)(lVar5 + 8);
            *(long **)(lVar5 + 8) = plVar4 + 1;
            *plVar4 = (long)plVar2;
            FUN_00273fd8(plVar4,2);
            FUN_00277b38(plVar4);
            FUN_0027f268(plVar4);
          }
          else {
            iVar1 = FUN_0025bd08();
            if (param_2 == iVar1) {
              lVar7 = **(long **)(param_1 + 0x18);
              uVar9 = *(undefined8 *)(lVar7 + 8);
              plVar2 = (long *)FUN_0027be30();
              plVar8 = *(long **)(lVar7 + 8);
              *(long **)(lVar7 + 8) = plVar8 + 1;
              *plVar8 = (long)plVar2;
              puVar3 = operator_new(0x28);
              *(undefined4 *)(puVar3 + 1) = 0;
              *(undefined4 *)(puVar3 + 3) = 0;
              *puVar3 = 0;
              puVar3[2] = 0;
              puVar3[4] = 0;
              plVar2[3] = (long)puVar3;
              *(undefined4 *)(plVar2 + 6) = param_4;
              *(byte *)((long)plVar2 + 0x34) =
                   *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
              FUN_0027f114(plVar2 + 4,param_3);
              lVar5 = *(long *)(*plVar2 + 8);
              plVar4 = *(long **)(lVar5 + 8);
              *(long **)(lVar5 + 8) = plVar4 + 1;
              *plVar4 = (long)plVar2;
              FUN_00273fd8(plVar4,2);
              FUN_00277fa4(plVar4);
              FUN_0027f2b0(plVar4);
            }
            else {
              iVar1 = FUN_00210a48();
              if (param_2 == iVar1) {
                lVar7 = **(long **)(param_1 + 0x18);
                uVar9 = *(undefined8 *)(lVar7 + 8);
                plVar2 = (long *)FUN_0027bed8();
                plVar8 = *(long **)(lVar7 + 8);
                *(long **)(lVar7 + 8) = plVar8 + 1;
                *plVar8 = (long)plVar2;
                puVar3 = operator_new(8);
                *puVar3 = &QListData::shared_null;
                plVar2[3] = (long)puVar3;
                *(undefined4 *)(plVar2 + 6) = param_4;
                *(byte *)((long)plVar2 + 0x34) =
                     *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
                FUN_0027f114(plVar2 + 4,param_3);
                lVar5 = *(long *)(*plVar2 + 8);
                plVar4 = *(long **)(lVar5 + 8);
                *(long **)(lVar5 + 8) = plVar4 + 1;
                *plVar4 = (long)plVar2;
                FUN_00273fd8(plVar4,2);
                FUN_0027845c(plVar4);
                FUN_0027f2f8(plVar4);
              }
              else {
                iVar1 = FUN_0021085c();
                if (param_2 == iVar1) {
                  lVar7 = **(long **)(param_1 + 0x18);
                  uVar9 = *(undefined8 *)(lVar7 + 8);
                  plVar2 = (long *)FUN_0027bf80();
                  plVar8 = *(long **)(lVar7 + 8);
                  *(long **)(lVar7 + 8) = plVar8 + 1;
                  *plVar8 = (long)plVar2;
                  puVar3 = operator_new(8);
                  *puVar3 = &QListData::shared_null;
                  plVar2[3] = (long)puVar3;
                  *(undefined4 *)(plVar2 + 6) = param_4;
                  *(byte *)((long)plVar2 + 0x34) =
                       *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
                  FUN_0027f114(plVar2 + 4,param_3);
                  lVar5 = *(long *)(*plVar2 + 8);
                  plVar4 = *(long **)(lVar5 + 8);
                  *(long **)(lVar5 + 8) = plVar4 + 1;
                  *plVar4 = (long)plVar2;
                  FUN_00273fd8(plVar4,2);
                  FUN_002787a0(plVar4);
                  FUN_0027f340(plVar4);
                }
                else {
                  iVar1 = FUN_00210c34();
                  if (param_2 == iVar1) {
                    lVar7 = **(long **)(param_1 + 0x18);
                    uVar9 = *(undefined8 *)(lVar7 + 8);
                    plVar2 = (long *)FUN_0027c028();
                    plVar8 = *(long **)(lVar7 + 8);
                    *(long **)(lVar7 + 8) = plVar8 + 1;
                    *plVar8 = (long)plVar2;
                    puVar3 = operator_new(8);
                    *puVar3 = &QListData::shared_null;
                    plVar2[3] = (long)puVar3;
                    *(undefined4 *)(plVar2 + 6) = param_4;
                    *(byte *)((long)plVar2 + 0x34) =
                         *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
                    FUN_0027f114(plVar2 + 4,param_3);
                    lVar5 = *(long *)(*plVar2 + 8);
                    plVar4 = *(long **)(lVar5 + 8);
                    *(long **)(lVar5 + 8) = plVar4 + 1;
                    *plVar4 = (long)plVar2;
                    FUN_00273fd8(plVar4,2);
                    FUN_00278b20(plVar4);
                    FUN_0027f388(plVar4);
                  }
                  else {
                    iVar1 = FUN_0021100c();
                    if (param_2 == iVar1) {
                      lVar7 = **(long **)(param_1 + 0x18);
                      uVar9 = *(undefined8 *)(lVar7 + 8);
                      plVar2 = (long *)FUN_0027c0d0();
                      plVar8 = *(long **)(lVar7 + 8);
                      *(long **)(lVar7 + 8) = plVar8 + 1;
                      *plVar8 = (long)plVar2;
                      puVar3 = operator_new(8);
                      *puVar3 = &QListData::shared_null;
                      plVar2[3] = (long)puVar3;
                      *(undefined4 *)(plVar2 + 6) = param_4;
                      *(byte *)((long)plVar2 + 0x34) =
                           *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
                      FUN_0027f114(plVar2 + 4,param_3);
                      lVar5 = *(long *)(*plVar2 + 8);
                      plVar4 = *(long **)(lVar5 + 8);
                      *(long **)(lVar5 + 8) = plVar4 + 1;
                      *plVar4 = (long)plVar2;
                      FUN_00273fd8(plVar4,2);
                      FUN_00278e64(plVar4);
                      FUN_0027f3d0(plVar4);
                    }
                    else if (param_2 == 0xb) {
                      lVar7 = **(long **)(param_1 + 0x18);
                      uVar9 = *(undefined8 *)(lVar7 + 8);
                      plVar2 = (long *)FUN_0027c178();
                      plVar8 = *(long **)(lVar7 + 8);
                      *(long **)(lVar7 + 8) = plVar8 + 1;
                      *plVar8 = (long)plVar2;
                      puVar3 = operator_new(8);
                      *puVar3 = &QListData::shared_null;
                      plVar2[3] = (long)puVar3;
                      *(undefined4 *)(plVar2 + 6) = param_4;
                      *(byte *)((long)plVar2 + 0x34) =
                           *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
                      FUN_0027f114(plVar2 + 4,param_3);
                      lVar5 = *(long *)(*plVar2 + 8);
                      plVar4 = *(long **)(lVar5 + 8);
                      *(long **)(lVar5 + 8) = plVar4 + 1;
                      *plVar4 = (long)plVar2;
                      FUN_00273fd8(plVar4,2);
                      FUN_002791f0(plVar4);
                      FUN_0027f418(plVar4);
                    }
                    else {
                      iVar1 = FUN_0027ddd8();
                      if (param_2 == iVar1) {
                        lVar7 = **(long **)(param_1 + 0x18);
                        uVar9 = *(undefined8 *)(lVar7 + 8);
                        plVar2 = (long *)FUN_0027c220();
                        plVar8 = *(long **)(lVar7 + 8);
                        *(long **)(lVar7 + 8) = plVar8 + 1;
                        *plVar8 = (long)plVar2;
                        puVar3 = operator_new(8);
                        *puVar3 = &QArrayData::shared_null;
                        plVar2[3] = (long)puVar3;
                        *(undefined4 *)(plVar2 + 6) = param_4;
                        *(byte *)((long)plVar2 + 0x34) =
                             *(byte *)((long)plVar2 + 0x34) & 0xfc | (byte)((param_5 & 1) << 1) | 1;
                        FUN_0027f114(plVar2 + 4,param_3);
                        lVar5 = *(long *)(*plVar2 + 8);
                        plVar4 = *(long **)(lVar5 + 8);
                        *(long **)(lVar5 + 8) = plVar4 + 1;
                        *plVar4 = (long)plVar2;
                        FUN_00273fd8(plVar4,2);
                        FUN_0027957c(plVar4);
                        FUN_0027f460(plVar4);
                      }
                      else {
                        iVar1 = FUN_0025bef4();
                        if (param_2 == iVar1) {
                          lVar7 = **(long **)(param_1 + 0x18);
                          uVar9 = *(undefined8 *)(lVar7 + 8);
                          plVar2 = (long *)FUN_0027c2c8();
                          plVar8 = *(long **)(lVar7 + 8);
                          *(long **)(lVar7 + 8) = plVar8 + 1;
                          *plVar8 = (long)plVar2;
                          puVar3 = operator_new(0x18);
                          *puVar3 = 0;
                          puVar3[1] = 0;
                          puVar3[2] = 0;
                          plVar2[3] = (long)puVar3;
                          *(undefined4 *)(plVar2 + 6) = param_4;
                          *(byte *)((long)plVar2 + 0x34) =
                               *(byte *)((long)plVar2 + 0x34) & 0xfc |
                               (byte)((param_5 & 1) << 1) | 1;
                          FUN_0027f114(plVar2 + 4,param_3);
                          lVar5 = *(long *)(*plVar2 + 8);
                          plVar4 = *(long **)(lVar5 + 8);
                          *(long **)(lVar5 + 8) = plVar4 + 1;
                          *plVar4 = (long)plVar2;
                          FUN_00273fd8(plVar4,2);
                          FUN_00279914(plVar4);
                          FUN_0027f4a8(plVar4);
                        }
                        else {
                          iVar1 = FUN_00210e20();
                          if (param_2 == iVar1) {
                            lVar7 = **(long **)(param_1 + 0x18);
                            uVar9 = *(undefined8 *)(lVar7 + 8);
                            plVar2 = (long *)FUN_0027c370();
                            plVar8 = *(long **)(lVar7 + 8);
                            *(long **)(lVar7 + 8) = plVar8 + 1;
                            *plVar8 = (long)plVar2;
                            puVar3 = operator_new(8);
                            *puVar3 = &QListData::shared_null;
                            plVar2[3] = (long)puVar3;
                            *(undefined4 *)(plVar2 + 6) = param_4;
                            *(byte *)((long)plVar2 + 0x34) =
                                 *(byte *)((long)plVar2 + 0x34) & 0xfc |
                                 (byte)((param_5 & 1) << 1) | 1;
                            FUN_0027f114(plVar2 + 4,param_3);
                            lVar5 = *(long *)(*plVar2 + 8);
                            plVar4 = *(long **)(lVar5 + 8);
                            *(long **)(lVar5 + 8) = plVar4 + 1;
                            *plVar4 = (long)plVar2;
                            FUN_00273fd8(plVar4,2);
                            FUN_00279db0(plVar4);
                            FUN_0027f4f0(plVar4);
                          }
                          else {
                            iVar1 = FUN_0027e13c();
                            if (param_2 == iVar1) {
                              lVar7 = **(long **)(param_1 + 0x18);
                              uVar9 = *(undefined8 *)(lVar7 + 8);
                              plVar2 = (long *)FUN_0027c418();
                              plVar8 = *(long **)(lVar7 + 8);
                              *(long **)(lVar7 + 8) = plVar8 + 1;
                              *plVar8 = (long)plVar2;
                              puVar3 = operator_new(8);
                              *puVar3 = &QArrayData::shared_null;
                              plVar2[3] = (long)puVar3;
                              *(undefined4 *)(plVar2 + 6) = param_4;
                              *(byte *)((long)plVar2 + 0x34) =
                                   *(byte *)((long)plVar2 + 0x34) & 0xfc |
                                   (byte)((param_5 & 1) << 1) | 1;
                              FUN_0027f114(plVar2 + 4,param_3);
                              lVar5 = *(long *)(*plVar2 + 8);
                              plVar4 = *(long **)(lVar5 + 8);
                              *(long **)(lVar5 + 8) = plVar4 + 1;
                              *plVar4 = (long)plVar2;
                              FUN_00273fd8(plVar4,2);
                              FUN_0027a13c(plVar4);
                              FUN_0027f538(plVar4);
                            }
                            else {
                              iVar1 = FUN_0025c0e0();
                              if (param_2 == iVar1) {
                                lVar7 = **(long **)(param_1 + 0x18);
                                uVar9 = *(undefined8 *)(lVar7 + 8);
                                plVar2 = (long *)FUN_0027c4c0();
                                plVar8 = *(long **)(lVar7 + 8);
                                *(long **)(lVar7 + 8) = plVar8 + 1;
                                *plVar8 = (long)plVar2;
                                puVar3 = operator_new(0x18);
                                *puVar3 = 0;
                                puVar3[1] = 0;
                                puVar3[2] = 0;
                                plVar2[3] = (long)puVar3;
                                *(undefined4 *)(plVar2 + 6) = param_4;
                                *(byte *)((long)plVar2 + 0x34) =
                                     *(byte *)((long)plVar2 + 0x34) & 0xfc |
                                     (byte)((param_5 & 1) << 1) | 1;
                                FUN_0027f114(plVar2 + 4,param_3);
                                lVar5 = *(long *)(*plVar2 + 8);
                                plVar4 = *(long **)(lVar5 + 8);
                                *(long **)(lVar5 + 8) = plVar4 + 1;
                                *plVar4 = (long)plVar2;
                                FUN_00273fd8(plVar4,2);
                                FUN_0027a4d4(plVar4);
                                FUN_0027f580(plVar4);
                              }
                              else {
                                iVar1 = FUN_0027ba70();
                                if (param_2 == iVar1) {
                                  lVar7 = **(long **)(param_1 + 0x18);
                                  uVar9 = *(undefined8 *)(lVar7 + 8);
                                  plVar2 = (long *)FUN_0027c568();
                                  plVar8 = *(long **)(lVar7 + 8);
                                  *(long **)(lVar7 + 8) = plVar8 + 1;
                                  *plVar8 = (long)plVar2;
                                  puVar3 = operator_new(8);
                                  *puVar3 = &QListData::shared_null;
                                  plVar2[3] = (long)puVar3;
                                  *(undefined4 *)(plVar2 + 6) = param_4;
                                  *(byte *)((long)plVar2 + 0x34) =
                                       *(byte *)((long)plVar2 + 0x34) & 0xfc |
                                       (byte)((param_5 & 1) << 1) | 1;
                                  FUN_0027f114(plVar2 + 4,param_3);
                                  lVar5 = *(long *)(*plVar2 + 8);
                                  plVar4 = *(long **)(lVar5 + 8);
                                  *(long **)(lVar5 + 8) = plVar4 + 1;
                                  *plVar4 = (long)plVar2;
                                  FUN_00273fd8(plVar4,2);
                                  FUN_0027a97c(plVar4);
                                  FUN_0027f5c8(plVar4);
                                }
                                else {
                                  iVar1 = FUN_0027e418();
                                  if (param_2 == iVar1) {
                                    lVar7 = **(long **)(param_1 + 0x18);
                                    uVar9 = *(undefined8 *)(lVar7 + 8);
                                    plVar2 = (long *)FUN_0027c610();
                                    plVar8 = *(long **)(lVar7 + 8);
                                    *(long **)(lVar7 + 8) = plVar8 + 1;
                                    *plVar8 = (long)plVar2;
                                    puVar3 = operator_new(8);
                                    *puVar3 = &QArrayData::shared_null;
                                    plVar2[3] = (long)puVar3;
                                    *(undefined4 *)(plVar2 + 6) = param_4;
                                    *(byte *)((long)plVar2 + 0x34) =
                                         *(byte *)((long)plVar2 + 0x34) & 0xfc |
                                         (byte)((param_5 & 1) << 1) | 1;
                                    FUN_0027f114(plVar2 + 4,param_3);
                                    lVar5 = *(long *)(*plVar2 + 8);
                                    plVar4 = *(long **)(lVar5 + 8);
                                    *(long **)(lVar5 + 8) = plVar4 + 1;
                                    *plVar4 = (long)plVar2;
                                    FUN_00273fd8(plVar4,2);
                                    FUN_0027ad08(plVar4);
                                    FUN_0027f610(plVar4);
                                  }
                                  else {
                                    iVar1 = FUN_0025c2cc();
                                    if (param_2 == iVar1) {
                                      lVar7 = **(long **)(param_1 + 0x18);
                                      uVar9 = *(undefined8 *)(lVar7 + 8);
                                      plVar2 = (long *)FUN_0027c6b8();
                                      plVar8 = *(long **)(lVar7 + 8);
                                      *(long **)(lVar7 + 8) = plVar8 + 1;
                                      *plVar8 = (long)plVar2;
                                      puVar3 = operator_new(0x18);
                                      *puVar3 = 0;
                                      puVar3[1] = 0;
                                      puVar3[2] = 0;
                                      plVar2[3] = (long)puVar3;
                                      *(undefined4 *)(plVar2 + 6) = param_4;
                                      *(byte *)((long)plVar2 + 0x34) =
                                           *(byte *)((long)plVar2 + 0x34) & 0xfc |
                                           (byte)((param_5 & 1) << 1) | 1;
                                      FUN_0027f114(plVar2 + 4,param_3);
                                      lVar5 = *(long *)(*plVar2 + 8);
                                      plVar4 = *(long **)(lVar5 + 8);
                                      *(long **)(lVar5 + 8) = plVar4 + 1;
                                      *plVar4 = (long)plVar2;
                                      FUN_00273fd8(plVar4,2);
                                      FUN_0027b0a8(plVar4);
                                      FUN_0027f658(plVar4);
                                    }
                                    else {
                                      iVar1 = FUN_00275650();
                                      if (param_2 != iVar1) {
                                        *param_6 = 0;
                                        lVar5 = 0;
                                        goto LAB_002705b4;
                                      }
                                      lVar7 = **(long **)(param_1 + 0x18);
                                      uVar9 = *(undefined8 *)(lVar7 + 8);
                                      plVar2 = (long *)FUN_0027c760();
                                      plVar8 = *(long **)(lVar7 + 8);
                                      *(long **)(lVar7 + 8) = plVar8 + 1;
                                      *plVar8 = (long)plVar2;
                                      puVar3 = operator_new(8);
                                      *puVar3 = &QListData::shared_null;
                                      plVar2[3] = (long)puVar3;
                                      *(undefined4 *)(plVar2 + 6) = param_4;
                                      *(byte *)((long)plVar2 + 0x34) =
                                           *(byte *)((long)plVar2 + 0x34) & 0xfc |
                                           (byte)((param_5 & 1) << 1) | 1;
                                      FUN_0027f114(plVar2 + 4,param_3);
                                      lVar5 = *(long *)(*plVar2 + 8);
                                      plVar4 = *(long **)(lVar5 + 8);
                                      *(long **)(lVar5 + 8) = plVar4 + 1;
                                      *plVar4 = (long)plVar2;
                                      FUN_00273fd8(plVar4,2);
                                      FUN_0027b588(plVar4);
                                      FUN_0027f6a0(plVar4);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(long **)(lVar5 + 8) = plVar4;
  lVar5 = *plVar8;
  *(undefined8 *)(lVar7 + 8) = uVar9;
  **(long **)(param_1 + 8) = lVar5;
LAB_002705b4:
  *(undefined8 *)(param_1 + 8) = uVar6;
  return lVar5;
}

