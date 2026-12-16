// 功能：实现 rgbSwapped_helper：处理相关业务逻辑；调用 QImage::rgbSwapped_helper、isNull、QImage、copy、FUN_41af5520，使用字符串 "default"，并访问全局量 LAB_41af3764，按多分支选择处理路径。
// 名称：rgbSwapped_helper
// 地址：0x41af3652
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::rgbSwapped_helper() const */

void QImage::rgbSwapped_helper(void)

{
  ushort uVar1;
  char *pcVar2;
  QImage *in_r0;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  QImage *in_r1;
  uint uVar11;
  QImage aQStack_4c [12];
  char *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar3 = isNull(in_r1);
  if (iVar3 != 0) {
    QImage(in_r0,in_r1);
    return;
  }
  QImage(aQStack_4c);
  iVar3 = *(int *)(in_r1 + 0xc);
  switch(*(undefined4 *)(iVar3 + 0x20)) {
  case 0:
  case 0x13:
    break;
  case 1:
  case 2:
  case 3:
    local_34 = 0xffffffff;
    uStack_30 = 0xffffffff;
    local_3c = 0;
    uStack_38 = 0;
    copy((QRect *)&local_2c);
    pcVar2 = local_20;
    local_20 = local_40;
    local_40 = pcVar2;
    ~QImage((QImage *)&local_2c);
    for (iVar3 = 0; iVar4 = *(int *)(local_40 + 0x18), iVar3 < *(int *)(iVar4 + 4);
        iVar3 = iVar3 + 1) {
      uVar11 = *(uint *)(iVar4 + iVar3 * 4 + *(int *)(iVar4 + 0xc));
      iVar4 = FUN_41af5520(local_40 + 0x18);
      *(uint *)(iVar4 + iVar3 * 4) =
           uVar11 & 0xff00ff00 | (uVar11 & 0xff) << 0x10 | (uVar11 & 0xffffff) >> 0x10;
    }
    break;
  case 4:
  case 5:
  case 6:
  case 0x10:
  case 0x11:
  case 0x12:
    QImage((QImage *)&local_2c,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
    pcVar2 = local_20;
    local_20 = local_40;
    local_40 = pcVar2;
    ~QImage((QImage *)&local_2c);
    iVar4 = isNull(aQStack_4c);
    iVar3 = 0;
    if (iVar4 != 0) {
      uStack_28 = 0xb82;
LAB_41af3764:
      local_1c = "default";
      local_20 = "QImage QImage::rgbSwapped_helper() const";
      local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
      local_2c = 1;
      QMessageLogger::warning((char *)&local_2c,"QImage: out of memory, returning null image");
      QImage(in_r0);
      goto LAB_41af3770;
    }
    for (; iVar3 < *(int *)(*(int *)(in_r1 + 0xc) + 8); iVar3 = iVar3 + 1) {
      puVar5 = (uint *)scanLine(aQStack_4c,iVar3);
      puVar6 = (uint *)constScanLine(in_r1,iVar3);
      puVar7 = puVar6 + *(int *)(*(int *)(in_r1 + 0xc) + 4);
      for (; puVar6 < puVar7; puVar6 = puVar6 + 1) {
        uVar11 = *puVar6;
        *puVar5 = (uVar11 & 0xff) << 0x10 | (uVar11 & 0xffffff) >> 0x10 | uVar11 & 0xff00ff00;
        puVar5 = puVar5 + 1;
      }
    }
    break;
  case 7:
    QImage((QImage *)&local_2c,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),7);
    pcVar2 = local_20;
    local_20 = local_40;
    local_40 = pcVar2;
    ~QImage((QImage *)&local_2c);
    iVar4 = isNull(aQStack_4c);
    iVar3 = 0;
    if (iVar4 != 0) {
      uStack_28 = 0xb91;
      goto LAB_41af3764;
    }
    for (; iVar3 < *(int *)(*(int *)(in_r1 + 0xc) + 8); iVar3 = iVar3 + 1) {
      puVar8 = (ushort *)scanLine(aQStack_4c,iVar3);
      puVar9 = (ushort *)constScanLine(in_r1,iVar3);
      puVar10 = puVar9 + *(int *)(*(int *)(in_r1 + 0xc) + 4);
      for (; puVar9 < puVar10; puVar9 = puVar9 + 1) {
        uVar1 = *puVar9;
        *puVar8 = uVar1 & 0x7e0 | uVar1 >> 0xb | uVar1 << 0xb;
        puVar8 = puVar8 + 1;
      }
    }
    break;
  default:
    QImage((QImage *)&local_2c,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8));
    pcVar2 = local_20;
    local_20 = local_40;
    local_40 = pcVar2;
    ~QImage((QImage *)&local_2c);
    FUN_41af5870(*(undefined4 *)(*(int *)(in_r1 + 0xc) + 4),
                 *(undefined4 *)(*(int *)(in_r1 + 0xc) + 8));
  }
  FUN_41af4e28();
LAB_41af3770:
  ~QImage(aQStack_4c);
  return;
}
