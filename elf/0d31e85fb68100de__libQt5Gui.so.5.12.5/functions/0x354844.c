// 功能：功能未能确认；可见对 QBrush::gradient、QGradient::coordinateMode 的调用。
// rea decompile_all
// name: QPdfEnginePrivate::gradientBrush
// address: 0x354844
// body: available
// range: 0x354844-0x354c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::gradientBrush(QBrush const&, QTransform const&, int*) */

undefined4 __thiscall
QPdfEnginePrivate::gradientBrush
          (QPdfEnginePrivate *this,QBrush *param_1,QTransform *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  QGradient *this_00;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int local_124;
  undefined8 *local_120;
  long local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_58 [5] [16];
  
  this_00 = (QGradient *)QBrush::gradient(param_1);
  if ((this_00 == (QGradient *)0x0) || (iVar2 = QGradient::coordinateMode(this_00), iVar2 != 0)) {
    uVar3 = 0;
  }
  else {
    local_58[0] = QPageLayout::fullRectPixels((QPageLayout *)(this + 0x2e0),*(int *)(this + 0x2d4));
    FUN_0024c478(auStack_d0,(QTransform *)local_58);
    memcpy((QTransform *)local_58,(void *)(*(long *)param_1 + 0x18),0x58);
    QTransform::operator*((QTransform *)local_58,param_2);
    uVar3 = generateGradientShader(this,this_00,(QTransform *)&local_b0,false);
    local_120 = &QArrayData::shared_null;
    FUN_00352658(auStack_100,&local_120,0);
    uVar7 = FUN_0035145c(auStack_100,"<<\n/Type /Pattern\n/PatternType 2\n/Shading ");
    uVar7 = FUN_003514dc(uVar7,uVar3);
    FUN_0035145c(uVar7,"0 R\n/Matrix [");
    FUN_003514a4(local_b0);
    FUN_003514a4(local_a8);
    FUN_003514a4(local_a0);
    FUN_003514a4(local_98);
    FUN_003514a4(local_90);
    uVar7 = FUN_003514a4(local_88);
    FUN_0035145c(uVar7,&DAT_00439c24);
    FUN_0035145c(auStack_100,&DAT_00439832);
    uVar3 = addXrefEntry(this,-1,true);
    FUN_00356e84(this,&local_120);
    local_58[0]._0_4_ = uVar3;
    FUN_00244b64(*(long *)(this + 0xa8) + 0x28,(QTransform *)local_58);
    cVar1 = QBrush::isOpaque(param_1);
    if (cVar1 == '\0') {
      QGradient::stops();
      iVar4 = QColor::alpha((QColor *)(local_118 + *(long *)(local_118 + 0x10) + 8));
      iVar2 = 1;
      while( true ) {
        if (*(int *)(local_118 + 4) <= iVar2) break;
        lVar8 = FUN_00357288(&local_118,iVar2);
        iVar5 = QColor::alpha((QColor *)(lVar8 + 8));
        if (iVar5 != iVar4) {
          uVar6 = generateGradientShader(this,this_00,(QTransform *)&local_b0,true);
          local_110 = &QArrayData::shared_null;
          FUN_00352658(auStack_e8,&local_110,0);
          uVar7 = FUN_0035145c(auStack_e8,"/Shader");
          uVar7 = FUN_003514dc(uVar7,uVar6);
          FUN_0035145c(uVar7,&DAT_00439b26);
          local_108 = &QArrayData::shared_null;
          FUN_00352658((QTransform *)local_58,&local_108,0);
          FUN_0035145c((QTransform *)local_58,"<<\n/Type /XObject\n/Subtype /Form\n/BBox [0 0 ");
          FUN_003514a4(local_c0);
          uVar7 = FUN_003514a4(local_b8);
          uVar7 = FUN_0035145c(uVar7,
                               "]\n/Group <</S /Transparency >>\n/Resources <<\n/Shading << /Shader"
                              );
          uVar7 = FUN_003514dc(uVar7,uVar6);
          uVar7 = FUN_003514dc(uVar7,uVar6);
          FUN_0035145c(uVar7,&DAT_00439b98);
          uVar7 = FUN_0035145c((QTransform *)local_58,"/Length ");
          uVar7 = FUN_003514dc(uVar7,*(undefined4 *)((long)local_110 + 4));
          uVar7 = FUN_0035145c(uVar7,"\n>>\nstream\n");
          uVar7 = FUN_003524f8(uVar7,&local_110);
          FUN_0035145c(uVar7,"\nendstream\nendobj\n");
          uVar9 = addXrefEntry(this,-1,true);
          FUN_00356e84(this,&local_108);
          iVar2 = addXrefEntry(this,-1,true);
          *param_3 = iVar2;
          xprintf((char *)this,"<< /SMask << /S /Alpha /G %d 0 R >> >>\nendobj\n",uVar9 & 0xffffffff
                 );
          local_124 = *param_3;
          FUN_00244b64(*(long *)(this + 0xa8) + 0x20,&local_124);
          FUN_0034ec0c((QTransform *)local_58);
          FUN_002016dc(&local_108);
          FUN_0034ec0c(auStack_e8);
          FUN_002016dc(&local_110);
          goto LAB_00354a7c;
        }
        iVar2 = iVar2 + 1;
      }
      iVar2 = QColor::alpha((QColor *)(local_118 + *(long *)(local_118 + 0x10) + 8));
      iVar2 = addConstantAlphaObject(this,iVar2,0xff);
      *param_3 = iVar2;
LAB_00354a7c:
      FUN_002e0664(&local_118);
    }
    FUN_0034ec0c(auStack_100);
    FUN_002016dc(&local_120);
  }
  return uVar3;
}

