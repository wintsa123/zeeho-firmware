// 功能：功能未能确认；可见复制字符串的操作。
// rea decompile_all
// name: FUN_004629b0
// address: 0x4629b0
// body: available
// range: 0x4629b0-0x462b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004629b0(long param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  uint *puVar7;
  ulong uVar8;
  byte *pbVar9;
  int iVar10;
  char acStack_10 [16];
  
  FUN_00462924(param_1,1);
  if (param_2 != 0) {
    FUN_0046289c(1);
  }
  uVar8 = 0;
  FUN_00462628("line = %u;\n",*(undefined1 *)(param_1 + 0x10));
  do {
    cVar1 = *(char *)(param_1 + (ulong)(byte)(&DAT_0048a95f)[uVar8 * 2] + 0x11);
    if (cVar1 == '\0') {
      strcpy(acStack_10,"<undef>");
    }
    else {
      FUN_00481f00(cVar1,acStack_10,0);
    }
    uVar5 = FUN_00407e88(&DAT_004a96ea,uVar8 & 0xffffffff);
    uVar8 = uVar8 + 1;
    FUN_00462628("%s = %s;",uVar5,acStack_10);
  } while (uVar8 != 0xf);
  pbVar9 = &DAT_00489d40;
  FUN_00462628("min = %u; time = %u;",*(undefined1 *)(param_1 + 0x17),
               *(undefined1 *)(param_1 + 0x16));
  iVar10 = 0;
  FUN_00462748();
  uVar8 = 0;
  do {
    bVar2 = pbVar9[1];
    uVar4 = (uint)uVar8;
    if ((bVar2 >> 3 & 1) == 0) {
      bVar3 = *pbVar9;
      uVar8 = (ulong)bVar3;
      if (bVar3 != uVar4) {
        FUN_00462748();
      }
      if (bVar3 < 4) {
        puVar7 = (uint *)(param_1 + (ulong)(byte)(&DAT_004a9ab3)[uVar8]);
      }
      else {
        puVar7 = (uint *)0x0;
      }
      uVar4 = (uint)*(ushort *)(pbVar9 + 2);
      if (*(ushort *)(pbVar9 + 2) == 0) {
        uVar4 = *(uint *)(pbVar9 + 4);
      }
      if ((*puVar7 & uVar4) == *(uint *)(pbVar9 + 4)) {
        if ((param_2 != 0) || ((bVar2 >> 1 & 1) != 0)) {
          uVar5 = FUN_00407e88("evenp",iVar10);
          puVar6 = &DAT_004a5b2f;
LAB_00462b14:
          FUN_00462628(puVar6,uVar5);
        }
      }
      else if (param_2 == 0) {
        if ((bVar2 & 5) == 5) goto LAB_00462b80;
      }
      else if ((bVar2 >> 2 & 1) != 0) {
LAB_00462b80:
        uVar5 = FUN_00407e88("evenp",iVar10);
        puVar6 = &DAT_004a5b2e;
        goto LAB_00462b14;
      }
    }
    iVar10 = iVar10 + 1;
    pbVar9 = pbVar9 + 8;
    if (iVar10 == 0x59) {
      FUN_00462748();
      return;
    }
  } while( true );
}

