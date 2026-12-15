// 功能：功能未能确认；可见对 __isoc99_sscanf、strcmp 的调用。
// rea decompile_all
// name: FUN_00409144
// address: 0x409144
// body: available
// range: 0x409144-0x40935b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00409144(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  char *__s1;
  long lVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 local_18;
  int iStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  local_18 = 0;
  iStack_14 = -1;
  iVar7 = *(int *)(*(long *)(param_1 + 0xe0) + 0x2d4);
  uVar8 = 0;
  bVar3 = iVar7 != 0 || *(int *)(*(long *)(param_1 + 0xe0) + 0x2d0) != 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  while (__s1 = (char *)FUN_00415a5c(param_2,&DAT_004c9273,&local_8), __s1 != (char *)0x0) {
    iVar5 = __isoc99_sscanf(__s1,"freq2=%d",&local_c);
    if ((((iVar5 != 1) && (iVar5 = __isoc99_sscanf(__s1,"persistent=%d",&iStack_14), iVar5 != 1)) &&
        (iVar5 = __isoc99_sscanf(__s1,"max_oper_chwidth=%d",&local_10), iVar5 != 1)) &&
       (iVar5 = __isoc99_sscanf(__s1,"freq=%d",&local_18), iVar5 != 1)) {
      iVar5 = strcmp(__s1,"ht40");
      if (iVar5 == 0) {
        bVar3 = true;
      }
      else {
        iVar5 = strcmp(__s1,"vht");
        if (iVar5 == 0) {
          bVar3 = true;
          iVar7 = 1;
        }
        else {
          iVar5 = strcmp(__s1,"persistent");
          if (iVar5 != 0) {
            FUN_004161dc(2,"CTRL: Invalid P2P_GROUP_ADD parameter: \'%s\'",__s1);
            return 0xffffffff;
          }
          uVar8 = 1;
        }
      }
    }
  }
  iVar4 = FUN_004090bc(local_10,local_c);
  uVar2 = local_c;
  iVar5 = iStack_14;
  uVar1 = local_18;
  if (-1 < iVar4) {
    if (iStack_14 < 0) {
      uVar8 = FUN_0042f0a8(param_1,uVar8,local_18,local_c,bVar3,iVar7,iVar4);
      return uVar8;
    }
    lVar6 = FUN_004108cc(*(undefined8 *)(param_1 + 0xe0),iStack_14);
    if ((lVar6 != 0) && (*(int *)(lVar6 + 0x340) == 2)) {
      uVar8 = FUN_0042f1b4(param_1,lVar6,0,uVar1,uVar2,0,bVar3,iVar7,iVar4,0,0,0);
      return uVar8;
    }
    FUN_004161dc(2,"CTRL_IFACE: Could not find SSID id=%d for persistent P2P group",iVar5);
  }
  return 0xffffffff;
}

