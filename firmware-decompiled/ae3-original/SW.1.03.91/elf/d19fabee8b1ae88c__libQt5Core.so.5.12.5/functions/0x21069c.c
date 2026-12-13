// 功能：功能未能确认；可见对 z_deflateReset、z_deflateEnd 的调用。
// rea decompile_all
// name: z_deflateInit2_
// address: 0x21069c
// body: available
// range: 0x21069c-0x21091b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x210908 to 0x185a40 z_deflateReset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
z_deflateInit2_(long param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
               char *param_7,int param_8)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  int iVar7;
  
  if (param_7 == (char *)0x0) {
    return 0xfffffffa;
  }
  if ((*param_7 == '1') && (param_8 == 0x70)) {
    if (param_1 != 0) {
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (*(long *)(param_1 + 0x40) == 0) {
        *(code **)(param_1 + 0x40) = FUN_00217964;
        *(undefined8 *)(param_1 + 0x50) = 0;
      }
      if (*(long *)(param_1 + 0x48) == 0) {
        *(code **)(param_1 + 0x48) = FUN_0021796c;
      }
      if (param_2 == 0xffffffff) {
        param_2 = 6;
      }
      if ((int)param_4 < 0) {
        param_4 = -param_4;
        iVar7 = 0;
      }
      else if ((int)param_4 < 0x10) {
        iVar7 = 1;
      }
      else {
        param_4 = param_4 - 0x10;
        iVar7 = 2;
      }
      if ((((param_5 - 1U < 9) && (param_4 - 8 < 8 && param_3 == 8)) && (param_2 < 10)) &&
         ((param_6 < 5 && (param_4 != 8 || iVar7 == 1)))) {
        if (param_4 == 8) {
          param_4 = 9;
        }
        plVar3 = (long *)(**(code **)(param_1 + 0x40))(*(undefined8 *)(param_1 + 0x50),1,0x1740);
        if (plVar3 != (long *)0x0) {
          *(long **)(param_1 + 0x38) = plVar3;
          pcVar6 = *(code **)(param_1 + 0x40);
          *(int *)(plVar3 + 6) = iVar7;
          iVar7 = 1 << (ulong)(param_4 & 0x1f);
          *(undefined4 *)(plVar3 + 1) = 0x2a;
          *(int *)(plVar3 + 0xb) = iVar7 + -1;
          *(uint *)(plVar3 + 0x11) = param_5 + 7U;
          *(uint *)((long)plVar3 + 0x54) = param_4;
          iVar1 = 1 << (ulong)(param_5 + 7U & 0x1f);
          *(int *)((long)plVar3 + 0x84) = iVar1;
          *(int *)((long)plVar3 + 0x8c) = iVar1 + -1;
          *plVar3 = param_1;
          plVar3[7] = 0;
          *(int *)(plVar3 + 10) = iVar7;
          *(uint *)(plVar3 + 0x12) = (param_5 + 9U) / 3;
          lVar4 = (*pcVar6)(*(undefined8 *)(param_1 + 0x50),iVar7,2);
          pcVar6 = *(code **)(param_1 + 0x40);
          plVar3[0xc] = lVar4;
          lVar4 = (*pcVar6)(*(undefined8 *)(param_1 + 0x50),(int)plVar3[10],2);
          pcVar6 = *(code **)(param_1 + 0x40);
          plVar3[0xe] = lVar4;
          lVar4 = (*pcVar6)(*(undefined8 *)(param_1 + 0x50),*(undefined4 *)((long)plVar3 + 0x84),2);
          pcVar6 = *(code **)(param_1 + 0x40);
          plVar3[0xf] = lVar4;
          uVar2 = *(undefined8 *)(param_1 + 0x50);
          iVar7 = 1 << (ulong)(param_5 + 6U & 0x1f);
          *(int *)(plVar3 + 0x2e1) = iVar7;
          plVar3[0x2e7] = 0;
          lVar4 = (*pcVar6)(uVar2,iVar7,4);
          uVar5 = (ulong)*(uint *)(plVar3 + 0x2e1);
          plVar3[2] = lVar4;
          plVar3[3] = uVar5 << 2;
          if (((plVar3[0xc] != 0) && (plVar3[0xe] != 0)) && ((plVar3[0xf] != 0 && (lVar4 != 0)))) {
            *(undefined1 *)(plVar3 + 9) = 8;
            *(uint *)((long)plVar3 + 0xc4) = param_2;
            *(uint *)(plVar3 + 0x19) = param_6;
            plVar3[0x2e0] = lVar4 + uVar5 * 3;
            plVar3[0x2e2] = lVar4 + (uVar5 & 0xfffffffe);
            uVar2 = z_deflateReset(param_1);
            return uVar2;
          }
          *(undefined4 *)(plVar3 + 1) = 0x29a;
          *(char **)(param_1 + 0x30) = "insufficient memory";
          z_deflateEnd(param_1);
        }
        return 0xfffffffc;
      }
    }
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}

