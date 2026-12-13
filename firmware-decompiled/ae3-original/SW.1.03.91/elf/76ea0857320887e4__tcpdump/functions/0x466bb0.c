// 功能：功能未能确认；检查条件 param_4 < 0xe。
// rea decompile_all
// name: FUN_00466bb0
// address: 0x466bb0
// body: available
// range: 0x466bb0-0x466ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00466bb0(long param_1,long param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  byte local_2a;
  undefined1 uStack_29;
  undefined2 uStack_28;
  undefined2 uStack_26;
  code *local_20;
  byte *pbStack_18;
  code *local_10;
  undefined2 *puStack_8;
  
  if (param_4 < 0xe) {
    pcVar6 = *(code **)(param_1 + 0x98);
LAB_00466bec:
    uVar8 = 0xe;
    (*pcVar6)(param_1,&DAT_00494094,"[|token-ring]");
  }
  else {
    local_30 = (undefined2)*(undefined4 *)(param_2 + 2);
    uStack_2e = (undefined2)*(undefined4 *)(param_2 + 4);
    uStack_2c = (undefined2)((uint)*(undefined4 *)(param_2 + 4) >> 0x10);
    local_2a = (byte)*(undefined4 *)(param_2 + 8);
    uStack_29 = (undefined1)((uint)*(undefined4 *)(param_2 + 8) >> 8);
    uStack_28 = (undefined2)*(undefined4 *)(param_2 + 10);
    uStack_26 = (undefined2)((uint)*(undefined4 *)(param_2 + 10) >> 0x10);
    if ((char)*(byte *)(param_2 + 8) < '\0') {
      local_2a = *(byte *)(param_2 + 8) & 0x7f;
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00466b1c();
      }
      pcVar6 = *(code **)(param_1 + 0x98);
      if (param_4 < 0x10) goto LAB_00466bec;
      uVar9 = *(byte *)(param_2 + 0xe) & 0x1f;
      uVar8 = (ulong)(uVar9 + 0xe);
      if (param_4 < uVar9 + 0xe) {
        (*pcVar6)(param_1,&DAT_00494094,"[|token-ring]");
        return uVar8;
      }
      puVar10 = (undefined1 *)(param_2 + 0x10);
      if (*(int *)(param_1 + 0x28) == 0) {
        (*pcVar6)(param_1,"rt = %x");
        for (iVar11 = 0; iVar11 < (int)((*(byte *)(param_2 + 0xe) & 0x1f) - 2) / 2;
            iVar11 = iVar11 + 1) {
          puVar2 = puVar10 + 1;
          uVar4 = *puVar10;
          puVar10 = puVar10 + 2;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004a908b,CONCAT11(uVar4,*puVar2));
        }
      }
      else {
        (*pcVar6)(param_1,&DAT_00490479,
                  (&PTR_s_Non_Broadcast_004a8fd8)[*(byte *)(param_2 + 0xe) >> 5]);
        (**(code **)(param_1 + 0x98))
                  (param_1,&DAT_00494094,
                   (&PTR_s_Forward_0048e43f_9_004a9018)[*(byte *)(param_2 + 0xf) >> 7]);
        for (iVar11 = 0; iVar11 < (int)((*(byte *)(param_2 + 0xe) & 0x1f) - 2) / 2;
            iVar11 = iVar11 + 1) {
          pbVar1 = puVar10 + 1;
          uVar4 = *puVar10;
          puVar10 = puVar10 + 2;
          (**(code **)(param_1 + 0x98))
                    (param_1," [%d:%d]",CONCAT11(uVar4,*pbVar1) >> 4,*pbVar1 & 0xf);
        }
      }
      (**(code **)(param_1 + 0x98))
                (param_1," (%s) ",(&PTR_DAT_004a9028)[(ulong)(*(byte *)(param_2 + 0xf) >> 4) & 7]);
    }
    else {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00466b1c();
      }
      uVar8 = 0xe;
      uVar9 = 0;
    }
    pbStack_18 = &local_2a;
    local_20 = FUN_004101c0;
    local_10 = FUN_004101c0;
    iVar7 = (int)uVar8;
    lVar3 = param_2 + uVar8;
    iVar11 = param_4 - iVar7;
    puStack_8 = &local_30;
    if (*(byte *)(param_2 + 1) >> 6 == 1) {
      iVar5 = FUN_00442488(param_1,lVar3,param_3 - iVar7,iVar11,&local_20,&local_10);
      if (iVar5 < 0) {
        if (*(int *)(param_1 + 0x40) == 0) {
          (**(code **)(param_1 + 0x90))(param_1,lVar3,iVar11);
        }
        iVar5 = -iVar5;
      }
      uVar8 = (ulong)(uint)(iVar7 + iVar5);
    }
    else {
      if (*(int *)(param_1 + 4) == 0) {
        FUN_00466b1c(param_1,param_2,uVar9 + 0xe + (param_3 - iVar7),pbStack_18,&local_30);
      }
      if (*(int *)(param_1 + 0x40) == 0) {
        (**(code **)(param_1 + 0x90))(param_1,lVar3,iVar11);
      }
    }
  }
  return uVar8;
}

