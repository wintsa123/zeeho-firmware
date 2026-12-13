// 功能：功能未能确认；可见对 gnu_dev_major、gnu_dev_minor 的调用。
// rea decompile_all
// name: FUN_0044a834
// address: 0x44a834
// body: available
// range: 0x44a834-0x44aa07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0044a834(undefined8 param_1,long param_2)

{
  ulonglong __dev;
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint param1;
  uint param2;
  char *pcVar5;
  char *pcVar6;
  ulonglong local_80;
  long local_78;
  uint local_70;
  ulonglong local_60;
  
  uVar2 = FUN_0047c67c(param_2,"^qdxn");
  pcVar6 = *(char **)(param_2 + (long)optind * 8);
  pcVar5 = pcVar6;
  if ((uVar2 >> 2 & 1) == 0) {
    iVar3 = FUN_004076d0(pcVar6,&local_80);
    lVar1 = local_78;
    __dev = local_80;
    if ((iVar3 == 0) && (*DAT_004be030 = 0x14, (local_70 & 0xf000) == 0x4000)) {
      pcVar5 = (char *)FUN_00408f08("%s/..",pcVar6);
      iVar3 = FUN_004076b0(pcVar5,&local_80);
      if (iVar3 == 0) {
        uVar4 = 0;
        if (local_80 == __dev) {
          uVar4 = (uint)(local_78 != lVar1);
        }
        if ((uVar2 >> 1 & 1) != 0) {
          param1 = gnu_dev_major(__dev);
          param2 = gnu_dev_minor(__dev);
          printf("%u:%u\n",param1,param2);
        }
        if ((uVar2 >> 3 & 1) != 0) {
          pcVar5 = (char *)FUN_0047bc80(pcVar6);
          if (pcVar5 == (char *)0x0) {
            pcVar5 = "UNKNOWN";
          }
          printf("%s %s\n",pcVar5,pcVar6);
        }
        if ((uVar2 & 0xb) != 0) {
          return uVar4;
        }
        pcVar5 = "not ";
        if (uVar4 == 0) {
          pcVar5 = "";
        }
        printf("%s is %sa mountpoint\n",pcVar6,pcVar5);
        return uVar4;
      }
    }
  }
  else {
    iVar3 = FUN_004076b0();
    if (iVar3 == 0) {
      if ((local_70 & 0xf000) == 0x6000) {
        uVar2 = gnu_dev_major(local_60);
        uVar4 = gnu_dev_minor(local_60);
        printf("%u:%u\n",uVar2,uVar4);
        return 0;
      }
      *DAT_004be030 = 0;
      pcVar6 = "%s: not a block device";
      goto LAB_0044a9e0;
    }
  }
  pcVar6 = "%s";
LAB_0044a9e0:
  uVar4 = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    uVar4 = 1;
    FUN_0040801c(pcVar6,pcVar5);
  }
  return uVar4;
}

