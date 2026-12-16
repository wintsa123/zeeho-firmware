// 功能：QFontEngineMultiQPA：创建 MultiFontEngine。
// 名称：createMultiFontEngine
// 地址：0x41b546fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMultiQPA::createMultiFontEngine(QFontEngine*, int) */

int QFontEngineMultiQPA::createMultiFontEngine(QFontEngine *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  QString *pQVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QString *pQVar11;
  int iVar12;
  bool bVar13;
  int local_64;
  undefined1 auStack_60 [12];
  QString aQStack_54 [4];
  int local_50;
  int local_4c;
  float local_44;
  undefined4 local_40;
  undefined2 local_3c;
  byte local_3a;
  char local_38;
  int local_34;
  int local_30;
  byte local_2c;
  byte local_2b;

  FUN_41b0bd28(aQStack_54,param_1 + 0xc);
  local_2c = (byte)param_2;
  local_2b = 1;
  iVar2 = FUN_41b09c10();
  (**(code **)(*(int *)param_1 + 0x14))(&local_64,param_1);
  iVar8 = *(int *)(local_64 + 4);
  FUN_41adc2cc(auStack_60);
  FUN_41adc2cc(&local_64);
  FUN_41b0c4ce(iVar2 + 0xc);
  iVar10 = *(int *)(*(int *)(iVar2 + 0xc) + 0xc);
  if (iVar10 != 0) {
    iVar9 = 0;
    do {
      if (*(byte *)(iVar10 + 0x34) == local_2c) {
        iVar4 = FUN_41b53620(iVar10 + 0xc,aQStack_54);
      }
      else if (*(byte *)(iVar10 + 0x34) < local_2c) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar10 + 4);
        iVar9 = iVar10;
      }
      else {
        iVar4 = *(int *)(iVar10 + 8);
      }
      iVar10 = iVar4;
    } while (iVar4 != 0);
    if (iVar9 != 0) {
      if (local_2c == *(byte *)(iVar9 + 0x34)) {
        iVar10 = FUN_41b53620(aQStack_54,iVar9 + 0xc);
      }
      else if (local_2c < *(byte *)(iVar9 + 0x34)) {
        iVar10 = 1;
      }
      else {
        iVar10 = 0;
      }
      if (iVar10 == 0) goto LAB_41b54764;
    }
  }
  iVar9 = *(int *)(iVar2 + 0xc) + 8;
LAB_41b54764:
  FUN_41b0c4ce(iVar2 + 0xc);
  iVar10 = *(int *)(iVar2 + 0xc);
  do {
    if (((iVar10 + 8 == iVar9) || (*(byte *)(iVar9 + 0x34) != local_2c)) ||
       ((uint)local_2b != (uint)*(byte *)(iVar9 + 0x35))) goto LAB_41b5477a;
    if ((int)((uint)local_2b << 0x1f) < 0) {
      iVar4 = *(int *)(iVar9 + 0x14);
      iVar12 = *(int *)(iVar4 + 8);
      if (*(int *)(iVar4 + 0xc) - iVar12 != *(int *)(local_4c + 0xc) - *(int *)(local_4c + 8))
      goto LAB_41b5477a;
      if (iVar4 != local_4c) {
        pQVar11 = (QString *)(iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4);
        pQVar7 = (QString *)(local_4c + 0x10 + *(int *)(local_4c + 0xc) * 4);
        while ((QString *)(iVar4 + 0x10 + iVar12 * 4) != pQVar11) {
          pQVar11 = pQVar11 + -4;
          pQVar7 = pQVar7 + -4;
          iVar6 = ::operator==(pQVar11,pQVar7);
          if (iVar6 == 0) goto LAB_41b5477a;
        }
      }
    }
    if (*(float *)(iVar9 + 0x1c) == local_44) {
      bVar1 = local_40._3_1_ ^ *(byte *)(iVar9 + 0x23);
      if (((((bVar1 & 0x7f) != 0) || (((*(byte *)(iVar9 + 0x24) ^ (byte)local_3c) & 3) != 0)) ||
          ((((*(ushort *)(iVar9 + 0x24) ^ local_3c) & 0x3ffc) != 0 ||
           ((((*(uint *)(iVar9 + 0x20) ^ local_40) & 0xffffff) != 0 ||
            ((int)((uint)(*(byte *)(iVar9 + 0x26) ^ local_3a) << 0x1f) < 0)))))) ||
         (((int)((uint)bVar1 << 0x18) < 0 ||
          ((iVar4 = ::operator==((QString *)(iVar9 + 0xc),aQStack_54), iVar4 == 0 ||
           (((*(int *)(*(int *)(iVar9 + 0x10) + 4) != 0 && (*(int *)(local_50 + 4) != 0)) &&
            (iVar4 = ::operator==((QString *)(iVar9 + 0x10),(QString *)&local_50), iVar4 == 0)))))))
         ) goto LAB_41b54888;
      bVar13 = ((*(byte *)(iVar9 + 0x25) ^ local_3c._1_1_) & 0xc0) == 0;
    }
    else {
LAB_41b54888:
      bVar13 = false;
    }
    if (*(char *)(iVar9 + 0x28) == '\0') {
      if ((!bVar13) || (local_38 != '\0')) goto LAB_41b5477a;
    }
    else if (((!bVar13) || ((local_38 == '\0' || (*(int *)(iVar9 + 0x2c) != local_34)))) ||
            (*(int *)(iVar9 + 0x30) != local_30)) goto LAB_41b5477a;
    iVar4 = *(int *)(iVar9 + 0x38);
    if ((iVar8 != 0) ||
       (param_1 ==
        *(QFontEngine **)(*(int *)(iVar4 + 0x88) + *(int *)(*(int *)(iVar4 + 0x88) + 0xc)))) {
      FUN_41b09c76(iVar2,iVar9 + 0x38);
      if (iVar4 != 0) goto LAB_41b547a8;
LAB_41b5477a:
      piVar3 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
      iVar4 = (**(code **)(*piVar3 + 0x14))(piVar3,param_1,param_2);
      uVar5 = FUN_41b09c10();
      FUN_41b0b446(uVar5,aQStack_54,iVar4,iVar8 == 0);
LAB_41b547a8:
      FUN_41b0bdf4(aQStack_54);
      return iVar4;
    }
    iVar9 = QMapNodeBase::nextNode();
  } while( true );
}
