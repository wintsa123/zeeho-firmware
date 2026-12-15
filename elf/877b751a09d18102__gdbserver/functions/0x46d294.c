// 功能：功能未能确认；可见对 fgets、sscanf 的调用。
// rea decompile_all
// name: FUN_0046d294
// address: 0x46d294
// body: available
// range: 0x46d294-0x46d71f inclusive
// range: 0x46d740-0x46d757 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046d294(sa_family_t param_1,int param_2,undefined8 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  FILE *pFVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined1 auStack_28e0 [32];
  char acStack_28c0 [32];
  char acStack_28a0 [32];
  char acStack_2880 [1032];
  char acStack_2478 [1032];
  char acStack_2070 [8192];
  sockaddr local_70;
  uint uStack_60;
  uint auStack_5c [3];
  sockaddr local_50;
  uint uStack_40;
  uint auStack_3c [3];
  uint local_30;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined1 auStack_20 [12];
  int local_14;
  undefined8 local_10;
  char *local_8;
  
  if (param_1 == 2) {
    if (param_2 == 0) {
      local_8 = "/proc/net/udp";
    }
    else {
      local_8 = "/proc/net/tcp";
    }
  }
  else {
    if (param_1 != 10) {
      return;
    }
    if (param_2 == 0) {
      local_8 = "/proc/net/udp6";
    }
    else {
      local_8 = "/proc/net/tcp6";
    }
  }
  FUN_00411d54(auStack_20,local_8,&DAT_00491528);
  cVar1 = FUN_0046f074(auStack_20);
  if (cVar1 != '\0') {
    do {
      pFVar4 = (FILE *)FUN_0046f09c(auStack_20);
                    /* try { // try from 0046d36c to 0046d36f has its CatchHandler @ 0046d728 */
      pcVar5 = fgets(acStack_2070,0x2000,pFVar4);
      if ((pcVar5 != (char *)0x0) &&
         (local_14 = sscanf(acStack_2070,
                            "%*d: %32[0-9A-F]:%X %32[0-9A-F]:%X %X %*X:%*X %*X:%*X %*X %d %*d %*u %*s\n"
                            ,acStack_2880,local_28,acStack_2478,local_2c,&local_30,&local_24),
         local_14 == 6)) {
        if (param_1 == 2) {
          sscanf(acStack_2880,"%X",local_50.sa_data + 2);
          sscanf(acStack_2478,"%X",local_70.sa_data + 2);
          local_50.sa_data._0_2_ = htons(local_28._0_2_);
          local_70.sa_data._0_2_ = htons(local_2c._0_2_);
          local_10 = 0x10;
        }
        else {
          sscanf(acStack_2880,"%8X%8X%8X%8X",(uint *)(local_50.sa_data + 6),
                 (uint *)(local_50.sa_data + 10),&uStack_40,auStack_3c);
          sscanf(acStack_2478,"%8X%8X%8X%8X",(uint *)(local_70.sa_data + 6),
                 (uint *)(local_70.sa_data + 10),&uStack_60,auStack_5c);
          local_50.sa_data._0_2_ = htons(local_28._0_2_);
          local_70.sa_data._0_2_ = htons(local_2c._0_2_);
          local_50.sa_data[2] = '\0';
          local_50.sa_data[3] = '\0';
          local_50.sa_data[4] = '\0';
          local_50.sa_data[5] = '\0';
          local_70.sa_data[2] = '\0';
          local_70.sa_data[3] = '\0';
          local_70.sa_data[4] = '\0';
          local_70.sa_data[5] = '\0';
          auStack_3c[1] = 0;
          auStack_5c[1] = 0;
          local_10 = 0x1c;
        }
        if (param_2 == 0) {
          uVar2 = 0x13;
        }
        else {
          uVar2 = 3;
        }
        local_70.sa_family = param_1;
        local_50.sa_family = param_1;
                    /* try { // try from 0046d5c4 to 0046d6d7 has its CatchHandler @ 0046d720 */
        local_14 = getnameinfo(&local_50,(socklen_t)local_10,acStack_2880,0x401,acStack_28c0,0x20,
                               uVar2);
        if (local_14 == 0) {
          if (param_2 == 0) {
            uVar2 = 0x13;
          }
          else {
            uVar2 = 3;
          }
          local_14 = getnameinfo(&local_70,(socklen_t)local_10,acStack_2478,0x401,acStack_28a0,0x20,
                                 uVar2);
          if (local_14 == 0) {
            FUN_0046bc0c(auStack_28e0,0x20,local_24);
            uVar6 = FUN_0046d174(local_30 & 0xff);
            if (param_1 == 2) {
              puVar7 = &DAT_00491ab0;
            }
            else {
              puVar7 = &UNK_00491ab8;
            }
            if (param_2 == 0) {
              pcVar5 = "DGRAM";
            }
            else {
              pcVar5 = "STREAM";
            }
            FUN_0040a7e8(param_3,
                         "<item><column name=\"local address\">%s</column><column name=\"local port\">%s</column><column name=\"remote address\">%s</column><column name=\"remote port\">%s</column><column name=\"state\">%s</column><column name=\"user\">%s</column><column name=\"family\">%s</column><column name=\"protocol\">%s</column></item>"
                         ,acStack_2880,acStack_28c0,acStack_2478,acStack_28a0,uVar6,auStack_28e0,
                         puVar7,pcVar5);
          }
        }
      }
      pFVar4 = (FILE *)FUN_0046f09c(auStack_20);
      iVar3 = feof(pFVar4);
    } while (iVar3 == 0);
  }
  FUN_0046f018(auStack_20);
  return;
}

