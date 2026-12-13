// 功能：功能未能确认；可见对 strspn 的调用。
// rea decompile_all
// name: FUN_00476b04
// address: 0x476b04
// body: available
// range: 0x476b04-0x476d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00476b04(undefined8 param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  size_t sVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  char *pcVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar16;
  undefined8 *puVar15;
  undefined8 local_80 [16];
  
  _DAT_004be080 = (undefined8 *)0x0;
  DAT_004be068 = 0;
  DAT_004be070 = 0;
  DAT_004be078 = 0x7fffffff;
  DAT_004be088 = 0;
  _DAT_004be090 = 0;
  iVar2 = FUN_0048502c();
  _DAT_004be090 = CONCAT44(iVar2 + -0x800,DAT_004be090);
  DAT_004be088 = CONCAT44(DAT_004be088._4_4_,1);
  _DAT_004be090 = CONCAT71(ram0x004be091,1);
  plVar12 = param_2;
  while( true ) {
    pcVar11 = (char *)plVar12[1];
    plVar7 = plVar12 + 1;
    if ((((pcVar11 == (char *)0x0) || (*pcVar11 != '-')) || (pcVar11[1] == '\0')) ||
       (sVar5 = strspn(pcVar11 + 1,"HLP"), pcVar11[sVar5 + 1] != '\0')) break;
    plVar12 = plVar7;
  }
  *plVar7 = 0;
  uVar3 = FUN_0047c67c(param_2,&DAT_004ab2c3);
  if ((uVar3 & 1) != 0) {
    _DAT_004be090 = _DAT_004be090 | 0x44;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    _DAT_004be090 = _DAT_004be090 | 0x42;
  }
  uVar6 = 0;
  *plVar7 = (long)pcVar11;
  while( true ) {
    pcVar11 = (char *)plVar7[uVar6];
    uVar14 = uVar6 & 0xffffffff;
    if (((pcVar11 == (char *)0x0) || (cVar1 = *pcVar11, cVar1 == '-')) ||
       (((cVar1 == '!' || (cVar1 == '(')) && (pcVar11[1] == '\0')))) break;
    uVar6 = uVar6 + 1;
  }
  if ((int)uVar6 == 0) {
    *plVar12 = (long)&DAT_004a3173;
    uVar14 = 1;
    plVar7 = plVar12;
  }
  uVar6 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
  _DAT_004be080 = (undefined8 *)FUN_00476458((long)plVar7 + uVar6);
  *(undefined8 *)((long)plVar7 + uVar6) = 0;
  if (DAT_004be088._4_4_ != 0) {
    DAT_004be070 = CONCAT44(DAT_004be070._4_4_,(int)uVar14);
    DAT_004be068 = FUN_00408b94(uVar6);
    for (lVar13 = 0; *(long *)((long)plVar7 + lVar13) != 0; lVar13 = lVar13 + 8) {
      iVar2 = FUN_004076b0(*(long *)((long)plVar7 + lVar13),local_80);
      if (iVar2 == 0) {
        *(undefined8 *)(DAT_004be068 + lVar13) = local_80[0];
      }
    }
  }
  uVar3 = 0;
  while (lVar13 = *plVar7, lVar13 != 0) {
    plVar7 = plVar7 + 1;
    iVar2 = FUN_0048430c(lVar13,_DAT_004be090 & 0xff,FUN_00475e68,FUN_00475e68,0,0);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
  }
  puVar15 = _DAT_004be080;
  do {
    puVar16 = puVar15 + 1;
    puVar9 = (undefined8 *)*puVar15;
    if ((undefined8 *)*puVar15 == (undefined8 *)0x0) {
      uVar4 = 0;
LAB_00476c90:
      return uVar3 | uVar4;
    }
    while( true ) {
      puVar10 = puVar9 + 1;
      puVar8 = (undefined8 *)*puVar9;
      puVar15 = puVar16;
      if (puVar8 == (undefined8 *)0x0) break;
      puVar9 = puVar10;
      if (((undefined1 *)*puVar8 == &LAB_00476384) && (*(int *)(puVar8 + 6) != 0)) {
        uVar4 = FUN_00476234(puVar8,0);
        if (*(char *)(puVar8 + 1) != '\0') {
          uVar4 = (uint)(uVar4 == 0);
        }
        if (uVar4 == 0) {
          uVar4 = 1;
          goto LAB_00476c90;
        }
      }
    }
  } while( true );
}

