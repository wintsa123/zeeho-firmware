// 功能：实现 qGamma_correct_back_to_linear_cs：处理相关业务逻辑；调用 QGuiApplicationPrivate::gammaTables、QImage::height、QImage::width、QImage::scanLine，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qGamma_correct_back_to_linear_cs
// 地址：0x41af6248
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qGamma_correct_back_to_linear_cs(QImage*) */

void qGamma_correct_back_to_linear_cs(QImage *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar1 = QGuiApplicationPrivate::gammaTables(QGuiApplicationPrivate::self);
  if (iVar1 != 0) {
    iVar2 = QImage::height(param_1);
    iVar3 = QImage::width(param_1);
    for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      iVar4 = QImage::scanLine(param_1,iVar7);
      for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
        uVar5 = *(uint *)(iVar4 + iVar6 * 4);
        *(uint *)(iVar4 + iVar6 * 4) =
             (uint)*(byte *)(iVar1 + ((uVar5 & 0xffff) >> 8)) << 8 |
             (uint)*(byte *)(iVar1 + ((uVar5 & 0xffffff) >> 0x10)) << 0x10 |
             (uint)*(byte *)(iVar1 + (uVar5 & 0xff)) | 0xff000000;
      }
    }
  }
  return;
}
