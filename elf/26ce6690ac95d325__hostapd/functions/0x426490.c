// 功能：功能未能确认；可见对 select、__errno_location 的调用。
// rea decompile_all
// name: FUN_00426490
// address: 0x426490
// body: available
// range: 0x426490-0x426723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x426614 to 0x404b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00426490(void)

{
  timeval *__timeout;
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  fd_set *__readfds;
  fd_set *__writefds;
  fd_set *__exceptfds;
  uint *puVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  code *pcVar9;
  timeval local_30;
  __time_t local_20;
  __suseconds_t local_18;
  undefined1 auStack_10 [16];
  
  __readfds = malloc(0x80);
  __writefds = malloc(0x80);
  __exceptfds = malloc(0x80);
  if ((__readfds != (fd_set *)0x0 && __writefds != (fd_set *)0x0) && (__exceptfds != (fd_set *)0x0))
  {
    while ((DAT_004a2080 == 0 &&
           (((((undefined8 **)DAT_004a2058 != &DAT_004a2058 || (0 < DAT_004a2010)) ||
             (0 < DAT_004a2028)) || (0 < DAT_004a2040))))) {
      if (DAT_004a207c != 0) {
        if (DAT_004a2078 != 0) {
          FUN_00425c38();
        }
        if (DAT_004a2080 != 0) break;
      }
      puVar8 = DAT_004a2058;
      if ((undefined8 **)DAT_004a2058 == &DAT_004a2058) {
        puVar8 = (undefined8 *)0x0;
      }
      else if (DAT_004a2058 != (undefined8 *)0x0) {
        FUN_00429244(auStack_10);
        puVar7 = puVar8 + 2;
        iVar3 = FUN_0042596c(auStack_10,puVar7);
        if (iVar3 == 0) {
          local_20 = 0;
          local_18 = 0;
        }
        else {
          FUN_004259a4(puVar7,auStack_10,&local_20);
        }
        local_30.tv_sec = local_20;
        local_30.tv_usec = local_18;
      }
      FUN_00425b40(&DAT_004a2010,__readfds);
      FUN_00425b40(&DAT_004a2028,__writefds);
      FUN_00425b40(&DAT_004a2040,__exceptfds);
      __timeout = &local_30;
      if (puVar8 == (undefined8 *)0x0) {
        __timeout = (timeval *)0x0;
      }
      iVar3 = select(DAT_004a2008 + 1,__readfds,__writefds,__exceptfds,__timeout);
      if (iVar3 < 0) {
        puVar5 = (uint *)__errno_location();
        if ((*puVar5 & 0xfffffffb) != 0) {
          pcVar6 = strerror(*puVar5);
          FUN_00427ff0(5,"eloop: %s: %s","select",pcVar6);
          goto LAB_004265e8;
        }
      }
      DAT_004a2024 = 0;
      DAT_004a203c = 0;
      DAT_004a2054 = 0;
      if (DAT_004a2078 != 0) {
        FUN_00425c38();
      }
      puVar8 = DAT_004a2058;
      if (((undefined8 **)DAT_004a2058 != &DAT_004a2058) && (DAT_004a2058 != (undefined8 *)0x0)) {
        FUN_00429244(auStack_10);
        iVar4 = FUN_0042596c(auStack_10,puVar8 + 2);
        if (iVar4 == 0) {
          uVar1 = puVar8[4];
          uVar2 = puVar8[5];
          pcVar9 = (code *)puVar8[6];
          FUN_004259d0(puVar8);
          (*pcVar9)(uVar1,uVar2);
        }
      }
      if (((0 < iVar3) && (DAT_004a2024 == 0)) && ((DAT_004a203c == 0 && (DAT_004a2054 == 0)))) {
        if (DAT_004a2018 != 0) {
          FUN_00425aa4(&DAT_004a2010,__readfds);
        }
        if (DAT_004a2030 != 0) {
          FUN_00425aa4(&DAT_004a2028,__writefds);
        }
        if (DAT_004a2048 != 0) {
          FUN_00425aa4(&DAT_004a2040,__exceptfds);
        }
      }
    }
    DAT_004a2080 = 0;
  }
LAB_004265e8:
  free(__readfds);
  free(__writefds);
  free(__exceptfds);
  return;
}

