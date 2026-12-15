// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004c2810
// address: 0x4c2810
// body: available
// range: 0x4c2810-0x4c2a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004c2810(undefined8 *param_1)

{
  char *__ifname;
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *__ptr;
  int *piVar4;
  char *pcVar5;
  bool bVar6;
  undefined8 local_20;
  undefined8 uStack_18;
  void *local_10;
  undefined8 local_8;
  
  __ifname = (char *)(param_1 + 3);
  iVar2 = FUN_004bf52c(*(undefined4 *)(param_1 + 2),__ifname,1);
  if (iVar2 < 0) {
    iVar2 = FUN_004bfef0(param_1[0xc]);
    if (iVar2 == 0) {
      FUN_004161dc(5,"WEXT: Could not set interface \'%s\' UP",__ifname);
      return 0xffffffff;
    }
    bVar6 = true;
    FUN_004161dc(2,"WEXT: Could not yet enable interface \'%s\' due to rfkill",__ifname);
    *(undefined4 *)(param_1 + 0xb) = 1;
  }
  else {
    bVar6 = false;
  }
  FUN_004c0c48(param_1);
  iVar2 = FUN_004c1f9c(param_1,0);
  if (iVar2 < 0) {
    FUN_004161dc(2,"Could not configure driver to use managed mode");
  }
  __ptr = (void *)FUN_0041b438(0x42c);
  if (__ptr != (void *)0x0) {
    local_20 = 0;
    uStack_18 = 0;
    local_10 = (void *)0x0;
    local_8 = 0;
    FUN_0041b444(&local_20,__ifname,0x10);
    local_8 = CONCAT62(local_8._2_6_,0x42c);
    local_10 = __ptr;
    iVar2 = ioctl(*(int *)(param_1 + 2),0x8b0b,&local_20);
    if (iVar2 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_004161dc(5,"ioctl[SIOCGIWRANGE]: %s",pcVar5);
    }
    else {
      if (((ushort)local_8 < 0x238) || (*(byte *)((long)__ptr + 0x118) < 0x12)) {
        FUN_004161dc(2,"SIOCGIWRANGE: too old (short) data - assuming WPA is not supported");
      }
      else {
        FUN_004161dc(2,"SIOCGIWRANGE: WE(compiled)=%d WE(source)=%d enc_capa=0x%x",
                     *(byte *)((long)__ptr + 0x118),*(undefined1 *)((long)__ptr + 0x119),
                     *(undefined4 *)((long)__ptr + 0x234));
        uVar3 = *(uint *)((long)__ptr + 0x234);
        *(undefined4 *)(param_1 + 0x21) = 1;
        *(uint *)((long)param_1 + 0x10c) = (uint)*(byte *)((long)__ptr + 0x118);
        if ((uVar3 & 1) != 0) {
          *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) | 5;
        }
        if ((uVar3 >> 1 & 1) != 0) {
          *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x11) | 10;
        }
        uVar1 = *(uint *)((long)param_1 + 0x8c) | 0x13;
        if ((uVar3 & 4) != 0) {
          uVar1 = *(uint *)((long)param_1 + 0x8c) | 0x17;
        }
        *(uint *)((long)param_1 + 0x8c) = uVar1;
        if ((uVar3 >> 3 & 1) != 0) {
          *(uint *)((long)param_1 + 0x8c) = uVar1 | 8;
        }
        if ((uVar3 >> 4 & 1) != 0) {
          param_1[0x13] = param_1[0x13] | 8;
        }
        *(undefined4 *)(param_1 + 0x12) = 7;
        *(undefined4 *)(param_1 + 0x15) = 1;
        FUN_004161dc(2,"  capabilities: key_mgmt 0x%x enc 0x%x flags 0x%llx",
                     *(undefined4 *)(param_1 + 0x11),*(undefined4 *)((long)param_1 + 0x8c),
                     param_1[0x13]);
      }
      *(undefined1 *)(param_1 + 0x27) = *(undefined1 *)((long)__ptr + 0x2d);
    }
    free(__ptr);
  }
  FUN_004c1c04(param_1);
  uVar3 = if_nametoindex(__ifname);
  *(uint *)((long)param_1 + 0x4c) = uVar3;
  FUN_004c25c4(param_1);
  FUN_004bf3b0(param_1[1],*(undefined4 *)((long)param_1 + 0x4c),1,5);
  if (bVar6) {
    FUN_0041bba8(0,0,&LAB_004c0560,param_1,*param_1);
  }
  return 0;
}

