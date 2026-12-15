// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0012c400
// address: 0x12c400
// body: available
// range: 0x12c400-0x12c7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0012c400(char *param_1,char *param_2,undefined4 param_3,int param_4,undefined8 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  ushort uVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  long lVar10;
  long *local_150;
  long local_148 [8];
  undefined2 local_108;
  undefined2 local_106;
  undefined4 local_104;
  char local_100;
  char acStack_ff [255];
  
  uVar9 = *param_5;
  uVar1 = *(undefined4 *)((long)param_5 + (long)param_4 * 4 + 600);
  iVar3 = *(int *)(param_5 + 0x27);
  lVar4 = FUN_0012407c(uVar9,0,1);
  if (lVar4 < 0) {
    FUN_00113d60(uVar9,"Connection time-out");
    return 0x1c;
  }
  FUN_0012d6f0(uVar1,0);
  local_108 = 0x104;
  local_106 = CONCAT11((char)param_3,(char)((uint)param_3 >> 8));
  if (iVar3 != 6) {
    iVar2 = FUN_0010be24(param_5,param_2,param_3,&local_150);
    if (iVar2 == -1) {
      return 5;
    }
    if (iVar2 == 1) {
      FUN_0013451c(param_5,&local_150);
    }
    if ((local_150 == (long *)0x0) || (lVar4 = *local_150, lVar4 == 0)) {
LAB_0012c4e8:
      FUN_00113d60(uVar9,"Failed to resolve \"%s\" for SOCKS4 connect.",param_2);
      return 6;
    }
    FUN_0010b6a4(lVar4,local_148,0x40);
    if (*(int *)(lVar4 + 4) == 2) {
      local_104 = *(undefined4 *)(*(long *)(lVar4 + 0x20) + 4);
    }
    else {
      lVar4 = 0;
      FUN_00113d60(uVar9,"SOCKS4 connection to %s not supported\n",local_148);
    }
    FUN_0010ba1c(uVar9,local_150);
    if (lVar4 == 0) goto LAB_0012c4e8;
  }
  local_100 = '\0';
  if (param_1 != (char *)0x0) {
    sVar5 = strlen(param_1);
    if (0xfd < sVar5) {
      pcVar6 = "Too long SOCKS proxy name, can\'t use!\n";
      goto LAB_0012c580;
    }
    memcpy(&local_100,param_1,sVar5 + 1);
  }
  sVar5 = strlen(&local_100);
  lVar4 = sVar5 + 9;
  if (iVar3 == 6) {
    local_104 = 0x1000000;
    sVar5 = strlen(param_2);
    lVar10 = sVar5 + 1;
    if (0x106 < lVar4 + lVar10) goto LAB_0012c5dc;
    strcpy((char *)((long)&local_108 + lVar4),param_2);
  }
  else {
LAB_0012c5dc:
    lVar10 = 0;
  }
  iVar2 = FUN_00113f6c(param_5,uVar1,&local_108,lVar10 + lVar4,local_148);
  if ((iVar2 == 0) && (lVar10 + lVar4 == local_148[0])) {
    if (lVar10 == 0 && iVar3 == 6) {
      sVar5 = strlen(param_2);
      iVar3 = FUN_00113f6c(param_5,uVar1,param_2,sVar5 + 1,local_148);
      if ((iVar3 != 0) || (local_148[0] != sVar5 + 1)) goto LAB_0012c614;
    }
    iVar3 = FUN_0012c324(param_5,uVar1,&local_108,8,&local_150);
    if ((iVar3 == 0) && (local_150 == (long *)0x8)) {
      if ((char)local_108 == '\0') {
        switch(local_108._1_1_) {
        case 0x5a:
          FUN_0012d6f0(uVar1,1);
          return 0;
        case 0x5b:
          pcVar6 = 
          "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed.";
          uVar7 = local_106 >> 8 | local_106 << 8;
          uVar8 = 0x5b;
          break;
        case 0x5c:
          pcVar6 = 
          "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect to identd on the client."
          ;
          uVar7 = local_106 >> 8 | local_106 << 8;
          uVar8 = 0x5c;
          break;
        case 0x5d:
          pcVar6 = 
          "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd report different user-ids."
          ;
          uVar7 = local_106 >> 8 | local_106 << 8;
          uVar8 = 0x5d;
          break;
        default:
          pcVar6 = "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.";
          uVar7 = local_106 >> 8 | local_106 << 8;
          uVar8 = local_108._1_1_;
        }
        FUN_00113d60(uVar9,pcVar6,(undefined1)local_104,local_104._1_1_,local_104._2_1_,
                     local_104._3_1_,uVar7,uVar8);
        return 7;
      }
      pcVar6 = "SOCKS4 reply has wrong version, version should be 4.";
    }
    else {
      pcVar6 = "Failed to receive SOCKS4 connect request ack.";
    }
  }
  else {
LAB_0012c614:
    pcVar6 = "Failed to send SOCKS4 connect request.";
  }
LAB_0012c580:
  FUN_00113d60(uVar9,pcVar6);
  return 7;
}

