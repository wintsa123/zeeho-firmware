// 功能：功能未能确认；可见对 close、inet_ntop 的调用。
// rea decompile_all
// name: FUN_00428ef8
// address: 0x428ef8
// body: available
// range: 0x428ef8-0x4291a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00428ef8(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *param4;
  undefined8 uVar6;
  void *__ptr;
  char *pcVar7;
  uchar param1;
  char acStack_38 [16];
  char acStack_28 [16];
  int local_18;
  
  cVar1 = param_1[0x29];
  if (cVar1 == '\x04') {
    pcVar7 = "ip";
  }
  else if (cVar1 == '/') {
    pcVar7 = "gre";
  }
  else {
    pcVar7 = "ipv6";
    if (cVar1 != ')') {
      pcVar7 = "unknown";
    }
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    pcVar5 = "any";
  }
  else {
    pcVar5 = (char *)FUN_0042af8c(2,param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    param4 = "any";
  }
  else {
    param4 = (char *)FUN_0042af8c(2,param_1 + 0x2c);
  }
  printf("%s: %s/ip  remote %s  local %s ",param_1,pcVar7,pcVar5,param4);
  if (*(int *)(param_1 + 0x10) != 0) {
    local_18 = *(int *)(param_1 + 0x10);
    uVar6 = FUN_00409210(2,2,0);
    iVar3 = FUN_00409420(uVar6,0x8910,acStack_28,"SIOCGIFNAME");
    close((int)uVar6);
    if ((iVar3 == 0) && (__ptr = (void *)FUN_00408bd8(acStack_28,0x10), __ptr != (void *)0x0)) {
      printf(" dev %s ",__ptr);
      free(__ptr);
    }
  }
  if ((byte)param_1[0x28] == 0) {
    printf(" ttl inherit ");
  }
  else {
    printf(" ttl %d ",(uint)(byte)param_1[0x28]);
  }
  if (param_1[0x21] != '\0') {
    printf(" tos");
    if ((param_1[0x21] & 1U) != 0) {
      printf(" inherit");
    }
    bVar2 = param_1[0x21];
    if ((bVar2 & 0xfe) != 0) {
      param1 = '/';
      if ((bVar2 & 1) == 0) {
        param1 = ' ';
      }
      pcVar7 = (char *)FUN_0042a67c(bVar2 & 0xfe);
      printf("%c%s ",param1,pcVar7);
    }
  }
  if ((*(ushort *)(param_1 + 0x26) >> 6 & 1) == 0) {
    printf(" nopmtudisc");
  }
  inet_ntop(2,param_1 + 0x18,acStack_38,0x10);
  inet_ntop(2,param_1 + 0x1c,acStack_28,0x10);
  if ((*(ushort *)(param_1 + 0x14) >> 5 & 1) == 0) {
LAB_0042918c:
    if ((*(ushort *)(param_1 + 0x16) >> 5 & 1) == 0) goto LAB_004290c0;
    pcVar5 = " okey %s ";
    pcVar7 = acStack_28;
  }
  else {
    if (((*(ushort *)(param_1 + 0x16) >> 5 & 1) == 0) ||
       (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x18))) {
      printf(" ikey %s ",acStack_38);
      goto LAB_0042918c;
    }
    pcVar5 = " key %s";
    pcVar7 = acStack_38;
  }
  printf(pcVar5,pcVar7);
LAB_004290c0:
  if ((*(ushort *)(param_1 + 0x14) >> 4 & 1) != 0) {
    printf("%c  Drop packets out of sequence.\n",DAT_004be480);
  }
  if ((*(ushort *)(param_1 + 0x14) >> 7 & 1) != 0) {
    printf("%c  Checksum in received packet is required.",DAT_004be480);
  }
  if ((*(ushort *)(param_1 + 0x16) >> 4 & 1) != 0) {
    printf("%c  Sequence packets on output.",DAT_004be480);
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x16);
  if ((*(ushort *)(param_1 + 0x16) >> 7 & 1) != 0) {
    uVar4 = printf("%c  Checksum output packets.",DAT_004be480);
  }
  return uVar4;
}

