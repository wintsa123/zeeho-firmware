// 功能：功能未能确认；可见对 mnt_reset_iter、getpid 的调用。
// rea decompile_all
// name: mnt_monitor_next_change
// address: 0x1295fc
// body: available
// range: 0x1295fc-0x129877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mnt_monitor_next_change(long param_1,undefined8 *param_2,undefined4 *param_3)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  epoll_data_t eVar7;
  epoll_data_t local_20;
  epoll_event eStack_18;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) < 0)) {
    return 0xffffffea;
  }
  mnt_reset_iter(&eStack_18,0);
  do {
    iVar2 = FUN_001280cc(param_1,&eStack_18,&local_20);
    if (iVar2 != 0) {
      eVar7.ptr = (void *)0x0;
      break;
    }
    eVar7.ptr = local_20.ptr;
  } while ((*(byte *)((long)local_20.ptr + 0x20) >> 1 & 1) == 0);
  do {
    if (eVar7.ptr != (void *)0x0) {
      *(byte *)((long)eVar7.ptr + 0x20) = *(byte *)((long)eVar7.ptr + 0x20) & 0xfd;
      if (param_2 != (undefined8 *)0x0) {
        *param_2 = *(undefined8 *)((long)eVar7.ptr + 8);
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)((long)eVar7.ptr + 0x10);
      }
      pFVar1 = _stderr;
      uVar4 = DAT_00154eac & 0x800;
      if ((DAT_00154eac >> 0xb & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00128004(param_1," *** success [changed: %s]",*(undefined8 *)((long)eVar7.ptr + 8));
        uVar4 = 0;
      }
      return uVar4;
    }
    do {
      pFVar1 = _stderr;
      if ((DAT_00154eac >> 0xb & 1) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
        FUN_00128004(param_1,"asking for next changed");
      }
      iVar2 = epoll_wait(*(int *)(param_1 + 4),&eStack_18,1,0);
      eVar7.ptr = eStack_18.data.ptr;
      pFVar1 = _stderr;
      if (iVar2 < 0) {
        if ((DAT_00154eac >> 0xb & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
          FUN_00128004(param_1," *** error");
        }
        piVar5 = __errno_location();
        return -*piVar5;
      }
      if (iVar2 == 0) {
        if ((DAT_00154eac >> 0xb & 1) != 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","MONITOR");
          FUN_00128004(param_1," *** nothing");
        }
        return 1;
      }
      if (eStack_18.data.ptr == (void *)0x0) {
        return 0xffffffea;
      }
      pcVar6 = *(code **)(*(long *)((long)eStack_18.data.ptr + 0x18) + 0x10);
    } while ((pcVar6 != (code *)0x0) && (iVar2 = (*pcVar6)(param_1,eStack_18.data.ptr), iVar2 != 1))
    ;
  } while( true );
}

