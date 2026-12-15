// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_004088e8
// address: 0x4088e8
// body: available
// range: 0x4088e8-0x408abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004088e8(undefined8 *param_1,int param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong uVar6;
  char *__s2;
  ulong uVar7;
  undefined8 *puVar8;
  char cVar9;
  char local_1;
  
  cVar9 = '\x01';
  puVar8 = (undefined8 *)param_1[10];
  uVar7 = 1;
  iVar2 = 0;
  __s2 = (char *)0x0;
  do {
    iVar1 = (int)uVar7;
    if (iVar2 != 0 || param_2 <= iVar1) {
      if (iVar2 != 0 && 3 < iVar2 - 5U) {
        uVar3 = FUN_00408de8(iVar2);
        if ((__s2 == (char *)0x0) || (iVar1 = strcmp(":",__s2), iVar1 == 0)) {
          FUN_004092a4(param_1[2],&DAT_00410f6e,uVar3);
        }
        else {
          FUN_004092a4(param_1[2],"option %s: %s\n",__s2,uVar3);
        }
      }
      return iVar2;
    }
    uVar6 = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    __s2 = *(char **)(param_3 + uVar6);
    if ((cVar9 == '\0') || (*__s2 != '-')) {
      iVar2 = FUN_00406350("--url",__s2,&local_1,param_1,puVar8);
    }
    else {
      iVar2 = strcmp("--",__s2);
      if (iVar2 == 0) {
        iVar2 = 0;
        cVar9 = '\0';
      }
      else {
        if (iVar1 < param_2 + -1) {
          uVar3 = *(undefined8 *)(param_3 + uVar6 + 8);
        }
        else {
          uVar3 = 0;
        }
        iVar2 = FUN_00406350(__s2,uVar3,&local_1,param_1,puVar8);
        if (iVar2 == 0xf) {
          puVar5 = puVar8;
          if ((puVar8[0x38] != 0) && (*(long *)(puVar8[0x38] + 8) != 0)) {
            pvVar4 = malloc(0x4b8);
            puVar8[0x96] = pvVar4;
            if (pvVar4 == (void *)0x0) {
              iVar2 = 0xe;
              goto LAB_00408a6c;
            }
            FUN_00404178();
            puVar5 = (undefined8 *)puVar8[0x96];
            *puVar5 = *param_1;
            puVar5[0x94] = param_1;
            param_1[0xc] = puVar5;
            puVar5[0x95] = puVar8;
          }
          iVar2 = 0;
          puVar8 = puVar5;
        }
        else if ((iVar2 == 0) && (local_1 != '\0')) {
          uVar7 = (ulong)(iVar1 + 1);
          cVar9 = local_1;
        }
      }
    }
LAB_00408a6c:
    uVar7 = (ulong)((int)uVar7 + 1);
  } while( true );
}

