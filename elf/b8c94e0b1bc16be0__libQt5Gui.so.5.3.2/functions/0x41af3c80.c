// 功能：实现 alphaChannel：处理相关业务逻辑；调用 QImage::alphaChannel、QImage、setColorCount、setColor、hasAlphaChannel，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：alphaChannel
// 地址：0x41af3c80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::alphaChannel() const */

void QImage::alphaChannel(void)

{
  QImage *in_r0;
  int iVar1;
  QImage *in_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QImage aQStack_50 [12];
  int local_44;
  QImage aQStack_40 [12];
  int local_34;
  QImage aQStack_30 [12];
  int local_24;

  iVar3 = *(int *)(in_r1 + 0xc);
  if (iVar3 == 0) {
    QImage(in_r0);
  }
  else {
    iVar8 = *(int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 8);
    QImage(aQStack_50,iVar8,iVar3,3);
    setColorCount(aQStack_50,0x100);
    uVar5 = 0;
    do {
      uVar6 = uVar5 + 1;
      setColor(aQStack_50,uVar5,uVar5 << 0x10 | uVar5 << 8 | uVar5 | 0xff000000);
      uVar5 = uVar6;
    } while (uVar6 != 0x100);
    iVar1 = hasAlphaChannel(in_r1);
    if (iVar1 == 0) {
      fill((uint)aQStack_50);
    }
    else if (*(int *)(*(int *)(in_r1 + 0xc) + 0x20) == 3) {
      iVar7 = *(int *)(*(int *)(in_r1 + 0xc) + 0x1c);
      iVar1 = *(int *)(local_44 + 0x1c);
      for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
        for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
          iVar9 = *(int *)(*(int *)(in_r1 + 0xc) + 0x18);
          *(char *)(iVar1 + iVar4) =
               (char)((uint)*(undefined4 *)
                             (iVar9 + (short)(ushort)*(byte *)(iVar7 + iVar4) * 4 +
                                      *(int *)(iVar9 + 0xc)) >> 0x18);
        }
        iVar7 = iVar7 + *(int *)(*(int *)(in_r1 + 0xc) + 0x24);
        iVar1 = iVar1 + *(int *)(local_44 + 0x24);
      }
    }
    else {
      QImage(aQStack_40,in_r1);
      if ((1 < *(int *)(*(int *)(in_r1 + 0xc) + 0x20) - 5U) &&
         (1 < *(int *)(*(int *)(in_r1 + 0xc) + 0x20) - 0x11U)) {
        convertToFormat_helper(aQStack_30);
        iVar1 = local_24;
        local_24 = local_34;
        local_34 = iVar1;
        ~QImage(aQStack_30);
      }
      iVar7 = *(int *)(local_34 + 0x1c);
      iVar1 = *(int *)(local_44 + 0x1c);
      for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
        for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
          *(char *)(iVar1 + iVar4) = (char)((uint)*(undefined4 *)(iVar7 + iVar4 * 4) >> 0x18);
        }
        iVar7 = iVar7 + *(int *)(local_34 + 0x24);
        iVar1 = iVar1 + *(int *)(local_44 + 0x24);
      }
      ~QImage(aQStack_40);
    }
    FUN_41af4e28();
    ~QImage(aQStack_50);
  }
  return;
}
