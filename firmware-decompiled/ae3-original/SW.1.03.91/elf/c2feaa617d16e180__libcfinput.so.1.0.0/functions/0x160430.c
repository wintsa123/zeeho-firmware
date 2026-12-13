// 功能：功能未能确认；可见对 std::atomic::operator_cast_to_bool、select 的调用。
// rea decompile_all
// name: mmi::input::InputManagerService::eventLoop
// address: 0x160430
// body: available
// range: 0x160430-0x1607a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerService::eventLoop() */

void __thiscall mmi::input::InputManagerService::eventLoop(InputManagerService *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  bool bVar6;
  int *piVar7;
  char *pcVar8;
  undefined1 auStack_c0 [8];
  fd_set *local_b8;
  input_event aiStack_b0 [24];
  fd_set fStack_98;
  ssize_t local_18;
  int local_c;
  int local_8;
  uint local_4;
  
  do {
    while( true ) {
      bVar6 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x41));
      if (!bVar6) goto LAB_00160774;
      local_b8 = &fStack_98;
      for (local_4 = 0; local_4 < 0x10; local_4 = local_4 + 1) {
        local_b8->fds_bits[local_4] = 0;
      }
      iVar3 = *(int *)(this + 0x18);
      iVar2 = iVar3 + 0x3f;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      uVar4 = -*(uint *)(this + 0x18);
      uVar1 = *(uint *)(this + 0x18) & 0x3f;
      if (-1 < (int)uVar4) {
        uVar1 = -(uVar4 & 0x3f);
      }
      fStack_98.fds_bits[iVar2 >> 6] = fStack_98.fds_bits[iVar2 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      iVar3 = *(int *)(this + 0xe8);
      iVar2 = iVar3 + 0x3f;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      uVar4 = -*(uint *)(this + 0xe8);
      uVar1 = *(uint *)(this + 0xe8) & 0x3f;
      if (-1 < (int)uVar4) {
        uVar1 = -(uVar4 & 0x3f);
      }
      fStack_98.fds_bits[iVar2 >> 6] = fStack_98.fds_bits[iVar2 >> 6] | 1L << ((ulong)uVar1 & 0x3f);
      if (*(int *)(this + 0xe8) < *(int *)(this + 0x18)) {
        local_8 = *(int *)(this + 0x18);
      }
      else {
        local_8 = *(int *)(this + 0xe8);
      }
      local_c = select(local_8 + 1,&fStack_98,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
      if (local_c < 0) break;
      iVar3 = *(int *)(this + 0xe8);
      iVar2 = iVar3 + 0x3f;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      uVar4 = -*(uint *)(this + 0xe8);
      uVar1 = *(uint *)(this + 0xe8) & 0x3f;
      if (-1 < (int)uVar4) {
        uVar1 = -(uVar4 & 0x3f);
      }
      if ((fStack_98.fds_bits[iVar2 >> 6] & 1L << ((ulong)uVar1 & 0x3f)) != 0) {
        read(*(int *)(this + 0xe8),auStack_c0,1);
        _mmi_vlog(6,PTR_s_Input_001a8b00,0xe5,"Received stop signal");
        goto LAB_00160774;
      }
      iVar3 = *(int *)(this + 0x18);
      iVar2 = iVar3 + 0x3f;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      uVar4 = -*(uint *)(this + 0x18);
      uVar1 = *(uint *)(this + 0x18) & 0x3f;
      if (-1 < (int)uVar4) {
        uVar1 = -(uVar4 & 0x3f);
      }
      if ((fStack_98.fds_bits[iVar2 >> 6] & 1L << ((ulong)uVar1 & 0x3f)) != 0) {
        local_18 = read(*(int *)(this + 0x18),aiStack_b0,0x18);
        if (local_18 == 0x18) {
          processEvent(this,aiStack_b0);
        }
        else if (local_18 < 0) {
          piVar7 = __errno_location();
          if ((*piVar7 != 4) && (piVar7 = __errno_location(), *piVar7 != 0xb)) goto LAB_00160774;
        }
        else if (local_18 == 0) goto LAB_00160774;
      }
    }
    piVar7 = __errno_location();
    puVar5 = PTR_s_Input_001a8b00;
  } while (*piVar7 == 4);
  piVar7 = __errno_location();
  pcVar8 = strerror(*piVar7);
  _mmi_vlog(6,puVar5,0xdc,"select error: %s",pcVar8);
LAB_00160774:
  _mmi_vlog(6,PTR_s_Input_001a8b00,0x100,"InputManagerService eventLoop exited");
  return;
}

