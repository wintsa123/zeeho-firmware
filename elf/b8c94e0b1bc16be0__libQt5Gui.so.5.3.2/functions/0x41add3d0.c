// 功能：实现 set：设置、写入或发送数据；调用 QPlatformCursorImage::set、QImage::QImage、QImage::~QImage、QImage::isNull、QImage::setColorCount，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：set
// 地址：0x41add3d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformCursorImage::set(unsigned char const*, unsigned char const*, int, int, int, int) */

void __thiscall
QPlatformCursorImage::set
          (QPlatformCursorImage *this,uchar *param_1,uchar *param_2,int param_3,int param_4,
          int param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  QImage aQStack_38 [12];
  undefined4 local_2c;

  *(int *)(this + 0x10) = param_5;
  *(int *)(this + 0x14) = param_6;
  QImage::QImage(aQStack_38,param_3,param_4,3);
  uVar8 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = local_2c;
  local_2c = uVar8;
  QImage::~QImage(aQStack_38);
  if ((((param_3 != 0) && (param_4 != 0)) && (param_1 != (uchar *)0x0)) &&
     ((param_2 != (uchar *)0x0 && (iVar2 = QImage::isNull((QImage *)this), iVar2 == 0)))) {
    QImage::setColorCount((QImage *)this,3);
    QImage::setColor((QImage *)this,0,0xff000000);
    QImage::setColor((QImage *)this,1,0xffffffff);
    QImage::setColor((QImage *)this,2,0);
    iVar2 = param_3 + 7;
    if (iVar2 < 0) {
      iVar2 = param_3 + 0xe;
    }
    iVar3 = QImage::bits((QImage *)this);
    uVar12 = iVar2 >> 3 & ~(iVar2 >> 0x1f);
    iVar4 = QImage::bytesPerLine();
    for (iVar14 = 0; iVar14 < param_4; iVar14 = iVar14 + 1) {
      iVar7 = 0;
      pbVar10 = param_2;
      for (pbVar6 = param_1; (int)pbVar6 - (int)param_1 < iVar2 >> 3; pbVar6 = pbVar6 + 1) {
        uVar9 = 0;
        puVar11 = (undefined1 *)(iVar3 + iVar7);
        do {
          if (param_3 <= (int)(uVar9 + iVar7)) break;
          uVar13 = 1 << (uVar9 & 0xff);
          uVar5 = *pbVar10 & uVar13;
          if ((*pbVar6 & uVar13) == 0) {
            if (uVar5 == 0) {
              uVar1 = 2;
            }
            else {
              uVar1 = 1;
            }
          }
          else if (uVar5 == 0) {
            uVar1 = 2;
          }
          else {
            uVar1 = 0;
          }
          uVar9 = uVar9 + 1;
          *puVar11 = uVar1;
          puVar11 = puVar11 + 1;
        } while (uVar9 != 8);
        pbVar10 = pbVar10 + 1;
        iVar7 = iVar7 + 8;
      }
      param_1 = param_1 + uVar12;
      param_2 = param_2 + uVar12;
      iVar3 = iVar3 + iVar4;
    }
  }
  return;
}
