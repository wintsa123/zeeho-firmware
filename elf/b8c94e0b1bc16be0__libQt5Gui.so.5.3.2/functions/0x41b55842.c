// 功能：实现 qt_scrollRectInImage：处理相关业务逻辑；调用 QImage::bits、QImage::bytesPerLine、QImage::depth、QImage::width、QImage::height，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qt_scrollRectInImage
// 地址：0x41b55842
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_scrollRectInImage(QImage&, QRect const&, QPoint const&) */

void qt_scrollRectInImage(QImage *param_1,QRect *param_2,QPoint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  size_t __n;
  void *__src;
  int iVar7;
  int iVar8;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  QRect aQStack_48 [16];
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  iVar1 = QImage::bits(param_1);
  iVar2 = QImage::bytesPerLine();
  iVar3 = QImage::depth(param_1);
  iVar4 = QImage::width(param_1);
  iVar5 = QImage::height(param_1);
  QRect::operator&(aQStack_48,param_2);
  local_38 = -*(int *)param_3;
  local_30 = (iVar4 + -1) - *(int *)param_3;
  iStack_34 = -*(int *)(param_3 + 4);
  iStack_2c = (iVar5 + -1) - *(int *)(param_3 + 4);
  QRect::operator&((QRect *)&local_58,aQStack_48);
  if ((local_58 <= local_50) && (local_54 <= local_4c)) {
    iVar5 = *(int *)param_3;
    iVar3 = iVar3 >> 3;
    iVar4 = *(int *)(param_2 + 4) + *(int *)(param_3 + 4);
    iVar8 = (local_4c - local_54) + 1;
    iVar7 = iVar2;
    if (local_54 < iVar4) {
      iVar4 = iVar4 + iVar8 + -1;
      iVar7 = -iVar2;
      local_54 = local_4c;
    }
    __src = (void *)(local_54 * iVar2 + local_58 * iVar3 + iVar1);
    pvVar6 = (void *)(iVar2 * iVar4 + iVar3 * (iVar5 + *(int *)param_2) + iVar1);
    __n = (local_50 - local_58) * iVar3 + iVar3;
    if (*(int *)(param_3 + 4) == 0) {
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < (local_50 - local_58) + 1) {
        do {
          pvVar6 = memmove(pvVar6,__src,__n);
          iVar8 = iVar8 + -1;
          pvVar6 = (void *)((int)pvVar6 + iVar7);
          __src = (void *)((int)__src + iVar7);
        } while (iVar8 != 0);
        return;
      }
    }
    do {
      pvVar6 = memcpy(pvVar6,__src,__n);
      iVar8 = iVar8 + -1;
      pvVar6 = (void *)((int)pvVar6 + iVar7);
      __src = (void *)((int)__src + iVar7);
    } while (iVar8 != 0);
  }
  return;
}
