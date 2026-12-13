// 功能：功能未能确认；可见对 QString::toLatin1_helper、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_002672b8
// address: 0x2672b8
// body: available
// range: 0x2672b8-0x2674ab inclusive
// range: 0x2674e0-0x267523 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002672b8(long param_1,QString *param_2)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  long local_30;
  long local_28;
  char local_20 [24];
  char *local_8;
  
  FUN_00269254(param_1 + 0x18);
  uVar6 = FUN_00266180();
  FUN_0019d4a4(auStack_40,uVar6);
  lVar7 = FUN_00266180();
                    /* try { // try from 00267310 to 00267313 has its CatchHandler @ 002674d8 */
  FUN_0026640c(auStack_38,param_2);
  iVar10 = 0;
  do {
    iVar4 = FUN_001943e0(lVar7 + 8);
    if (iVar4 <= iVar10) {
      iVar10 = *(int *)(*(long *)(param_1 + 0x18) + 0xc);
      iVar4 = *(int *)(*(long *)(param_1 + 0x18) + 8);
      FUN_00198570(auStack_38);
      FUN_0019663c(auStack_40);
      return iVar10 != iVar4;
    }
    plVar8 = (long *)FUN_0019a460(lVar7 + 8,iVar10);
    local_30 = *plVar8;
                    /* try { // try from 00267364 to 00267447 has its CatchHandler @ 002674d0 */
    iVar4 = FUN_00266478(local_30,auStack_38,param_1);
    lVar1 = local_30;
    if (iVar4 == -1) {
                    /* try { // try from 00267484 to 00267487 has its CatchHandler @ 002674d0 */
      cVar3 = FUN_002668f0(local_30,param_2,0);
      if (cVar3 != '\0') {
        *(undefined8 *)(param_1 + 0x28) = 0;
        *(undefined8 *)(param_1 + 0x30) = 0;
        *(undefined8 *)(param_1 + 0x40) = 0;
        *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xfd | 1;
        goto LAB_002673f4;
      }
    }
    else {
      lVar9 = *(long *)(param_1 + 0x18);
      uVar5 = FUN_00266338(local_30,iVar4);
      uVar5 = uVar5 >> 1 & 1;
      bVar2 = *(byte *)(param_1 + 0x20);
      if (*(int *)(lVar9 + 0xc) == *(int *)(lVar9 + 8)) {
        *(byte *)(param_1 + 0x20) = bVar2 & 0xfe | (byte)uVar5;
        if (uVar5 == 0) {
          uVar6 = FUN_00266370(lVar1,iVar4,param_1 + 0x28);
          *(undefined8 *)(param_1 + 0x30) = uVar6;
          bVar2 = FUN_00266338(local_30,iVar4);
          bVar2 = *(byte *)(param_1 + 0x20) & 0xfc |
                  *(byte *)(param_1 + 0x20) & 1 | (bVar2 & 1) << 1;
        }
        else {
          bVar2 = bVar2 & 0xfc | (byte)uVar5;
          *(undefined8 *)(param_1 + 0x28) = 0;
          *(undefined8 *)(param_1 + 0x30) = 0;
        }
        *(byte *)(param_1 + 0x20) = bVar2;
        uVar6 = FUN_00266244(local_30,iVar4);
        *(undefined8 *)(param_1 + 0x40) = uVar6;
      }
      else if ((bVar2 & 1) != uVar5) {
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_8 = "default";
        QString::toLatin1_helper(param_2,(QString *)(ulong)(bVar2 & 1));
                    /* try { // try from 00267460 to 00267463 has its CatchHandler @ 002674ac */
        QMessageLogger::warning
                  (local_20,"QResourceInfo: Resource [%s] has both data and children!",
                   local_28 + *(long *)(local_28 + 0x10));
        FUN_00198484(&local_28);
      }
LAB_002673f4:
      FUN_001aa82c(local_30 + 0x24);
      FUN_002693d8(param_1 + 0x18,&local_30);
    }
    iVar10 = iVar10 + 1;
  } while( true );
}

