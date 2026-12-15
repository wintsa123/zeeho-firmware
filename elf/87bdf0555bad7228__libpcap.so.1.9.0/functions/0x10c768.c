// 功能：功能未能确认；可见对 time、memcpy 的调用。
// rea decompile_all
// name: FUN_0010c768
// address: 0x10c768
// body: available
// range: 0x10c768-0x10c9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010c768(int *param_1,undefined2 param_2,int param_3,undefined1 param_4,uint param_5,
                 ushort *param_6)

{
  uint uVar1;
  uint uVar2;
  time_t tVar3;
  ssize_t sVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  socklen_t local_414;
  sockaddr local_410;
  uint local_400;
  undefined2 local_3fc;
  undefined2 local_3fa;
  int local_3f8;
  undefined4 uStack_3f4;
  undefined1 local_3f0;
  undefined1 local_3ef;
  ushort local_3ee;
  ushort local_3ec;
  ushort local_3ea;
  undefined1 auStack_3e8 [1000];
  
  if (DAT_00145624 == 0) {
    tVar3 = time((time_t *)0x0);
    DAT_00145624 = (int)tVar3;
  }
  local_400 = 0x14;
  local_3fa = 5;
  if (param_3 == 0) {
    local_3fa = 1;
  }
  local_3ee = (ushort)(param_5 >> 8) & 0xff | (ushort)((param_5 & 0xff) << 8);
  DAT_00145624 = DAT_00145624 + 1;
  uStack_3f4 = 0;
  local_3ea = param_6[1];
  local_3ec = *param_6 + 4;
  uVar2 = (uint)local_3ec;
  local_3ef = 0;
  local_3fc = param_2;
  local_3f8 = DAT_00145624;
  local_3f0 = param_4;
  memcpy(auStack_3e8,*(void **)(param_6 + 4),(ulong)*param_6);
  local_410.sa_data[0] = '\0';
  local_410.sa_data[1] = '\0';
  local_410.sa_data[2] = '\0';
  local_410.sa_data[3] = '\0';
  local_410.sa_data[4] = '\0';
  local_410.sa_data[5] = '\0';
  local_410.sa_data[6] = '\0';
  local_410.sa_data[7] = '\0';
  local_410.sa_family = 0x10;
  local_410.sa_data[8] = '\0';
  local_410.sa_data[9] = '\0';
  local_400 = (uVar2 + 3 & 0xfffffffc) + 0x14;
  sVar4 = sendto(*param_1,&local_400,(ulong)local_400,0,&local_410,0xc);
  if (sVar4 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    if (param_3 != 0) {
      while( true ) {
        local_414 = 0xc;
        while( true ) {
          sVar4 = recvfrom(*param_1,&local_400,0x400,0,&local_410,&local_414);
          uVar2 = (uint)sVar4;
          if (uVar2 != 0xffffffff) break;
          piVar5 = __errno_location();
          if (*piVar5 != 4) {
            return 0xffffffff;
          }
        }
        if ((int)uVar2 < 1) {
          return uVar2;
        }
        if ((local_414 != 0xc) || (local_410.sa_family != 0x10)) break;
        if ((local_410.sa_data._2_4_ == 0) && (local_3f8 == DAT_00145624)) {
          for (puVar7 = &local_400;
              ((0xf < uVar2 && (uVar1 = *puVar7, 0xf < uVar1)) && (uVar1 <= uVar2));
              puVar7 = (uint *)((long)puVar7 + (ulong)uVar1)) {
            if (((short)puVar7[1] == 2) ||
               (((short)puVar7[1] == 3 && ((*(ushort *)((long)puVar7 + 6) >> 1 & 1) != 0)))) {
              piVar5 = __errno_location();
              if (0x13 < uVar1) {
                uVar2 = puVar7[4];
                *piVar5 = -uVar2;
                return -(uint)(uVar2 != 0);
              }
              iVar6 = 0x4a;
              goto LAB_0010c8fc;
            }
            uVar1 = uVar1 + 3 & 0xfffffffc;
            uVar2 = uVar2 - uVar1;
          }
        }
      }
      piVar5 = __errno_location();
      iVar6 = 0x16;
LAB_0010c8fc:
      uVar2 = 0xffffffff;
      *piVar5 = iVar6;
    }
  }
  return uVar2;
}

