// 功能：AutoConnectDevice：设置 AutoConnectSpecific。
// 名称：setAutoConnectSpecific
// 地址：0x4381c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::setAutoConnectSpecific() */

void __thiscall spbt::AutoConnectDevice::setAutoConnectSpecific(AutoConnectDevice *this)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;

  puVar2 = DAT_0006ba84;
  if (BlueToothOperationFactory::oper == 0) {
    uVar12 = 0x1e1;
    pcVar3 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    iVar4 = *(int *)(this + 0x24);
    uVar10 = *(uint *)(this + 0x28);
    puVar5 = *(undefined4 **)(this + 0x14);
    if (puVar5 == (undefined4 *)0x0) {
      uVar12 = 0x1e6;
      pcVar3 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
    }
    else {
      uVar12 = *puVar5;
      uVar1 = *(undefined2 *)(puVar5 + 1);
      if (DAT_0006ba84 == (undefined4 *)0x0) {
        uVar12 = 0x1ea;
        pcVar3 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else {
        uVar6 = uVar10 & ~((int)uVar10 >> 0x1f);
        puVar5 = DAT_0006ba84;
        for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
          if ((*(int *)(this + 0xc) << 0x1d < 0) && (this[0x1c] == (AutoConnectDevice)0x1)) {
            puVar7 = puVar5;
            for (iVar9 = 0; iVar9 < (int)uVar10; iVar9 = iVar9 + 1) {
              puVar7[2] = 2;
              *puVar7 = uVar12;
              *(undefined2 *)(puVar7 + 1) = uVar1;
              puVar7 = puVar7 + 3;
            }
            puVar5 = puVar5 + uVar6 * 3;
          }
          uVar8 = 0;
          do {
            if (((1 << (uVar8 & 0xff) & *(uint *)(this + 0xc)) != 0) &&
               ((uVar8 != 2 || (this[0x1c] != (AutoConnectDevice)0x1)))) {
              puVar7 = puVar5;
              for (iVar9 = 0; iVar9 < (int)uVar10; iVar9 = iVar9 + 1) {
                puVar7[2] = uVar8;
                *puVar7 = uVar12;
                *(undefined2 *)(puVar7 + 1) = uVar1;
                puVar7 = puVar7 + 3;
              }
              puVar5 = puVar5 + uVar6 * 3;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != 6);
        }
        if ((uint)(((int)puVar5 - (int)puVar2 >> 2) * -0x55555555) <= DAT_0006ba80) {
          if (*(int *)(this + 0x38) != *(int *)(this + 0x3c)) {
            *(int *)(this + 0x3c) = *(int *)(this + 0x38);
          }
          return;
        }
        uVar12 = 0x210;
        pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
    }
  }
  __android_log_print(6,"AutoConnectDevice",pcVar3,
                      "BluetoothCallBackEventHandler/AutoConnectDevice.cpp","setAutoConnectSpecific"
                      ,uVar12);
                    /* WARNING: Subroutine does not return */
  abort();
}
