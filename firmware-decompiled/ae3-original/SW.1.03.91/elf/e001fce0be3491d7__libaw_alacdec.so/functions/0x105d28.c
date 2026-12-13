// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x79 处的操作。
// rea decompile_all
// name: AudioALACfunction
// address: 0x105d28
// body: available
// range: 0x105d28-0x105dc3 inclusive
// range: 0x105dc8-0x105deb inclusive
// range: 0x105df0-0x105e0b inclusive
// range: 0x105e10-0x105e8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2332078983c7012f8c02af90172af32123a70840c220e8cbb9a41db8e2e9abe7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioALACfunction(long *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  code *pcVar6;
  int *piVar7;
  
  puVar4 = (undefined8 *)param_1[2];
  uVar3 = 0;
  piVar7 = (int *)*puVar4;
  if (*(char *)((long)puVar4 + 0x4b) == '\x02') {
    lVar5 = *param_1;
    iVar1 = piVar7[2];
    pcVar6 = *(code **)(lVar5 + 0x70);
    *(int *)(param_1[1] + 0x1c) = piVar7[3];
    (*pcVar6)(iVar1,lVar5,1);
    uVar3 = 3;
    *(undefined1 *)(param_1[2] + 0x4b) = 0;
    puVar4 = (undefined8 *)param_1[2];
  }
  lVar5 = param_1[1];
  if (*(int *)(lVar5 + 0x28) != 0) {
    cVar2 = *(char *)(puVar4 + 0xf);
    if (cVar2 == 'f') {
      if (*(int *)(lVar5 + 4) < 0) {
        return 0xfffffffe;
      }
      uVar3 = 1;
      *(int *)(lVar5 + 0x1c) =
           *(int *)(lVar5 + 0x1c) - *(int *)((long)puVar4 + 0x74) * *(int *)(lVar5 + 8);
    }
    else if (cVar2 == -0x78) {
      uVar3 = 0x88;
    }
    else if (cVar2 == 'D') {
      uVar3 = 1;
      *(int *)(lVar5 + 0x1c) =
           *(int *)(lVar5 + 0x1c) + *(int *)((long)puVar4 + 0x74) * *(int *)(lVar5 + 8);
    }
  }
  if (*(char *)((long)puVar4 + 0x79) == '\x12') {
    iVar1 = *(int *)(lVar5 + 0x1c);
    *piVar7 = *(int *)(*param_1 + 4);
    piVar7[1] = iVar1;
    *(undefined1 *)((long)puVar4 + 0x79) = 0;
    lVar5 = param_1[1];
  }
  else if (*(char *)((long)puVar4 + 0x79) == 'B') {
    lVar5 = *param_1;
    (**(code **)(lVar5 + 0x70))(*piVar7 - *(int *)(lVar5 + 4),lVar5,0);
    lVar5 = param_1[2];
    uVar3 = 2;
    *(int *)(param_1[1] + 0x1c) = piVar7[1];
    *(undefined1 *)(lVar5 + 0x79) = 0;
    lVar5 = param_1[1];
  }
  iVar1 = *(int *)(lVar5 + 0x1c);
  piVar7[2] = *(int *)(*param_1 + 4);
  piVar7[3] = iVar1;
  return uVar3;
}

