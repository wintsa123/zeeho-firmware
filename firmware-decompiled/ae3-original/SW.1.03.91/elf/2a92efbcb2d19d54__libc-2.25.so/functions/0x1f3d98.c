// 功能：功能未能确认；可见对 getpid、getpeername 的调用。
// rea decompile_all
// name: FUN_001f3d98
// address: 0x1f3d98
// body: available
// range: 0x1f3d98-0x1f3fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001f3d98(int param_1)

{
  __pid_t _Var1;
  __uid_t _Var2;
  int iVar3;
  __uid_t _Var4;
  long lVar5;
  long *plVar6;
  CLIENT *pCVar7;
  AUTH *pAVar8;
  long *plVar9;
  undefined8 *puVar10;
  int local_94 [3];
  int local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  sockaddr asStack_70 [7];
  
  local_94[0] = param_1;
  lVar5 = FUN_001f4bb8();
  local_88[1] = 0x6e;
  plVar9 = *(long **)(lVar5 + 200);
  if (plVar9 == (long *)0x0) {
    plVar9 = malloc(0x10);
    if (plVar9 == (long *)0x0) {
      return 0;
    }
    *(long **)(lVar5 + 200) = plVar9;
    *plVar9 = 0;
  }
  else if (*plVar9 != 0) {
    lVar5 = plVar9[1];
    _Var1 = getpid();
    plVar6 = (long *)*plVar9;
    if ((int)lVar5 == _Var1) {
      if (plVar6 != (long *)0x0) {
        (**(code **)(plVar6[1] + 0x28))(plVar6,6,local_88);
        iVar3 = getpeername(local_88[0],asStack_70,(socklen_t *)(local_88 + 1));
        plVar6 = (long *)*plVar9;
        if (iVar3 == -1) goto LAB_001f3ddc;
        if (plVar6 != (long *)0x0) {
          _Var2 = *(__uid_t *)((long)plVar9 + 0xc);
          _Var4 = geteuid();
          if (_Var2 == _Var4) {
            plVar6 = (long *)*plVar9;
LAB_001f3fa8:
            (**(code **)(plVar6[1] + 0x28))(plVar6,0xd,local_94);
            return *plVar9;
          }
          _Var2 = geteuid();
          lVar5 = *(long *)*plVar9;
          *(__uid_t *)((long)plVar9 + 0xc) = _Var2;
          (**(code **)(*(long *)(lVar5 + 0x38) + 0x20))(lVar5);
          puVar10 = (undefined8 *)*plVar9;
          pAVar8 = authunix_create("",*(__uid_t *)((long)plVar9 + 0xc),0,0,(__gid_t *)0x0);
          plVar6 = (long *)*plVar9;
          *puVar10 = pAVar8;
          if (*plVar6 != 0) goto LAB_001f3fa8;
          goto LAB_001f3f24;
        }
      }
    }
    else {
LAB_001f3ddc:
      (**(code **)(*(long *)(*plVar6 + 0x38) + 0x20))(*plVar6);
      (**(code **)(*(long *)(*plVar9 + 8) + 0x20))(*plVar9);
      *plVar9 = 0;
    }
  }
  pCVar7 = clnt_create("/var/run/keyservsock",0x186bd,(long)local_94[0],"unix");
  *plVar9 = (long)pCVar7;
  if (pCVar7 == (CLIENT *)0x0) {
    return 0;
  }
  _Var2 = geteuid();
  *(__uid_t *)((long)plVar9 + 0xc) = _Var2;
  _Var1 = getpid();
  *(__pid_t *)(plVar9 + 1) = _Var1;
  puVar10 = (undefined8 *)*plVar9;
  pAVar8 = authunix_create("",*(__uid_t *)((long)plVar9 + 0xc),0,0,(__gid_t *)0x0);
  plVar6 = (long *)*plVar9;
  *puVar10 = pAVar8;
  if (*plVar6 != 0) {
    local_80 = 6;
    uStack_78 = 0;
    (**(code **)(plVar6[1] + 0x28))(plVar6,4,&local_80);
    iVar3 = (**(code **)(*(long *)(*plVar9 + 8) + 0x28))(*plVar9,6,local_88);
    if (iVar3 != 0) {
      fcntl(local_88[0],2,1);
    }
    return *plVar9;
  }
LAB_001f3f24:
  (**(code **)(plVar6[1] + 0x20))(plVar6);
  *plVar9 = 0;
  return 0;
}

