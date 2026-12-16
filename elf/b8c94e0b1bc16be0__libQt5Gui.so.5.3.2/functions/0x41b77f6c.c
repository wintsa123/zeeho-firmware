// 功能：读取 QPageSize 的尺寸。
// 名称：size
// 地址：0x41b77f6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::size(QPageSize::PageSizeId, QPageSize::Unit) */

undefined8 QPageSize::size(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  uint in_fpscr;
  float fVar7;
  double dVar6;
  float fStack_28;
  float fStack_24;

  if (param_1 == 0x1e) {
    return 0xbf800000bf800000;
  }
  switch(param_2) {
  case 0:
    fStack_24 = (float)(&DAT_41bef37c)[param_1 * 10];
    fStack_28 = (float)(&DAT_41bef378)[param_1 * 10];
    break;
  case 1:
    fStack_24 = (float)VectorSignedToFloat((&DAT_41bef374)[param_1 * 10],
                                           (byte)(in_fpscr >> 0x16) & 3);
    fStack_28 = (float)VectorSignedToFloat((&DAT_41bef370)[param_1 * 10],
                                           (byte)(in_fpscr >> 0x16) & 3);
    break;
  case 2:
    fStack_24 = (float)(&DAT_41bef384)[param_1 * 10];
    fStack_28 = (float)(&DAT_41bef380)[param_1 * 10];
    break;
  case 3:
  case 4:
  case 5:
    fVar4 = (float)(&DAT_41bef370)[param_1 * 10];
    iVar5 = (&DAT_41bef374)[param_1 * 10];
    fStack_28 = fVar4;
    fStack_24 = (float)iVar5;
    iVar1 = FUN_41af9558(&fStack_28);
    if (iVar1 == 0) {
      fStack_24 = -1.0;
      fStack_28 = -1.0;
    }
    else {
      fVar7 = *(float *)(&DAT_41bd16cc + param_2 * 4);
      fVar4 = (float)VectorSignedToFloat((int)fVar4 * 100,(byte)(in_fpscr >> 0x16) & 3);
      uVar2 = FUN_41ad8038(fVar4 / fVar7);
      fVar4 = (float)VectorSignedToFloat(iVar5 * 100,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = FUN_41ad8038(fVar4 / fVar7);
      dVar6 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      fStack_28 = (float)(dVar6 / 100.0);
      dVar6 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fStack_24 = (float)(dVar6 / 100.0);
    }
    break;
  default:
    fStack_24 = -1.0;
    fStack_28 = -1.0;
  }
  return CONCAT44(fStack_24,fStack_28);
}
