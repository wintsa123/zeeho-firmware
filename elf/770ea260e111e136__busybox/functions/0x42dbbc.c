// 功能：功能未能确认；可见对 socket、memcpy 的调用。
// rea decompile_all
// name: FUN_0042dbbc
// address: 0x42dbbc
// body: available
// range: 0x42dbbc-0x42dd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042dbbc(void *param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
                  undefined4 *param_6,undefined4 param_7)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  int __fd;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  char *pcVar9;
  sockaddr local_2a8;
  undefined2 uStack_298;
  undefined2 uStack_296;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined1 auStack_274 [240];
  undefined1 auStack_184 [388];
  
  __fd = socket(0x11,2,8);
  if (__fd < 0) {
    pcVar9 = "socket(%s)";
    uVar8 = 0xffffffff;
  }
  else {
    local_290 = 0;
    local_288 = 0;
    local_2a8.sa_data[6] = '\0';
    local_2a8.sa_data[7] = '\0';
    local_2a8.sa_data[8] = '\0';
    local_2a8.sa_data[9] = '\0';
    local_2a8.sa_data[10] = '\0';
    local_2a8.sa_data[0xb] = '\0';
    local_2a8.sa_data[0xc] = '\0';
    local_2a8.sa_data[0xd] = '\0';
    uStack_298 = 0;
    uStack_296 = 0;
    local_280 = 0;
    local_278 = 0;
    memcpy(auStack_274,param_1,0x274);
    local_2a8.sa_family = 0x11;
    local_2a8.sa_data[0] = '\b';
    local_2a8.sa_data[1] = '\0';
    local_2a8.sa_data[9] = '\x06';
    local_2a8.sa_data._10_2_ = SUB42(*param_6,0);
    local_2a8.sa_data._12_2_ = SUB42(*(undefined4 *)((long)param_6 + 2),0);
    uStack_298 = (undefined2)((uint)*(undefined4 *)((long)param_6 + 2) >> 0x10);
    local_2a8.sa_data._2_4_ = param_7;
    iVar6 = bind(__fd,&local_2a8,0x14);
    if (iVar6 < 0) {
      pcVar9 = "bind(%s)";
      uVar8 = 0xffffffff;
    }
    else {
      iVar6 = FUN_0042e4e0(auStack_184);
      uVar7 = 0x133 - iVar6;
      if (0xf8 < uVar7) {
        uVar7 = 0xf8;
      }
      local_288._0_2_ = CONCAT11(0x11,(undefined1)local_288);
      uVar2 = 0x22c - (uVar7 & 0xffff);
      uVar1 = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
      local_290._0_4_ = CONCAT22(uVar1,(undefined2)local_290);
      local_288 = CONCAT44(param_2,(undefined4)local_288);
      local_280 = CONCAT44(CONCAT22((ushort)(param_5 >> 8) & 0xff |
                                    (ushort)((param_5 & 0xff00ff) << 8),
                                    (ushort)(param_3 >> 8) & 0xff |
                                    (ushort)((param_3 & 0xff00ff) << 8)),param_4);
      local_278 = CONCAT22(local_278._2_2_,uVar1);
      uVar5 = FUN_0047db68(&local_290,0x240 - uVar7);
      uVar3 = local_290;
      local_278 = CONCAT22(uVar5,(undefined2)local_278);
      uVar2 = 0x240 - (uVar7 & 0xffff);
      local_290 = CONCAT71(local_290._1_7_,0x45);
      uVar4 = local_290;
      local_288 = CONCAT71(local_288._1_7_,0x40);
      local_290._4_4_ = SUB84(uVar3,4);
      local_290._0_2_ = (undefined2)uVar4;
      local_290._0_4_ =
           CONCAT22((ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8),
                    (undefined2)local_290);
      uVar5 = FUN_0047db68(&local_290,0x14);
      local_288._0_4_ = CONCAT22(uVar5,(undefined2)local_288);
      pcVar9 = "sendto";
      uVar8 = sendto(__fd,&local_290,(ulong)(0x240 - uVar7),0,&local_2a8,0x14);
      uVar8 = uVar8 & 0xffffffff;
    }
    close(__fd);
    if (-1 < (int)uVar8) {
      return uVar8;
    }
  }
  FUN_0040801c(pcVar9,"PACKET");
  return uVar8;
}

