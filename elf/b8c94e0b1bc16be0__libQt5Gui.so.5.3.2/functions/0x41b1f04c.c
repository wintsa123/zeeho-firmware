// 功能：实现 naturalTextRect：处理相关业务逻辑；调用 QTextLine::naturalTextRect、FUN_41b22946、QTextEngine::alignLine、VectorSignedToFloat、FUN_41b2279e，根据条件分支处理，返回处理结果。
// 名称：naturalTextRect
// 地址：0x41b1f04c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::naturalTextRect() const */

float __thiscall QTextLine::naturalTextRect(QTextLine *this)

{
  QScriptLine *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint in_fpscr;
  float fVar6;

  pQVar1 = (QScriptLine *)FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  iVar2 = QTextEngine::alignLine(*(QTextEngine **)(this + 4),pQVar1);
  iVar4 = *(int *)(pQVar1 + 0xc);
  uVar5 = *(undefined4 *)(pQVar1 + 0x18);
  VectorSignedToFloat(*(undefined4 *)(pQVar1 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  if ((int)((uint)(byte)pQVar1[0x2b] << 0x1b) < 0) {
    uVar5 = *(undefined4 *)(pQVar1 + 0x14);
  }
  uVar3 = FUN_41b2279e(pQVar1);
  fVar6 = (float)VectorSignedToFloat(iVar4 + iVar2,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  return fVar6 * 0.015625;
}
