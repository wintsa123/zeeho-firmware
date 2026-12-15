// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003288ec
// address: 0x3288ec
// body: available
// range: 0x3288ec-0x3288ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003288ec(char *param_1,char *param_2,undefined4 param_3,int param_4,undefined8 *param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  size_t sVar7;
  undefined8 uVar8;
  long lVar9;
  long *plStack_150;
  long alStack_148 [8];
  char acStack_108 [2];
  undefined2 uStack_106;
  undefined4 uStack_104;
  char acStack_100 [256];
  
  uVar8 = *param_5;
  uVar2 = *(undefined4 *)((long)param_5 + (long)param_4 * 4 + 0x270);
  iVar3 = *(int *)(param_5 + 0x27);
  lVar5 = FUN_00322480(uVar8,0,1);
  if (lVar5 < 0) {
    FUN_0033cde0(uVar8,"Connection time-out");
    return 0x1c;
  }
  if ((*(byte *)((long)param_5 + 0x38c) >> 6 & 1) != 0) {
    pcVar1 = "";
    if (iVar3 == 6) {
      pcVar1 = "a";
    }
    FUN_0033cca8(*param_5,"SOCKS4%s: connecting to HTTP proxy %s port %d\n",pcVar1,param_2,param_3);
  }
  FUN_003298d0(uVar2,0);
  FUN_0033cca8(uVar8,"SOCKS4 communication to %s:%d\n",param_2,param_3);
  acStack_108[0] = '\x04';
  acStack_108[1] = '\x01';
  uStack_106 = CONCAT11((char)param_3,(char)((uint)param_3 >> 8));
  if (iVar3 == 6) {
    acStack_100[0] = '\0';
    if (param_1 == (char *)0x0) {
      lVar9 = 9;
    }
    else {
LAB_003289c0:
      acStack_100[0] = '\0';
      sVar6 = strlen(param_1);
      if (0xfd < sVar6) {
        FUN_0033cde0(uVar8,"Too long SOCKS proxy name, can\'t use!\n");
        return 7;
      }
      lVar9 = sVar6 + 9;
      memcpy(acStack_100,param_1,sVar6 + 1);
      sVar6 = 0;
      lVar5 = lVar9;
      if (iVar3 != 6) goto LAB_00328a00;
    }
    uStack_104 = 0x1000000;
    sVar6 = strlen(param_2);
    sVar6 = sVar6 + 1;
    lVar5 = sVar6 + lVar9;
    if (lVar5 < 0x107) {
      memcpy(acStack_108 + lVar9,param_2,sVar6);
    }
    else {
      sVar6 = 0;
      lVar5 = lVar9;
    }
  }
  else {
    iVar4 = FUN_00333c88(param_5,param_2,param_3,0,&plStack_150);
    if (iVar4 == -1) {
      return 5;
    }
    if (iVar4 == 1) {
      FUN_0032ab20(param_5,&plStack_150);
    }
    if ((plStack_150 == (long *)0x0) || (lVar5 = *plStack_150, lVar5 == 0)) {
LAB_00328b38:
      FUN_0033cde0(uVar8,"Failed to resolve \"%s\" for SOCKS4 connect.",param_2);
      return 6;
    }
    FUN_00333308(lVar5,alStack_148,0x40);
    if (*(int *)(lVar5 + 4) != 2) {
      FUN_0033cde0(uVar8,"SOCKS4 connection to %s not supported\n",alStack_148);
      FUN_003336f0(uVar8,plStack_150);
      goto LAB_00328b38;
    }
    uStack_104 = *(undefined4 *)(*(long *)(lVar5 + 0x20) + 4);
    FUN_0033cca8(uVar8,"SOCKS4 connect to IPv4 %s (locally resolved)\n",alStack_148);
    FUN_003336f0(uVar8,plStack_150);
    acStack_100[0] = '\0';
    if (param_1 != (char *)0x0) goto LAB_003289c0;
    sVar6 = 0;
    sVar7 = strlen(acStack_100);
    lVar5 = sVar7 + 9;
  }
LAB_00328a00:
  iVar4 = FUN_0033d040(param_5,uVar2,acStack_108,lVar5,alStack_148);
  if ((iVar4 == 0) && (alStack_148[0] == lVar5)) {
    if (sVar6 == 0 && iVar3 == 6) {
      sVar6 = strlen(param_2);
      iVar4 = FUN_0033d040(param_5,uVar2,param_2,sVar6 + 1,alStack_148);
      if ((iVar4 != 0) || (alStack_148[0] != sVar6 + 1)) goto LAB_00328b90;
    }
    iVar4 = FUN_003287d8(param_5,uVar2,acStack_108,8,&plStack_150);
    if ((iVar4 == 0) && (plStack_150 == (long *)0x8)) {
      if (acStack_108[0] == '\0') {
        if (acStack_108[1] == 0x5b) {
          FUN_0033cde0(uVar8,
                       "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed."
                       ,(undefined1)uStack_104,uStack_104._1_1_,uStack_104._2_1_,uStack_104._3_1_,
                       uStack_106 >> 8 | uStack_106 << 8);
        }
        else {
          if ((byte)acStack_108[1] < 0x5c) {
            if (acStack_108[1] == 0x5a) {
              pcVar1 = "";
              if (iVar3 == 6) {
                pcVar1 = "a";
              }
              FUN_0033cca8(uVar8,"SOCKS4%s request granted.\n",pcVar1);
              FUN_003298d0(uVar2,1);
              return 0;
            }
          }
          else {
            if (acStack_108[1] == 0x5c) {
              FUN_0033cde0(uVar8,
                           "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect to identd on the client."
                           ,(undefined1)uStack_104,uStack_104._1_1_,uStack_104._2_1_,
                           uStack_104._3_1_,uStack_106 >> 8 | uStack_106 << 8);
              return 7;
            }
            if (acStack_108[1] == 0x5d) {
              FUN_0033cde0(uVar8,
                           "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd report different user-ids."
                           ,(undefined1)uStack_104,uStack_104._1_1_,uStack_104._2_1_,
                           uStack_104._3_1_,uStack_106 >> 8 | uStack_106 << 8);
              return 7;
            }
          }
          FUN_0033cde0(uVar8,"Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
                       (undefined1)uStack_104,uStack_104._1_1_,uStack_104._2_1_,uStack_104._3_1_,
                       uStack_106 >> 8 | uStack_106 << 8);
        }
      }
      else {
        FUN_0033cde0(uVar8,"SOCKS4 reply has wrong version, version should be 0.");
      }
    }
    else {
      FUN_0033cde0(uVar8,"Failed to receive SOCKS4 connect request ack.");
    }
  }
  else {
LAB_00328b90:
    FUN_0033cde0(uVar8,"Failed to send SOCKS4 connect request.");
  }
  return 7;
}

