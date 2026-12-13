// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0042c19c
// address: 0x42c19c
// body: available
// range: 0x42c19c-0x42c4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042c19c(long param_1,undefined1 *param_2,int param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  
  uVar7 = param_3 - 4;
  if (uVar7 < 9) {
    (**(code **)(param_1 + 0x98))
              (param_1,"\n\t\ttruncated Redirect TLV: %d bytes missing! ",8 - uVar7);
LAB_0042c278:
    uVar5 = 0xffffffff;
  }
  else {
    do {
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
        goto LAB_0042c278;
      }
      iVar4 = FUN_0042b0f8(param_2,uVar7);
      if (iVar4 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"Bad Redirect data\n");
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t\tMessy Redirect TLV header, type (0x%x)\n\t\texcess of %d Bytes ",
                   CONCAT11(*param_2,param_2[1]),uVar7 - CONCAT11(param_2[2],param_2[3]));
        goto LAB_0042c278;
      }
      sVar3 = CONCAT11(*param_2,param_2[1]);
      uVar6 = (uint)CONCAT11(param_2[2],param_2[3]);
      if (sVar3 == 0x115) {
        uVar5 = FUN_0042aaec(param_5 + 1,0);
        uVar6 = uVar6 - 4;
        (**(code **)(param_1 + 0x98))(param_1,"\n%s METADATA length %d \n",uVar5,uVar6);
        puVar8 = (uint *)(param_2 + 4);
        for (; uVar6 != 0; uVar6 = uVar6 - uVar1) {
          if ((*(ulong *)(param_1 + 0x80) < 8) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < puVar8)) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
            break;
          }
          if ((uVar6 < 8) || (iVar4 = FUN_0042bc14(puVar8,uVar6), iVar4 != 0)) break;
          uVar5 = FUN_0042aaec(param_5 + 2,0);
          uVar1 = (puVar8[1] & 0xff00ff00) >> 8 | (puVar8[1] & 0xff00ff) << 8;
          uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
          if ((*(ulong *)(param_1 + 0x80) < 8) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < puVar8)) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
          }
          else {
            uVar2 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"%sMetaID 0x%x length %d\n",uVar5,uVar2 >> 0x10 | uVar2 << 0x10,uVar1
                      );
            if (2 < *(int *)(param_1 + 0x28)) {
              FUN_00418990(param_1,&DAT_0048050a,puVar8 + 2,uVar1 - 8,0);
              (**(code **)(param_1 + 0x98))(param_1," ]\n");
            }
          }
          uVar1 = (puVar8[1] & 0xff00ff00) >> 8 | (puVar8[1] & 0xff00ff) << 8;
          uVar1 = (uVar1 >> 0x10 | uVar1 << 0x10) + 3 & 0xfffffffc;
          puVar8 = (uint *)((long)puVar8 + (ulong)uVar1);
        }
      }
      else if (sVar3 == 0x116) {
        uVar5 = FUN_0042aaec(param_5 + 1,0);
        (**(code **)(param_1 + 0x98))(param_1,"\n%s Redirect Data length %d \n",uVar5,uVar6 - 4);
        if (2 < *(int *)(param_1 + 0x28)) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0048050a);
          FUN_00418990(param_1,"\n\t\t",param_2 + 4,uVar6 - 4,0);
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00480714);
        }
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1,"Unknown REDIRECT TLV 0x%x len %d\n",sVar3,uVar6);
      }
      uVar6 = CONCAT11(param_2[2],param_2[3]) + 3 & 0xfffffffc;
      uVar7 = uVar7 - uVar6;
      param_2 = param_2 + uVar6;
    } while (uVar7 != 0);
    uVar5 = 0;
  }
  return uVar5;
}

