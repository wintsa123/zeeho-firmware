// 功能：功能未能确认；可见对 xtables_strtoui 的调用。
// rea decompile_all
// name: FUN_00101744
// address: 0x101744
// body: available
// range: 0x101744-0x1019d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fdceda80e468801b8a99c5ea382633f2ca3cf1eb84b0a3731436039fe0cd0726
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00101744(int param_1,long param_2,int param_3,uint *param_4,undefined8 param_5,long *param_6)

{
  undefined8 uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  code *pcVar6;
  long lVar7;
  undefined1 local_4 [4];
  
  uVar1 = _optarg;
  lVar7 = *param_6;
  if (4 < param_1 - 0x31U) {
    return 1;
  }
  uVar4 = *param_4;
  switch(param_1) {
  case 0x31:
    if ((uVar4 & 1) != 0) {
      pcVar5 = "Only one `--source-port\' allowed";
      pcVar6 = *(code **)(_xt_params + 0x28);
      break;
    }
    goto LAB_001017b0;
  case 0x32:
    if ((uVar4 >> 1 & 1) == 0) {
      FUN_00101440(_optarg,lVar7 + 0x24);
      if (param_3 != 0) {
        *(byte *)(lVar7 + 0x2b) = *(byte *)(lVar7 + 0x2b) | 2;
      }
      uVar4 = *param_4 | 2;
      goto LAB_001017e0;
    }
    pcVar5 = "Only one `--destination-port\' allowed";
    pcVar6 = *(code **)(_xt_params + 0x28);
    break;
  case 0x33:
    if ((uVar4 >> 2 & 1) == 0) {
      uVar2 = FUN_00101518("SYN,RST,ACK,FIN");
      *(undefined1 *)(lVar7 + 0x29) = uVar2;
      uVar2 = FUN_00101518(&DAT_00101d60);
      *(undefined1 *)(lVar7 + 0x2a) = uVar2;
      if (param_3 != 0) {
        *(byte *)(lVar7 + 0x2b) = *(byte *)(lVar7 + 0x2b) | 4;
      }
LAB_001018a0:
      uVar4 = *param_4 | 4;
      goto LAB_001017e0;
    }
LAB_00101850:
    pcVar5 = "Only one of `--syn\' or `--tcp-flags\'  allowed";
    pcVar6 = *(code **)(_xt_params + 0x28);
    break;
  case 0x34:
    if ((uVar4 >> 2 & 1) != 0) goto LAB_00101850;
    pcVar5 = *(char **)(param_2 + (long)_optind * 8);
    if (((pcVar5 != (char *)0x0) && (*pcVar5 != '-')) && (*pcVar5 != '!')) {
      uVar2 = FUN_00101518(_optarg);
      *(undefined1 *)(lVar7 + 0x29) = uVar2;
      uVar2 = FUN_00101518(pcVar5);
      *(undefined1 *)(lVar7 + 0x2a) = uVar2;
      if (param_3 != 0) {
        *(byte *)(lVar7 + 0x2b) = *(byte *)(lVar7 + 0x2b) | 4;
      }
      _optind = _optind + 1;
      goto LAB_001018a0;
    }
    pcVar5 = "--tcp-flags requires two args.";
    pcVar6 = *(code **)(_xt_params + 0x28);
    break;
  case 0x35:
    if ((uVar4 >> 3 & 1) == 0) {
      cVar3 = xtables_strtoui(_optarg,0,local_4,1,0xff);
      if (cVar3 == '\0') {
        (**(code **)(_xt_params + 0x28))(2,"Bad TCP option \"%s\"",uVar1);
      }
      *(undefined1 *)(lVar7 + 0x28) = local_4[0];
      if (param_3 != 0) {
        *(byte *)(lVar7 + 0x2b) = *(byte *)(lVar7 + 0x2b) | 8;
      }
      uVar4 = *param_4 | 8;
      goto LAB_001017e0;
    }
    pcVar5 = "Only one `--tcp-option\' allowed";
    pcVar6 = *(code **)(_xt_params + 0x28);
  }
  (*pcVar6)(2,pcVar5);
LAB_001017b0:
  FUN_00101440(_optarg,lVar7 + 0x20);
  if (param_3 != 0) {
    *(byte *)(lVar7 + 0x2b) = *(byte *)(lVar7 + 0x2b) | 1;
  }
  uVar4 = *param_4 | 1;
LAB_001017e0:
  *param_4 = uVar4;
  return 1;
}

