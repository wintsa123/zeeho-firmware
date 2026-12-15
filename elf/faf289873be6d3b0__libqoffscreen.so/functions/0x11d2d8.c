// 功能：功能未能确认；可见对 FT_Get_PS_Font_Info、QString::indexOf 的调用。
// rea decompile_all
// name: FUN_0011d2d8
// address: 0x11d2d8
// body: available
// range: 0x11d2d8-0x11d757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011d2d8(long param_1,QByteArray *param_2,char param_3,undefined4 param_4,long param_5)

{
  long lVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *__s1;
  long lVar11;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [56];
  
  *(long *)(param_1 + 0xb0) = param_5;
  if (param_5 == 0) {
    *(undefined8 *)(param_1 + 0x958) = 0;
    return 0;
  }
  *(undefined4 *)(param_1 + 0xd0) = param_4;
  if (param_3 == '\0') {
    param_4 = 1;
  }
  *(undefined4 *)(param_1 + 0x80) = param_4;
  *(char *)(param_1 + 0xc0) = param_3;
  QByteArray::operator=((QByteArray *)(param_1 + 0x940),param_2);
  QByteArray::operator=((QByteArray *)(param_1 + 0x948),param_2 + 8);
  *(undefined4 *)(param_1 + 0x950) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x954) = *(undefined4 *)(param_2 + 0x14);
  uVar7 = **(undefined8 **)(param_1 + 0xb0);
  *(bool *)(param_1 + 0x76) = (*(undefined8 **)(param_1 + 0xb0))[7] != 0;
  iVar4 = FT_Get_PS_Font_Info(uVar7,auStack_38);
  if (iVar4 == 0) {
    iVar4 = QString::indexOf(param_1 + 0x10,6,"symbol",0,0);
    *(bool *)(param_1 + 0x76) = iVar4 != -1;
  }
  FUN_0011c268(*(undefined8 *)(param_1 + 0xb0),param_1 + 0x10,param_1 + 0x958,param_1 + 0x95c,
               param_1 + 0x120,param_1 + 0x9a4);
  lVar8 = FUN_0011ce88(param_1,0);
  if ((*(ulong *)(lVar8 + 0x10) & 1) == 0) {
    iVar6 = (int)((double)(*(byte *)(param_1 + 0x3b) & 0x7f) * *(double *)(param_1 + 0x30));
    iVar4 = (iVar6 / 700) * 0x40;
    *(int *)(param_1 + 0x960) = iVar4;
    if ((iVar4 < 0x80) && (0x419 < iVar6)) {
      *(undefined4 *)(param_1 + 0x960) = 0x80;
    }
    *(int *)(param_1 + 0x964) = (*(int *)(param_1 + 0x960) * 2 + 0xc0) / 6;
    cVar2 = FUN_0011c204(*(undefined8 *)(param_1 + 0xb0));
    if (cVar2 != '\0') {
      *(undefined4 *)(param_1 + 0x80) = 4;
      *(undefined1 *)(param_1 + 0xcd) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 4;
    }
  }
  else {
    if (((*(byte *)(param_1 + 0x3c) & 3) != 0) && ((*(ulong *)(lVar8 + 0x18) & 1) == 0)) {
      *(undefined1 *)(param_1 + 0xc3) = 1;
    }
    FT_Set_Transform(lVar8,param_1 + 0xd8,0);
    lVar9 = *(long *)(param_1 + 0xb0);
    uVar7 = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(lVar9 + 0x10) = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(lVar9 + 0x18) = uVar7;
    uVar7 = *(undefined8 *)(param_1 + 0xf0);
    *(undefined8 *)(lVar9 + 0x20) = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(lVar9 + 0x28) = uVar7;
    if ((((0x4a < (*(byte *)(param_1 + 0x3b) & 0x7f)) &&
         (((uint)*(undefined8 *)(lVar8 + 0x18) >> 1 & 1) == 0)) &&
        (((uint)*(undefined8 *)(lVar8 + 0x10) >> 2 & 1) == 0)) &&
       ((lVar9 = FT_Get_Sfnt_Table(lVar8,2), lVar9 != 0 && (*(ushort *)(lVar9 + 4) < 0x2ee)))) {
      *(undefined1 *)(param_1 + 0xc2) = 1;
    }
    uVar5 = FT_MulFix((long)*(short *)(lVar8 + 0x96),*(undefined8 *)(*(long *)(lVar8 + 0xa0) + 0x28)
                     );
    *(undefined4 *)(param_1 + 0x960) = uVar5;
    iVar4 = FT_MulFix((long)*(short *)(lVar8 + 0x94),*(undefined8 *)(*(long *)(lVar8 + 0xa0) + 0x28)
                     );
    *(int *)(param_1 + 0x964) = -iVar4;
  }
  if (*(int *)(param_1 + 0x960) < 0x40) {
    *(undefined4 *)(param_1 + 0x960) = 0x40;
  }
  memcpy((void *)(param_1 + 0x968),(void *)(*(long *)(lVar8 + 0xa0) + 0x18),0x38);
  if ((*(ulong *)(lVar8 + 0x10) & 1) != 0) {
    for (lVar9 = 0; (int)lVar9 < *(int *)(lVar8 + 0x38); lVar9 = lVar9 + 1) {
      lVar1 = *(long *)(lVar8 + 0x40) + lVar9 * 0x20;
      if (((long)*(int *)(param_1 + 0x958) == *(long *)(lVar1 + 0x10)) &&
         ((long)*(int *)(param_1 + 0x95c) == *(long *)(lVar1 + 0x18))) {
        *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) & 0xfffffffffffffffe;
        FT_Select_Size(lVar8);
        lVar9 = *(long *)(*(long *)(lVar8 + 0xa0) + 0x30);
        lVar1 = *(long *)(*(long *)(lVar8 + 0xa0) + 0x38);
        if (0 < lVar9 + lVar1) {
          lVar11 = *(long *)(param_1 + 0x980);
          lVar10 = *(long *)(param_1 + 0x990);
          *(long *)(param_1 + 0x980) = lVar9;
          lVar9 = *(long *)(param_1 + 0x988);
          *(long *)(param_1 + 0x988) = lVar1;
          if (0 < lVar1) {
            FUN_00120e68((QString *)&local_48,*(undefined8 *)(lVar8 + 0x28),0xffffffff);
            cVar2 = QString::operator==((QString *)&local_48,0xb,"Courier New");
            FUN_00118f2c((QString *)&local_48);
            if (cVar2 != '\0') {
              *(long *)(param_1 + 0x988) = -*(long *)(param_1 + 0x988);
            }
          }
          *(long *)(param_1 + 0x990) =
               (*(long *)(param_1 + 0x980) - *(long *)(param_1 + 0x988)) + (lVar10 - lVar11) + lVar9
          ;
        }
        FT_Set_Char_Size(lVar8,(long)*(int *)(param_1 + 0x958),(long)*(int *)(param_1 + 0x95c),0,0);
        *(ulong *)(lVar8 + 0x10) = *(ulong *)(lVar8 + 0x10) | 1;
        break;
      }
    }
  }
  __s1 = (char *)FT_Get_Font_Format(lVar8);
  if ((__s1 != (char *)0x0) && (iVar4 = strncmp(__s1,"CFF",4), iVar4 == 0)) {
    local_48 = CONCAT71(local_48._1_7_,1);
    uVar7 = FUN_0011c124();
    iVar4 = FT_Property_Get(uVar7,&DAT_00187876,"no-stem-darkening",&local_48);
    if (iVar4 == 0) {
      *(bool *)(param_1 + 0xcf) = local_48._0_1_ == (QString)0x0;
    }
    else {
      *(undefined1 *)(param_1 + 0xcf) = 0;
    }
  }
  FUN_00120e68(&local_48,*(undefined8 *)(lVar8 + 0x30),0xffffffff);
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = local_48;
  local_48 = uVar7;
  FUN_00118f2c(&local_48);
  if (*(long *)(*(long *)(param_1 + 0xb0) + 0x858) == 0) {
    *(long *)(param_1 + 0x60) = lVar8;
    *(undefined1 **)(param_1 + 0x68) = &LAB_0011ba40;
    QFontEngine::harfbuzzFace();
    lVar8 = *(long *)(param_1 + 0xb0);
    uVar7 = *(undefined8 *)(lVar8 + 0x858);
    *(undefined8 *)(lVar8 + 0x858) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = uVar7;
    uVar7 = *(undefined8 *)(lVar8 + 0x860);
    *(undefined8 *)(lVar8 + 0x860) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar7;
  }
  local_48 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(*(long *)(param_1 + 0xb0) + 0x858);
  uStack_40 = *(undefined8 *)(param_1 + 0x58);
  *(undefined **)(param_1 + 0x58) = &DAT_0011b6e0;
  FUN_00121028(&local_48);
  FUN_0011cfa4(param_1);
  uVar3 = FUN_0011c13c(*(undefined8 *)(param_1 + 0xb0));
  *(undefined2 *)(param_1 + 0x74) = uVar3;
  return 1;
}

