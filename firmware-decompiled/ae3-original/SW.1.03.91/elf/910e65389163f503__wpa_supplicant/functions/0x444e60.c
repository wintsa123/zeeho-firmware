// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00444e60
// address: 0x444e60
// body: available
// range: 0x444e60-0x445083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00444e60(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  long lVar14;
  long lVar15;
  
  iVar9 = *(int *)(param_2 + 0x20);
  if ((iVar9 < 1) && (iVar9 = *(int *)(param_2 + 0x410), iVar9 < 1)) {
    FUN_004384a0(param_1,
                 "No Listen/Operating frequency known for the peer %02x:%02x:%02x:%02x:%02x:%02x to send SD Request"
                 ,*(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
                 *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
                 *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35));
  }
  else {
    lVar10 = FUN_00444d54(param_1,param_2);
    if (lVar10 != 0) {
      uVar1 = *(undefined1 *)(param_2 + 0x30);
      uVar2 = *(undefined1 *)(param_2 + 0x31);
      uVar3 = *(undefined1 *)(param_2 + 0x32);
      uVar4 = *(undefined1 *)(param_2 + 0x33);
      uVar5 = *(undefined1 *)(param_2 + 0x34);
      uVar6 = *(undefined1 *)(param_2 + 0x35);
      if (((int)param_1[1] == 1) &&
         (iVar7 = memcmp((void *)((long)param_1 + 0x6c),(void *)(param_2 + 0x30),6), iVar7 == 0)) {
        FUN_004384a0(param_1,
                     "Do not start Service Discovery with %02x:%02x:%02x:%02x:%02x:%02x due to it being the first no-ACK peer in this search iteration"
                     ,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6);
        return 0xfffffffe;
      }
      FUN_004384a0(param_1,"Start Service Discovery with %02x:%02x:%02x:%02x:%02x:%02x",uVar1,uVar2,
                   uVar3,uVar4,uVar5,uVar6);
      lVar15 = *(long *)(lVar10 + 0x18);
      lVar14 = param_1[0x5a];
      lVar11 = FUN_00495844(0,*(long *)(lVar15 + 8) + 100);
      if (lVar11 != 0) {
        uVar12 = FUN_00495a9c(lVar11,0xffffdddd);
        puVar13 = (undefined4 *)FUN_00417188(lVar11,4);
        *puVar13 = 0x99a6f50;
        FUN_00444c38(lVar11,(short)lVar14);
        if (*(long *)(lVar15 + 0x10) != 0) {
          FUN_00444d24(lVar11,*(long *)(lVar15 + 0x10),*(undefined8 *)(lVar15 + 8));
        }
        FUN_00495ac4(lVar11,uVar12);
        FUN_00495904(lVar11);
        lVar14 = *param_1;
        uVar8 = *(uint *)(lVar14 + 0x4a0);
        *(int *)(param_2 + 0x458) = *(int *)(param_2 + 0x458) + 1;
        param_1[0xb] = param_2;
        param_1[0xc] = lVar10;
        *(undefined4 *)(param_1 + 0x55) = 5;
        if (uVar8 == 0) {
          uVar8 = 5000;
        }
        else if (4999 < uVar8) {
          uVar8 = 5000;
        }
        iVar9 = FUN_0043d330(param_1,iVar9,param_2 + 0x30,lVar14 + 0x428,param_2 + 0x30,
                             *(undefined8 *)(lVar11 + 0x10),*(undefined8 *)(lVar11 + 8),uVar8);
        if (iVar9 < 0) {
          uVar12 = 0xffffffff;
          FUN_004384a0(param_1,"Failed to send Action frame");
        }
        else {
          uVar12 = 0;
        }
        FUN_0041711c(lVar11);
        return uVar12;
      }
    }
  }
  return 0xffffffff;
}

