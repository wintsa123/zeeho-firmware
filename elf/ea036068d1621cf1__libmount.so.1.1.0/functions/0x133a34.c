// 功能：功能未能确认；可见对 getenv、strtoul 的调用。
// rea decompile_all
// name: FUN_00133a34
// address: 0x133a34
// body: available
// range: 0x133a34-0x133d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00133a34(void *param_1,undefined4 param_2)

{
  FILE *pFVar1;
  int iVar2;
  uint uVar3;
  __uid_t _Var4;
  __uid_t _Var5;
  __pid_t _Var6;
  int iVar7;
  __gid_t _Var8;
  __gid_t _Var9;
  char *__nptr;
  ulong uVar10;
  char *local_240 [2];
  uint local_230;
  undefined1 auStack_1c0 [136];
  undefined4 local_138;
  
  memset(auStack_1c0,0,0x1c0);
  local_138 = 0xffffffff;
  if (param_1 == (void *)0x0) {
    return -0x16;
  }
  if (DAT_00155220 != 0) goto LAB_00133b20;
  __nptr = getenv("LOOPDEV_DEBUG");
  if (__nptr == (char *)0x0) {
    DAT_00155220 = 0;
  }
  else {
    uVar10 = strtoul(__nptr,local_240,0);
    uVar3 = (uint)uVar10;
    if ((local_240[0] != (char *)0x0) && (iVar2 = strcmp(local_240[0],"all"), iVar2 == 0)) {
      uVar3 = 0xffff;
    }
    DAT_00155220 = uVar3;
  }
  uVar3 = DAT_00155220;
  if (DAT_00155220 != 0) {
    _Var4 = getuid();
    _Var5 = geteuid();
    if (_Var4 == _Var5) {
      _Var8 = getgid();
      _Var9 = getegid();
      if (_Var8 == _Var9) goto LAB_00133b14;
    }
    pFVar1 = _stderr;
    DAT_00155220 = uVar3 | 0x1000000;
    _Var6 = getpid();
    fprintf(pFVar1,"%d: %s: don\'t print memory addresses (SUID executable).\n",_Var6,"loopdev");
  }
LAB_00133b14:
  DAT_00155220 = DAT_00155220 | 2;
LAB_00133b20:
  pFVar1 = _stderr;
  if ((DAT_00155220 >> 2 & 1) != 0) {
    _Var6 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"loopdev","CXT");
    FUN_001333f8(param_1,"initialize context");
  }
  memcpy(param_1,auStack_1c0,0x1c0);
  *(undefined4 *)((long)param_1 + 0x90) = param_2;
  iVar2 = FUN_00133880(param_1,0);
  if (iVar2 == 0) {
    iVar7 = FUN_0013bd40("/sys/block",local_240);
    if ((iVar7 != 0) || ((local_230 & 0xf000) != 0x4000)) {
      *(uint *)((long)param_1 + 0x90) = *(uint *)((long)param_1 + 0x90) & 0xffffffbf | 0x20;
      pFVar1 = _stderr;
      if ((DAT_00155220 >> 2 & 1) != 0) {
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"loopdev","CXT");
        FUN_001333f8(param_1,"init: disable /sys usage");
      }
    }
    if (((*(uint *)((long)param_1 + 0x90) >> 5 & 1) == 0) &&
       (iVar7 = FUN_00133340(), 0x20624 < iVar7)) {
      *(uint *)((long)param_1 + 0x90) = *(uint *)((long)param_1 + 0x90) | 0x40;
      pFVar1 = _stderr;
      if ((DAT_00155220 >> 2 & 1) != 0) {
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"loopdev","CXT");
        FUN_001333f8(param_1,"init: ignore ioctls");
      }
    }
    if (((*(uint *)((long)param_1 + 0x90) >> 8 & 1) == 0) &&
       (iVar7 = FUN_0013bd40("/dev/loop-control",local_240), iVar7 == 0)) {
      *(uint *)((long)param_1 + 0x90) = *(uint *)((long)param_1 + 0x90) | 0x100;
      pFVar1 = _stderr;
      if ((DAT_00155220 >> 2 & 1) != 0) {
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"loopdev","CXT");
        FUN_001333f8(param_1,"init: loop-control detected ");
      }
    }
  }
  return iVar2;
}

