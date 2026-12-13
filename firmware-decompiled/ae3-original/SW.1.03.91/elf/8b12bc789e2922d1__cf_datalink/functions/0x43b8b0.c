// 功能：功能未能确认；可见对 std::future_category、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_0043b8b0
// address: 0x43b8b0
// body: available
// range: 0x43b8b0-0x43bbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043bb14) */
/* WARNING: Removing unreachable block (ram,0x0043bb24) */

void FUN_0043b8b0(long param_1)

{
  uint *puVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  undefined8 *puVar8;
  logic_error *this;
  code *pcVar9;
  long *plVar10;
  _Result_base *this_00;
  long lVar11;
  long lVar12;
  undefined8 local_60 [2];
  undefined4 local_50;
  undefined4 uStack_4c;
  long *local_48;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(void **)(param_1 + 0x30) != (void *)(param_1 + 0x40)) {
    operator_delete(*(void **)(param_1 + 0x30));
  }
  lVar11 = *(long *)(param_1 + 0x10);
  if ((lVar11 == 0) ||
     ((plVar10 = *(long **)(param_1 + 0x18), plVar10 != (long *)0x0 && ((int)plVar10[1] == 1)))) {
    this_00 = *(_Result_base **)(param_1 + 0x20);
  }
  else {
    lVar12 = *(long *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = 0;
    if (lVar12 == 0) goto LAB_0043bac8;
    plVar10 = (long *)std::future_category();
    (**(code **)(*plVar10 + 0x20))(local_40,plVar10,4);
                    /* try { // try from 0043b93c to 0043b93f has its CatchHandler @ 0043bbb8 */
    puVar8 = (undefined8 *)
             std::__cxx11::string::_M_replace((string *)local_40,0,0,"std::future_error: ",0x13);
    local_20 = &local_10;
    if ((undefined8 *)*puVar8 == puVar8 + 2) {
      local_10 = puVar8[2];
      uStack_8 = puVar8[3];
    }
    else {
      local_10 = puVar8[2];
      local_20 = (undefined8 *)*puVar8;
    }
    local_18 = puVar8[1];
    *puVar8 = puVar8 + 2;
    puVar8[1] = 0;
    *(undefined1 *)(puVar8 + 2) = 0;
                    /* try { // try from 0043b97c to 0043b97f has its CatchHandler @ 0043bbd4 */
    std::logic_error::logic_error((logic_error *)local_60,(string *)&local_20);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
    local_50 = 4;
    local_60[0] = 0x46dc40;
    local_48 = plVar10;
    this = (logic_error *)__cxa_allocate_exception(0x20);
    __cxa_init_primary_exception(this,std::future_error::typeinfo,&LAB_00439568);
    std::logic_error::logic_error(this,(logic_error *)local_60);
    *(undefined8 *)this = 0x46dc40;
    *(ulong *)(this + 0x10) = CONCAT44(uStack_4c,local_50);
    *(long **)(this + 0x18) = local_48;
    std::__exception_ptr::exception_ptr::exception_ptr((exception_ptr *)local_40,this);
    local_20 = (undefined8 *)local_40[0];
    local_40[0] = (undefined1 *)0x0;
    std::__exception_ptr::exception_ptr::swap((exception_ptr *)&local_20);
    std::__exception_ptr::exception_ptr::~exception_ptr((exception_ptr *)&local_20);
    std::__exception_ptr::exception_ptr::~exception_ptr((exception_ptr *)local_40);
    std::future_error::~future_error((future_error *)local_60);
    puVar1 = (uint *)(lVar11 + 0x10);
    puVar8 = *(undefined8 **)(lVar11 + 8);
    *(long *)(lVar11 + 8) = lVar12;
    do {
      uVar5 = *puVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)uVar5 < 0) {
      std::__atomic_futex_unsigned_base::_M_futex_notify_all(puVar1);
    }
    if (puVar8 != (undefined8 *)0x0) {
      (**(code **)*puVar8)(puVar8);
    }
    this_00 = *(_Result_base **)(param_1 + 0x20);
  }
  if (this_00 != (_Result_base *)0x0) {
    pcVar9 = (code *)**(undefined8 **)this_00;
    if (pcVar9 != (code *)&LAB_00439f20) {
      (*pcVar9)(this_00);
      plVar10 = *(long **)(param_1 + 0x18);
      goto LAB_0043bac8;
    }
    pcVar9 = (code *)(*(undefined8 **)this_00)[2];
    if (pcVar9 == (code *)&LAB_00439828) {
      *(undefined ***)this_00 = &PTR_LAB_0044cd98;
      std::__future_base::_Result_base::~_Result_base(this_00);
      operator_delete(this_00,0x18);
      plVar10 = *(long **)(param_1 + 0x18);
      goto LAB_0043bac8;
    }
    (*pcVar9)(this_00);
  }
  plVar10 = *(long **)(param_1 + 0x18);
LAB_0043bac8:
  if (plVar10 != (long *)0x0) {
    plVar2 = plVar10 + 1;
    do {
      lVar11 = *plVar2;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar7) {
        *(int *)plVar2 = (int)lVar11 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((int)lVar11 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar3 = (int *)((long)plVar10 + 0xc);
      do {
        iVar4 = *piVar3;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar7) {
          *piVar3 = iVar4 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar4 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  return;
}

