// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00431a9c
// address: 0x431a9c
// body: available
// range: 0x431a9c-0x431ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431a9c(long *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined2 local_80;
  undefined2 uStack_7e;
  undefined2 local_7c;
  byte local_78;
  byte local_77;
  byte local_76;
  byte local_75;
  byte local_74;
  byte local_73;
  byte local_72;
  byte local_71;
  byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  char local_68 [104];
  
  lVar4 = param_1[0x23];
  if ((lVar4 == 0) || (*(int *)(lVar4 + 0x338) != 4)) {
    FUN_0041bce8(FUN_0042cb74,param_1[5],0);
  }
  if (((int)param_1[0x18d] != 0) && (lVar4 != 0)) {
    *(undefined4 *)(param_1 + 0x18d) = 0;
    if (((*(byte *)((long)param_1 + 0xd35) >> 1 & 1) == 0) &&
       (*(long **)(*param_1 + 200) == param_1)) {
      FUN_0041654c(param_1,2,"P2P: Marking group formation completed on client on data connection");
      *(byte *)((long)param_1 + 0xd35) = *(byte *)((long)param_1 + 0xd35) | 2;
      *(undefined8 *)(*param_1 + 200) = 0;
      param_1[0x18b] = 0;
    }
    local_80 = 0;
    uStack_7e = 0;
    local_7c = 0;
    if (*(int *)(lVar4 + 0x50) != 0) {
      local_80 = (undefined2)*(undefined4 *)(lVar4 + 0x28);
      uStack_7e = (undefined2)*(undefined4 *)(lVar4 + 0x2a);
      local_7c = (undefined2)((uint)*(undefined4 *)(lVar4 + 0x2a) >> 0x10);
    }
    iVar1 = FUN_0042847c(param_1,&local_80,*(undefined8 *)(lVar4 + 0x18),
                         *(undefined8 *)(lVar4 + 0x20));
    *(uint *)((long)param_1 + 0xc6c) = CONCAT22(uStack_7e,local_80);
    *(uint *)((long)param_1 + 0xc6e) = CONCAT22(local_7c,uStack_7e);
    if (*(long **)(*param_1 + 200) == param_1) {
      *(undefined8 *)(*param_1 + 200) = 0;
    }
    if (param_1[0x25] == 0) {
      uVar5 = *(undefined4 *)((long)param_1 + 0x134);
    }
    else {
      uVar5 = *(undefined4 *)(param_1[0x25] + 0x68);
    }
    local_68[0] = '\0';
    iVar2 = FUN_00422988(param_1[0x4a],&local_78);
    if (iVar2 == 0) {
      snprintf(local_68,100," ip_addr=%u.%u.%u.%u ip_mask=%u.%u.%u.%u go_ip_addr=%u.%u.%u.%u",
               (uint)local_78,(uint)local_77,(uint)local_76,(uint)local_75,(uint)local_74,
               (uint)local_73,(uint)local_72,(uint)local_71,(uint)local_70,(uint)local_6f,
               (uint)local_6e,(uint)local_6d);
    }
    if (*(long *)(lVar4 + 0x90) == 0) {
      lVar3 = lVar4 + 0x66;
      if (*(int *)(lVar4 + 0x88) == 0) {
        lVar3 = 0;
      }
    }
    else {
      lVar3 = 0;
    }
    FUN_004286dc(param_1,0,lVar4,uVar5,lVar3,*(long *)(lVar4 + 0x90),&local_80,iVar1,local_68);
    if (iVar1 != 0) {
      FUN_0042c658(param_1[5],lVar4,&local_80);
    }
    FUN_00412b94(param_1,lVar4,iVar1,1,&local_78);
  }
  return;
}

