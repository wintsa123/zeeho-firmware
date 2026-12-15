// 功能：QMatrix4x4：复制 DataTo。
// 名称：copyDataTo
// 地址：0x41bb79fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::copyDataTo(float*) const */

void __thiscall QMatrix4x4::copyDataTo(QMatrix4x4 *this,float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  QMatrix4x4 *pQVar5;

  pfVar2 = param_1 + 4;
  iVar4 = 0;
  do {
    pfVar1 = pfVar2 + -4;
    pQVar5 = this + iVar4;
    do {
      pfVar3 = pfVar1;
      *pfVar3 = *(float *)pQVar5;
      pfVar1 = pfVar3 + 1;
      pQVar5 = pQVar5 + 0x10;
    } while (pfVar3 + 1 != pfVar2);
    iVar4 = iVar4 + 4;
    pfVar2 = pfVar3 + 5;
  } while (iVar4 != 0x10);
  return;
}
