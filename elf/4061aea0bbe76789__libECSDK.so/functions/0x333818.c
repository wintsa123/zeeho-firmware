// 功能：功能未能确认；可见对 strchr、memcpy 的调用。
// rea decompile_all
// name: FUN_00333818
// address: 0x333818
// body: available
// range: 0x333818-0x333c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00333818(long param_1)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  char *__s;
  undefined4 local_254;
  char *local_250;
  char acStack_248 [64];
  char local_208 [256];
  char acStack_108 [264];
  
  plVar9 = *(long **)(param_1 + 0xf08);
  local_254 = 0;
  *(byte *)(param_1 + 0xf10) = *(byte *)(param_1 + 0xf10) & 0xfb;
  if (plVar9 != (long *)0x0) {
LAB_00333898:
    do {
      pcVar8 = (char *)*plVar9;
      if (pcVar8 == (char *)0x0) goto LAB_00333890;
      if (*pcVar8 != '-') {
        pcVar2 = strchr(pcVar8,0x3a);
        if (pcVar2 == (char *)0x0) {
          lVar10 = 0;
        }
        else {
          lVar10 = 0;
          if ((long)pcVar2 - (long)pcVar8 < 0x100) {
            memcpy(local_208,pcVar8,(long)pcVar2 - (long)pcVar8);
            local_208[(long)pcVar2 - *plVar9] = '\0';
            uVar3 = strtoul(pcVar2 + 1,&local_250,10);
            if (((uVar3 < 0x10000) && (local_250 != pcVar2 + 1)) && (*local_250 == ':')) {
              pcVar8 = local_250 + 1;
              local_254 = (undefined4)uVar3;
              lVar7 = 0;
LAB_00333a08:
              while (pcVar2 = local_250, *local_250 != '\0') {
                __s = local_250 + 1;
                pcVar4 = strchr(__s,0x2c);
                if (pcVar4 == (char *)0x0) {
                  sVar5 = strlen(__s);
                  pcVar4 = __s + sVar5;
                }
                local_250 = pcVar4;
                if (pcVar2[1] == '[') {
                  if ((pcVar4 != __s) && (pcVar4[-1] == ']')) goto code_r0x00333a98;
                  goto LAB_00333b08;
                }
                pcVar4 = pcVar4 + -(long)__s;
                if (pcVar4 != (char *)0x0) goto LAB_00333a40;
              }
              if (lVar10 == 0) goto LAB_00333b08;
              FUN_00333160(local_208,local_254,acStack_108);
              sVar5 = strlen(acStack_108);
              if (*(long *)(param_1 + 0xd0) != 0) {
                FUN_00345ee0(param_1,3,2);
              }
              lVar7 = FUN_003454a8(*(undefined8 *)(param_1 + 0xb0),acStack_108,sVar5 + 1);
              if (lVar7 != 0) {
                FUN_0033cca8(param_1,"RESOLVE %s:%d is - old addresses discarded!\n",local_208,
                             local_254);
                FUN_003453e8(*(undefined8 *)(param_1 + 0xb0),acStack_108,sVar5 + 1);
              }
              lVar7 = FUN_00333448(param_1,lVar10,local_208,local_254);
              if (lVar7 == 0) {
                if (*(long *)(param_1 + 0xd0) != 0) {
                  FUN_00345f40(param_1,3);
                }
                FUN_00347820(lVar10);
                return 0x1b;
              }
              lVar10 = *(long *)(param_1 + 0xd0);
              *(undefined8 *)(lVar7 + 8) = 0;
              *(long *)(lVar7 + 0x10) = *(long *)(lVar7 + 0x10) + -1;
              if (lVar10 != 0) {
                FUN_00345f40(param_1,3);
              }
              FUN_0033cca8(param_1,"Added %s:%d:%s to DNS cache\n",local_208,local_254,pcVar8);
              if ((local_208[0] == '*') && (local_208[1] == '\0')) {
                FUN_0033cca8(param_1,"RESOLVE %s:%d is wildcard, enabling wildcard checks\n",
                             local_208,local_254);
                *(byte *)(param_1 + 0xf10) = *(byte *)(param_1 + 0xf10) | 4;
              }
              goto LAB_00333890;
            }
            pcVar8 = (char *)*plVar9;
          }
        }
        goto LAB_00333874;
      }
      iVar1 = __isoc99_sscanf(pcVar8 + 1,&DAT_00429ca0,local_208,&local_254);
      if (iVar1 == 2) {
        FUN_00333160(local_208,local_254,acStack_108);
        sVar5 = strlen(acStack_108);
        if (*(long *)(param_1 + 0xd0) != 0) {
          FUN_00345ee0(param_1,3,2);
        }
        FUN_003453e8(*(undefined8 *)(param_1 + 0xb0),acStack_108,sVar5 + 1);
        if (*(long *)(param_1 + 0xd0) != 0) {
          FUN_00345f40(param_1,3);
        }
        goto LAB_00333890;
      }
      FUN_0033cca8(param_1,"Couldn\'t parse CURLOPT_RESOLVE removal entry \'%s\'!\n",*plVar9);
      plVar9 = (long *)plVar9[1];
    } while (plVar9 != (long *)0x0);
  }
LAB_00333920:
  *(undefined8 *)(param_1 + 0xf08) = 0;
  return 0;
code_r0x00333a98:
  __s = pcVar2 + 2;
  pcVar4 = pcVar4 + (-1 - (long)__s);
  if (pcVar4 == (char *)0x0) goto LAB_00333a08;
LAB_00333a40:
  if ((char *)0x3f < pcVar4) goto LAB_00333b08;
  memcpy(acStack_248,__s,(size_t)pcVar4);
  acStack_248[(long)pcVar4] = '\0';
  pcVar2 = strchr(acStack_248,0x3a);
  if (pcVar2 != (char *)0x0) {
    FUN_0033cca8(param_1,"Ignoring resolve address \'%s\', missing IPv6 support.\n",acStack_248);
    goto LAB_00333a08;
  }
  lVar6 = FUN_00347ce0(acStack_248,local_254);
  if (lVar6 != 0) {
    if (lVar7 == 0) {
      lVar7 = lVar6;
      lVar10 = lVar6;
    }
    else {
      *(long *)(lVar7 + 0x28) = lVar6;
      lVar7 = lVar6;
    }
    goto LAB_00333a08;
  }
  FUN_0033cca8(param_1,"Resolve address \'%s\' found illegal!\n",acStack_248);
LAB_00333b08:
  pcVar8 = (char *)*plVar9;
LAB_00333874:
  FUN_0033cca8(param_1,"Couldn\'t parse CURLOPT_RESOLVE entry \'%s\'!\n",pcVar8);
  FUN_00347820(lVar10);
LAB_00333890:
  plVar9 = (long *)plVar9[1];
  if (plVar9 == (long *)0x0) goto LAB_00333920;
  goto LAB_00333898;
}

