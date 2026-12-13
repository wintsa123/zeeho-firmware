// 功能：功能未能确认；可见对 fputs_unlocked、putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_0042837c
// address: 0x42837c
// body: available
// range: 0x42837c-0x428663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042837c(undefined8 param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  ulong uVar3;
  undefined1 auStack_d0 [8];
  long local_c8;
  long local_c0;
  long local_b8;
  long local_a8;
  long local_a0;
  long local_80;
  long local_78;
  long local_68;
  long local_60;
  long local_58;
  
  if ((short)param_2[1] != 0x20) {
    return 0;
  }
  if (*param_2 + -0x1c < 0) {
    return 0xffffffff;
  }
  FUN_00429c8c(auStack_d0,0x19,param_2 + 7,*param_2 + -0x1c);
  uVar1 = 0x20;
  if (((char)param_2[4] != '\x02') && (uVar1 = 0x80, (char)param_2[4] != '\n')) {
    uVar1 = 0xffffffff;
  }
  if (local_a0 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (ulong)*(uint *)(local_a0 + 4);
  }
  printf("%u:\t",uVar3);
  printf("from ");
  if (local_c0 == 0) {
    if (*(char *)((long)param_2 + 0x12) == '\0') {
      printf("all");
    }
    else {
      printf("0/%d");
    }
  }
  else if (*(byte *)((long)param_2 + 0x12) == uVar1) {
    pcVar2 = (char *)FUN_0042af8c((char)param_2[4],local_c0 + 4);
    fputs_unlocked(pcVar2,stdout);
  }
  else {
    pcVar2 = (char *)FUN_0042af8c((char)param_2[4],local_c0 + 4);
    printf("%s/%u",pcVar2,(uint)*(byte *)((long)param_2 + 0x12));
  }
  putchar_unlocked(0x20);
  if (local_c8 == 0) {
    if (*(char *)((long)param_2 + 0x11) != '\0') {
      printf("to 0/%d ");
    }
  }
  else if (*(byte *)((long)param_2 + 0x11) == uVar1) {
    pcVar2 = (char *)FUN_0042af8c((char)param_2[4],local_c8 + 4);
    printf("to %s ",pcVar2);
  }
  else {
    pcVar2 = (char *)FUN_0042af8c((char)param_2[4],local_c8 + 4);
    printf("to %s/%u ",pcVar2,(uint)*(byte *)((long)param_2 + 0x11));
  }
  if (*(char *)((long)param_2 + 0x13) != '\0') {
    pcVar2 = (char *)FUN_0042a67c();
    printf("tos %s ",pcVar2);
  }
  if (local_80 != 0) {
    printf("fwmark %#x ",*(uint *)(local_80 + 4));
  }
  if (local_b8 != 0) {
    printf("iif %s ",(char *)(local_b8 + 4));
  }
  if (local_58 == 0) {
    uVar1 = (uint)*(byte *)(param_2 + 5);
    if (*(byte *)(param_2 + 5) == 0) goto LAB_0042854c;
  }
  else {
    uVar1 = *(uint *)(local_58 + 4);
  }
  pcVar2 = (char *)FUN_0042a6f0(uVar1);
  printf("lookup %s ",pcVar2);
LAB_0042854c:
  if ((local_60 != 0) && (*(int *)(local_60 + 4) != -1)) {
    printf("%s %d ","suppress_prefixlength",*(int *)(local_60 + 4));
  }
  if ((local_68 != 0) && (*(int *)(local_68 + 4) != -1)) {
    printf("%s %d ","suppress_ifgroup",*(int *)(local_68 + 4));
  }
  if (local_78 != 0) {
    uVar1 = *(uint *)(local_78 + 4);
    if (uVar1 >> 0x10 != 0) {
      pcVar2 = (char *)FUN_0042a63c();
      printf("realms %s/",pcVar2);
    }
    pcVar2 = (char *)FUN_0042a63c(uVar1 & 0xffff);
    printf("%s ",pcVar2);
  }
  if (*(char *)((long)param_2 + 0x17) == '\n') {
    if (local_a8 == 0) {
      printf("masquerade");
    }
    else {
      pcVar2 = (char *)FUN_0042af8c((char)param_2[4],local_a8 + 4);
      printf("map-to %s ",pcVar2);
    }
  }
  else if (*(char *)((long)param_2 + 0x17) != '\x01') {
    pcVar2 = (char *)FUN_0042a764();
    fputs_unlocked(pcVar2,stdout);
  }
  putchar_unlocked(10);
  return 0;
}

