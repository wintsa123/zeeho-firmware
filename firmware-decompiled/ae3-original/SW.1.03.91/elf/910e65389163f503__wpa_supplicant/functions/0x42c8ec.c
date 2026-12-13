// 功能：功能未能确认；可见将 0 写入 plVar1 偏移 0x18b 处的操作。
// rea decompile_all
// name: FUN_0042c8ec
// address: 0x42c8ec
// body: available
// range: 0x42c8ec-0x42cb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c8ec(long *param_1,int param_2,int param_3)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  
  plVar1 = *(long **)(*param_1 + 200);
  if (*(long **)(*param_1 + 200) == (long *)0x0) {
    plVar1 = param_1;
  }
  if ((*(byte *)((long)plVar1 + 0xd35) >> 1 & 1) == 0) {
    if (((int)plVar1[0x18b] == 0) || (param_2 != 0)) goto LAB_0042c92c;
    FUN_0041654c(plVar1,2,"P2P: Stop provisioning state due to failure");
  }
  else {
    *(undefined8 *)(*plVar1 + 200) = 0;
  }
  *(undefined4 *)(plVar1 + 0x18b) = 0;
LAB_0042c92c:
  *(undefined4 *)((long)plVar1 + 0xc5c) = 0;
  *(byte *)((long)plVar1 + 0xd35) = *(byte *)((long)plVar1 + 0xd35) | 4;
  if (param_2 == 0) {
    FUN_00416828(plVar1[5],3,"P2P-GROUP-FORMATION-FAILURE ");
    FUN_00412b98(plVar1,&DAT_005034e4);
    if (param_3 == 0) {
      FUN_0042cba8(plVar1,2);
    }
  }
  else {
    FUN_00416828(plVar1[5],3,"P2P-GROUP-FORMATION-SUCCESS ");
    lVar7 = plVar1[0x23];
    if (lVar7 == 0) {
      iVar3 = 0;
      local_8 = 0;
      uStack_6 = 0;
      bVar2 = (int)plVar1[0x185] == 3;
      local_4 = 0;
    }
    else {
      if (*(int *)(lVar7 + 0x338) == 4) {
        *(undefined4 *)(lVar7 + 0x338) = 3;
        FUN_0044b028(plVar1[0x186]);
        FUN_0045f9ac(plVar1,0);
      }
      bVar2 = *(int *)(lVar7 + 0x338) == 0;
      if (*(int *)(lVar7 + 0x338) == 3) {
        iVar3 = *(int *)(lVar7 + 0x3d4);
        local_8 = (undefined2)*(undefined4 *)(*plVar1 + 0xd8);
        uVar4 = *(undefined4 *)(*plVar1 + 0xda);
        uStack_6 = (undefined2)uVar4;
        local_4 = (undefined2)((uint)uVar4 >> 0x10);
      }
      else {
        iVar3 = FUN_0042847c(plVar1,&local_8,*(undefined8 *)(lVar7 + 0x18),
                             *(undefined8 *)(lVar7 + 0x20));
      }
    }
    *(undefined4 *)(plVar1 + 0x18d) = 0;
    if (bVar2) {
      *(undefined4 *)(plVar1 + 0x18d) = 1;
    }
    else {
      if (lVar7 == 0) {
        uVar4 = 0;
        lVar5 = 0;
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)(lVar7 + 0x90);
        uVar4 = *(undefined4 *)(lVar7 + 0x350);
        if (lVar6 == 0) {
          lVar5 = lVar7 + 0x66;
          if (*(int *)(lVar7 + 0x88) == 0) {
            lVar5 = 0;
          }
        }
        else {
          lVar5 = 0;
        }
      }
      FUN_004286dc(plVar1,1,lVar7,uVar4,lVar5,lVar6,&local_8,iVar3,&DAT_005034e4);
      FUN_004288ac(plVar1);
      FUN_00427c24(plVar1);
    }
    if (iVar3 == 0) {
      free(*(void **)(*plVar1 + 0x148));
      *(undefined8 *)(*plVar1 + 0x148) = 0;
    }
    else {
      FUN_0042c658(plVar1[5],lVar7,&local_8);
    }
    if (!bVar2) {
      FUN_00412b94(plVar1,lVar7,iVar3,0,0);
      FUN_0041af0c(*plVar1 + 0xe0);
    }
  }
  return;
}

