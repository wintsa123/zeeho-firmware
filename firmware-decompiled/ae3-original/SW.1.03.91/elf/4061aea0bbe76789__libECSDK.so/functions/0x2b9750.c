// 功能：功能未能确认；可见对 ecLog、startAdbService 的调用。
// rea decompile_all
// name: FUN_002b9750
// address: 0x2b9750
// body: available
// range: 0x2b9750-0x2b9b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002b9750(void)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 **ppuVar7;
  timeval local_f0;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 local_d0 [16];
  undefined1 local_c0;
  undefined1 local_bf;
  undefined1 local_be;
  undefined5 uStack_bd;
  undefined2 uStack_b8;
  undefined6 uStack_b6;
  undefined2 uStack_b0;
  undefined6 uStack_ae;
  undefined8 local_a8;
  undefined2 uStack_a0;
  undefined6 local_9e;
  undefined2 uStack_98;
  undefined6 uStack_96;
  undefined2 uStack_90;
  undefined8 local_8e;
  undefined1 auStack_86 [8];
  undefined6 local_7e;
  undefined2 uStack_78;
  undefined6 uStack_76;
  undefined2 uStack_70;
  undefined6 local_6e;
  ushort uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 local_62;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined1 local_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(1,1,"DEBUG","sdkCoreStartAdb: begin");
  uStack_bd = 0;
  uStack_90 = 0;
  local_8e = 0;
  auStack_86 = (undefined1  [8])0x0;
  local_7e = 0;
  local_bf = gSdkCoreParam;
  local_be = DAT_0053f3e9;
  local_c0 = DAT_0053f3eb;
  local_a8 = DAT_0053f400;
  local_62 = 0;
  uStack_b8 = (undefined2)DAT_0053f3f0;
  uStack_b6 = (undefined6)((ulong)DAT_0053f3f0 >> 0x10);
  uStack_b0 = (undefined2)DAT_0053f3f8;
  uStack_ae = (undefined6)((ulong)DAT_0053f3f8 >> 0x10);
  uStack_a0 = (undefined2)DAT_0053f408;
  local_9e = (undefined6)((ulong)DAT_0053f408 >> 0x10);
  uStack_64 = 0;
  uStack_98 = (undefined2)DAT_0053f410;
  uStack_96 = (undefined6)((ulong)DAT_0053f410 >> 0x10);
  uStack_78 = 0xcde8;
  uStack_76 = 0x2b;
  uStack_70 = (undefined2)DAT_0053f448;
  local_6e = (undefined6)((ulong)DAT_0053f448 >> 0x10);
  uStack_66 = 0;
  uStack_68 = (ushort)(DAT_0053f468 != '\0');
  uVar2 = 0;
  iVar5 = 0;
  while( true ) {
    iVar6 = iVar5;
    while( true ) {
      iVar3 = startAdbService(&local_c0,0);
      uVar4 = 0;
      if (iVar3 == 0) goto LAB_002b9b10;
      if (iVar6 == iVar5 + 0xc9) break;
      ecLog(1,4,"ERROR","sdkCoreStartAdb: failed to start adb");
      if (iVar5 == iVar6) {
        local_60 = local_50;
                    /* try { // try from 002b98a8 to 002b98ab has its CatchHandler @ 002b9b60 */
        FUN_002b9280(&local_60,"advance off","");
        local_40[0] = auStack_30;
                    /* try { // try from 002b98c8 to 002b98cb has its CatchHandler @ 002b9bec */
        FUN_002b9280(local_40,&DAT_004151d0,&DAT_004151d8);
        local_20[0] = auStack_10;
                    /* try { // try from 002b98e8 to 002b98eb has its CatchHandler @ 002b9be0 */
        FUN_002b9280(local_20,"kill-server","");
        uStack_d8 = 0;
        local_d0[0] = 0;
        local_e0 = local_d0;
        gettimeofday(&local_f0,(__timezone_ptr_t)0x0);
        lVar1 = local_f0.tv_usec / 1000;
        iVar3 = (int)local_f0.tv_sec;
                    /* try { // try from 002b9934 to 002b99ab has its CatchHandler @ 002b9bf8 */
        sdkCoreCommand(&local_60,&local_e0,0,0);
        sdkCoreCommand(local_40,&local_e0,0,0);
        sdkCoreCommand(local_20,&local_e0,0,0);
        gettimeofday(&local_f0,(__timezone_ptr_t)0x0);
        ecLog(1,1,"DEBUG","handleExistedAdbEc: time=%d",
              ((int)(local_f0.tv_usec / 1000) + (int)local_f0.tv_sec * 1000) -
              ((int)lVar1 + iVar3 * 1000));
        if (local_e0 != local_d0) {
          operator_delete(local_e0);
        }
        ppuVar7 = local_20;
        do {
          if ((undefined1 **)*ppuVar7 != ppuVar7 + 2) {
            operator_delete(*ppuVar7);
          }
          ppuVar7 = ppuVar7 + -4;
        } while ((undefined1 **)(auStack_86 + 6) != ppuVar7);
        if (uVar2 != 0) {
          local_e0 = local_d0;
          FUN_002b9280(&local_e0,"kill-server2","");
          local_50[0] = 0;
          local_60 = local_50;
          uStack_58 = 0;
          gettimeofday(&local_f0,(__timezone_ptr_t)0x0);
          lVar1 = local_f0.tv_usec / 1000;
          iVar3 = (int)local_f0.tv_sec;
                    /* try { // try from 002b9a4c to 002b9a97 has its CatchHandler @ 002b9ba8 */
          sdkCoreCommand(&local_e0,&local_60,0,0);
          gettimeofday(&local_f0,(__timezone_ptr_t)0x0);
          ecLog(1,1,"DEBUG","handleExistedAdbEc: time=%d",
                ((int)(local_f0.tv_usec / 1000) + (int)local_f0.tv_sec * 1000) -
                ((int)lVar1 + iVar3 * 1000));
          if (local_60 != local_50) {
            operator_delete(local_60);
          }
          if (local_e0 != local_d0) {
            operator_delete(local_e0);
          }
        }
        iVar6 = iVar6 + 1;
      }
      else {
        iVar6 = iVar6 + 1;
        usleep(10000);
      }
    }
    if (uVar2 != 0) break;
    uVar2 = 1;
    iVar5 = iVar6;
  }
  uStack_66 = 0;
  uStack_68 = uVar2;
  ecLog(uVar2,2,&DAT_003e7610,"sdkCoreStartAdb: portAdd=%d",uVar2);
  uVar4 = startAdbService(&local_c0,0);
LAB_002b9b10:
  ecLog(1,1,"DEBUG","sdkCoreStartAdb: end, ret=%d, times=%d",uVar4,iVar6);
  return uVar4;
}

