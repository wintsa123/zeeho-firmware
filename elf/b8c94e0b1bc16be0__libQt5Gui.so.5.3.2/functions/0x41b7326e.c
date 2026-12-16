// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QImage::width、__aeabi_ldivmod、QImage::height、operator_new、FUN_41b730dc，根据条件分支处理，返回处理结果。
// 名称：FUN_41b7326e
// 地址：0x41b7326e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b7326e(QImage *param_1,int param_2,int param_3,int param_4,uint param_5,byte param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  QImage *pQVar9;

  uVar8 = (uint)param_6;
  pQVar9 = param_1;
  iVar3 = param_3;
  iVar1 = QImage::width(param_1);
  uVar2 = __aeabi_ldivmod((int)((longlong)param_4 * (longlong)iVar1),
                          (int)((ulonglong)((longlong)param_4 * (longlong)iVar1) >> 0x20),param_2,
                          param_2 >> 0x1f,pQVar9,uVar8,iVar3);
  iVar3 = QImage::height(param_1);
  piVar4 = operator_new(0x14);
  if (param_4 < 0) {
    param_4 = -param_4;
  }
  if ((int)((param_5 ^ (int)param_5 >> 0x1f) - ((int)param_5 >> 0x1f)) < param_3) {
    iVar1 = 0;
  }
  else {
    iVar1 = 2;
  }
  if (param_2 <= param_4) {
    iVar1 = iVar1 + 1;
  }
  *piVar4 = 0;
  piVar4[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar4[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4[3] = 0;
  piVar4[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar4[4] = iVar1;
  uVar5 = QImage::width(param_1);
  iVar1 = FUN_41b730dc(uVar5,uVar2);
  *piVar4 = iVar1;
  if (iVar1 != 0) {
    uVar5 = __aeabi_ldivmod((int)((longlong)(int)param_5 * (longlong)iVar3),
                            (int)((ulonglong)((longlong)(int)param_5 * (longlong)iVar3) >> 0x20),
                            param_3,param_3 >> 0x1f);
    uVar6 = QImage::scanLine(param_1,0);
    iVar3 = QImage::bytesPerLine();
    uVar7 = QImage::height(param_1);
    if (iVar3 < 0) {
      iVar3 = iVar3 + 3;
    }
    iVar3 = FUN_41b73036(uVar6,iVar3 >> 2,uVar7,uVar5);
    piVar4[1] = iVar3;
    if (iVar3 != 0) {
      if (uVar8 == 0) {
        return piVar4;
      }
      uVar6 = QImage::width(param_1);
      iVar3 = FUN_41b7316e(uVar6,uVar2,piVar4[4] & 1);
      piVar4[2] = iVar3;
      if (iVar3 != 0) {
        uVar2 = QImage::height(param_1);
        iVar3 = FUN_41b7316e(uVar2,uVar5,piVar4[4] & 2);
        piVar4[3] = iVar3;
        if (iVar3 != 0) {
          return piVar4;
        }
      }
    }
  }
  piVar4 = (int *)FUN_41b7323e(piVar4);
  return piVar4;
}
