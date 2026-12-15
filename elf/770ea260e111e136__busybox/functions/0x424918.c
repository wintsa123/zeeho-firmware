// 功能：功能未能确认；可见对 fnmatch、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00424918
// address: 0x424918
// body: available
// range: 0x424918-0x424c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00424918(int *param_1)

{
  uchar param1;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined1 auStack_160 [8];
  ushort *local_158;
  ushort *local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_110;
  
  if (1 < (ushort)((short)param_1[1] - 0x10U)) {
    return 0;
  }
  if (*param_1 + -0x20 < 0) {
    return 0xffffffff;
  }
  if (((DAT_004be098 == 0) || (DAT_004be098 == param_1[5])) &&
     ((_DAT_004be0a8 == 0 || ((param_1[6] & 1U) != 0)))) {
    FUN_00429c8c(auStack_160,0x2b,param_1 + 8,*param_1 + -0x20);
    if (local_148 == 0) {
      FUN_00408420("nil ifname");
      return 0xffffffff;
    }
    if (((DAT_004be068 == (char *)0x0) ||
        ((char)DAT_004be09c != '\0' && (char)DAT_004be09c != '\x11')) ||
       (iVar2 = fnmatch(DAT_004be068,(char *)(local_148 + 4),0), iVar2 == 0)) {
      if ((short)param_1[1] == 0x11) {
        printf("Deleted ");
      }
      printf("%d: %s",param_1[5],(char *)(local_148 + 4));
      if (local_138 == 0) {
        uVar4 = 0;
        printf(": ");
      }
      else {
        iVar2 = *(int *)(local_138 + 4);
        if (iVar2 == 0) {
          printf("@NONE: ");
          uVar4 = 0;
        }
        else {
          pcVar5 = (char *)FUN_0042a050(iVar2);
          printf("@%s: ",pcVar5);
          uVar4 = FUN_0042a094(iVar2);
          uVar4 = ~uVar4 & 1;
        }
      }
      uVar1 = param_1[6];
      putchar_unlocked(0x3c);
      if ((uVar1 & 0x41) == 1) {
        printf("NO-CARRIER,");
      }
      uVar1 = FUN_00481d20(&DAT_004898d4,"LOOPBACK",uVar1 & 0xffffffbf,",");
      if (uVar1 != 0) {
        printf("%x",uVar1);
      }
      if (uVar4 != 0) {
        printf(",M-DOWN");
      }
      printf("> ");
      if (local_140 != 0) {
        printf("mtu %u ",(ulong)*(uint *)(local_140 + 4));
      }
      if (local_130 != 0) {
        printf("qdisc %s ",(char *)(local_130 + 4));
      }
      if (local_110 != 0) {
        pcVar5 = (char *)FUN_0042a050(*(undefined4 *)(local_110 + 4));
        printf("master %s ",pcVar5);
      }
      if (_DAT_004be0a0 != 0) {
        iVar2 = socket(2,1,0);
        if (-1 < iVar2) {
          local_1a0 = 0;
          uStack_198 = 0;
          local_190 = 0;
          uStack_188 = 0;
          local_180 = 0;
          FUN_00408544(&local_1a0,local_148 + 4);
          iVar3 = FUN_00409420(iVar2,0x8942,&local_1a0,"SIOCGIFTXQLEN");
          if (iVar3 < 0) {
            close(iVar2);
          }
          else {
            close(iVar2);
            if ((int)local_190 != 0) {
              printf("qlen %d",(int)local_190);
            }
          }
        }
      }
      param1 = DAT_004be480;
      if ((char)DAT_004be09c == '\0' || (char)DAT_004be09c == '\x11') {
        pcVar5 = (char *)FUN_0042a1cc(*(undefined2 *)((long)param_1 + 0x12),&local_1a0);
        printf("%c    link/%s ",param1,pcVar5);
        if (local_158 != (ushort *)0x0) {
          pcVar5 = (char *)FUN_00429d24(local_158 + 2,*local_158 - 4,
                                        *(undefined2 *)((long)param_1 + 0x12),&local_1a0,0x40);
          fputs_unlocked(pcVar5,stdout);
        }
        if (local_150 != (ushort *)0x0) {
          if (((uint)param_1[6] >> 4 & 1) == 0) {
            pcVar5 = " brd ";
          }
          else {
            pcVar5 = " peer ";
          }
          printf(pcVar5);
          pcVar5 = (char *)FUN_00429d24(local_150 + 2,*local_150 - 4,
                                        *(undefined2 *)((long)param_1 + 0x12),&local_1a0,0x40);
          fputs_unlocked(pcVar5,stdout);
        }
      }
      putchar_unlocked(10);
    }
  }
  return 0;
}

