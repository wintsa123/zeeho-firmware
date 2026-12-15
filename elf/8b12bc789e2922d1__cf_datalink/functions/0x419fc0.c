// 功能：功能未能确认；可见对 std::__cxx11::string::compare、length 的调用。
// rea decompile_all
// name: FUN_00419fc0
// address: 0x419fc0
// body: available
// range: 0x419fc0-0x41a2ff inclusive
// range: 0x41a3c0-0x41a3fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00419fc0(string *param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  byte *pbVar8;
  byte *local_a0;
  long lStack_98;
  byte local_90 [16];
  byte *local_80;
  long lStack_78;
  byte local_70 [16];
  undefined1 *local_60;
  long lStack_58;
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  iVar3 = std::__cxx11::string::compare(param_1,"GET");
  if (iVar3 != 0) {
    return false;
  }
  param_1 = param_1 + 0x90;
  FUN_0040cdd8(local_20,"Upgrade");
  lVar4 = FUN_00419a68(param_1,local_20);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (lVar4 == 0) {
    return false;
  }
  local_a0 = local_90;
  FUN_0040bb60(&local_a0,*(long *)(lVar4 + 0x28),*(long *)(lVar4 + 0x28) + *(long *)(lVar4 + 0x30));
  for (pbVar8 = local_a0; pbVar8 != local_a0 + lStack_98; pbVar8 = pbVar8 + 1) {
    *pbVar8 = (&DAT_00449828)[(int)(uint)*pbVar8];
  }
  iVar3 = std::__cxx11::string::compare((string *)&local_a0,"websocket");
  if (iVar3 == 0) {
                    /* try { // try from 0041a0bc to 0041a0ff has its CatchHandler @ 0041a3b8 */
    FUN_0040cdd8(local_20,"Connection");
    lVar4 = FUN_00419a68(param_1,local_20);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
    if (lVar4 != 0) {
      local_80 = local_70;
      FUN_0040bb60(&local_80,*(long *)(lVar4 + 0x28),
                   *(long *)(lVar4 + 0x28) + *(long *)(lVar4 + 0x30));
      for (pbVar8 = local_80; pbVar8 != local_80 + lStack_78; pbVar8 = pbVar8 + 1) {
        *pbVar8 = (&DAT_00449828)[(int)(uint)*pbVar8];
      }
      uVar5 = std::char_traits<char>::length("upgrade");
      bVar2 = false;
      lVar4 = std::__cxx11::string::find((string *)&local_80,"upgrade",0,uVar5);
      if (lVar4 != -1) {
                    /* try { // try from 0041a168 to 0041a16b has its CatchHandler @ 0041a3a8 */
        FUN_0040cdd8(local_20,"Sec-WebSocket-Key");
                    /* try { // try from 0041a184 to 0041a193 has its CatchHandler @ 0041a384 */
        uVar6 = FUN_00419e48(param_1,local_20,"",0);
        FUN_0040cdd8(&local_60,uVar6);
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
        bVar2 = false;
        if (((lStack_58 == 0x18) && (local_60[0x16] == '=')) && (local_60[0x17] == '=')) {
          if (((DAT_0046eac0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
                    /* try { // try from 0041a3d0 to 0041a3d3 has its CatchHandler @ 0041a3fc */
            FUN_0040cdd8(&DAT_0046eac8,
                         "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/");
            __cxa_guard_release(&DAT_0046eac0);
            __cxa_atexit(std::__cxx11::string::~string,&DAT_0046eac8,&DAT_0046e648);
          }
          puVar1 = local_60;
          lVar4 = 0;
          do {
            lVar7 = std::__cxx11::string::find((string *)&DAT_0046eac8,puVar1[lVar4],0);
            if (lVar7 == -1) {
              bVar2 = false;
              local_60 = puVar1;
              goto LAB_0041a1c0;
            }
            lVar4 = lVar4 + 1;
          } while (lVar4 != 0x16);
                    /* try { // try from 0041a28c to 0041a28f has its CatchHandler @ 0041a37c */
          FUN_0040cdd8(local_20,"Sec-WebSocket-Version");
                    /* try { // try from 0041a2a0 to 0041a2af has its CatchHandler @ 0041a300 */
          uVar6 = FUN_00419e48(param_1,local_20,"",0);
          FUN_0040cdd8(local_40,uVar6);
          if (local_20[0] != auStack_10) {
            operator_delete(local_20[0]);
          }
          iVar3 = std::__cxx11::string::compare((string *)local_40,"13");
          bVar2 = iVar3 == 0;
          if (local_40[0] != auStack_30) {
            operator_delete(local_40[0]);
          }
        }
LAB_0041a1c0:
        if (local_60 != auStack_50) {
          operator_delete(local_60);
        }
      }
      if (local_80 != local_70) {
        operator_delete(local_80);
      }
      goto LAB_0041a08c;
    }
  }
  bVar2 = false;
LAB_0041a08c:
  if (local_a0 == local_90) {
    return bVar2;
  }
  operator_delete(local_a0);
  return bVar2;
}

