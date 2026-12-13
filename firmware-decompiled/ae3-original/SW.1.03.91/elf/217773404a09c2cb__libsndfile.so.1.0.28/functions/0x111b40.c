// 功能：功能未能确认；可见对 strstr、sscanf 的调用。
// rea decompile_all
// name: FUN_00111b40
// address: 0x111b40
// body: available
// range: 0x111b40-0x111fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00111b40(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  long lVar4;
  size_t sVar5;
  uint uVar6;
  int local_45c;
  int local_458;
  uint local_454;
  long local_450;
  char acStack_448 [64];
  char acStack_408 [1024];
  undefined1 local_8;
  
  local_45c = 0;
  local_454 = 0;
  FUN_0012c820(param_1,&DAT_00143d6d,0,acStack_408,0x400);
  local_8 = 0;
  pcVar3 = strstr(acStack_408,"end_head");
  if (pcVar3 != (char *)0x0) {
    pcVar3[9] = '\0';
  }
  pcVar3 = strstr(acStack_408,s_NIST_1A_1024_0015f200);
  if (acStack_408 == pcVar3) {
    return 0x6d;
  }
  pcVar3 = strstr(acStack_408,"NIST_1A\n");
  if (acStack_408 != pcVar3) {
    FUN_0012b2d0(param_1,"Not a NIST file.\n");
    return 0x6c;
  }
  iVar1 = sscanf(pcVar3,"NIST_1A\n%d\n",&local_458);
  if (iVar1 == 1) {
    lVar4 = (long)local_458;
  }
  else {
    FUN_0012b2d0(param_1,"*** Suspicious header length.\n");
    lVar4 = 0x400;
  }
  *(long *)(param_1 + 0x3030) = lVar4;
  pcVar3 = strstr(acStack_408,"sample_coding -s");
  if (pcVar3 == (char *)0x0) {
LAB_00111c30:
    uVar6 = 5;
  }
  else {
    sscanf(pcVar3,"sample_coding -s%d %63s",&local_458,acStack_448);
    iVar1 = strcmp(acStack_448,"pcm");
    if (iVar1 == 0) goto LAB_00111c30;
    iVar1 = strcmp(acStack_448,"alaw");
    if (iVar1 == 0) {
      uVar6 = 0x11;
    }
    else {
      iVar1 = strcmp(acStack_448,"ulaw");
      if ((iVar1 == 0) || (iVar1 = strcmp(acStack_448,"mu-law"), iVar1 == 0)) {
        uVar6 = 0x10;
      }
      else {
        uVar6 = 0;
        FUN_0012b2d0(param_1,"*** Unknown encoding : %s\n",acStack_448);
      }
    }
  }
  pcVar3 = strstr(acStack_408,"channel_count -i ");
  if (pcVar3 != (char *)0x0) {
    sscanf(pcVar3,"channel_count -i %d",(int *)(param_1 + 0x2fc4));
  }
  pcVar3 = strstr(acStack_408,"sample_rate -i ");
  if (pcVar3 != (char *)0x0) {
    sscanf(pcVar3,"sample_rate -i %d",(int *)(param_1 + 0x2fc0));
  }
  pcVar3 = strstr(acStack_408,"sample_count -i ");
  if (pcVar3 != (char *)0x0) {
    sscanf(pcVar3,"sample_count -i %ld",&local_450);
    *(long *)(param_1 + 0x2fb8) = local_450;
  }
  pcVar3 = strstr(acStack_408,"sample_n_bytes -i ");
  if (pcVar3 != (char *)0x0) {
    sscanf(pcVar3,"sample_n_bytes -i %d",(int *)(param_1 + 0x304c));
  }
  *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
  pcVar3 = strstr(acStack_408,"sample_byte_format -s");
  if (pcVar3 != (char *)0x0) {
    iVar1 = sscanf(pcVar3,"sample_byte_format -s%u %8s",&local_454,acStack_448);
    if (iVar1 == 2) {
      sVar5 = strlen(acStack_448);
      if (sVar5 != local_454) {
        FUN_0012b2d0(param_1,"Weird sample_byte_format : strlen \'%s\' != %d\n",acStack_448,
                     local_454);
      }
      if (1 < local_454) {
        if (*(uint *)(param_1 + 0x304c) == 0) {
          *(uint *)(param_1 + 0x304c) = local_454;
        }
        else if (local_454 != *(uint *)(param_1 + 0x304c)) {
          FUN_0012b2d0(param_1,"psf->bytewidth (%d) != bytes (%d)\n");
          return 0x6e;
        }
        iVar1 = strcmp(acStack_448,"01");
        if (iVar1 == 0) {
          uVar2 = 0x10000000;
        }
        else {
          iVar1 = strcmp(acStack_448,"10");
          if (iVar1 != 0) {
            pcVar3 = "Weird endian-ness : %s\n";
            goto LAB_00111ec0;
          }
          uVar2 = 0x20000000;
        }
        *(undefined4 *)(param_1 + 0x2f8c) = uVar2;
      }
      *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | *(uint *)(param_1 + 0x2f8c);
    }
  }
  pcVar3 = strstr(acStack_408,"sample_sig_bits -i ");
  if (pcVar3 != (char *)0x0) {
    sscanf(pcVar3,"sample_sig_bits -i %d",&local_45c);
  }
  pcVar3 = strstr(acStack_408,"channels_interleaved -s5 FALSE");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = "Non-interleaved data unsupported.\n";
LAB_00111ec0:
    FUN_0012b2d0(param_1,pcVar3,acStack_448);
    return 0x6e;
  }
  *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x2fc4) * *(int *)(param_1 + 0x304c);
  *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
  FUN_0012eaf4(param_1,*(long *)(param_1 + 0x3030),0);
  if (uVar6 == 5) {
    uVar6 = *(uint *)(param_1 + 0x2fc8);
    switch(*(undefined4 *)(param_1 + 0x304c)) {
    case 1:
      uVar6 = uVar6 | 1;
      break;
    case 2:
      uVar6 = uVar6 | 2;
      break;
    case 3:
      uVar6 = uVar6 | 3;
      break;
    case 4:
      uVar6 = uVar6 | 4;
      break;
    default:
      goto switchD_00111f28_default;
    }
    *(uint *)(param_1 + 0x2fc8) = uVar6;
  }
  else {
    if (uVar6 == 0) {
      return 0x12;
    }
    *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | uVar6;
  }
switchD_00111f28_default:
  uVar6 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if ((uVar6 < 0x12) && ((1L << ((ulong)uVar6 & 0x3f) & 0x30020U) != 0)) {
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x70000;
  }
  return 0;
}

