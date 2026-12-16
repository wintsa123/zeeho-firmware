// 功能：AutoConnectDevice：设置 AutoConnectAllBonded。
// 名称：setAutoConnectAllBonded
// 地址：0x43614
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::setAutoConnectAllBonded() */

void __thiscall spbt::AutoConnectDevice::setAutoConnectAllBonded(AutoConnectDevice *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint local_5c;
  undefined4 local_58 [13];

  piVar1 = BlueToothOperationFactory::oper;
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar12 = 0x1a1;
    pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    if (*(int *)(this + 0x38) != *(int *)(this + 0x3c)) {
      *(int *)(this + 0x3c) = *(int *)(this + 0x38);
    }
    local_5c = 0;
    iVar2 = (**(code **)(*piVar1 + 0x6c))(piVar1,&local_5c);
    if (iVar2 == 0) {
      if (local_5c == 0) {
        return;
      }
      iVar2 = *(int *)(this + 0x24);
      uVar11 = *(uint *)(this + 0x28);
      if (DAT_0006ba84 == (undefined4 *)0x0) {
        uVar12 = 0x1b1;
        pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else {
        uVar6 = uVar11 & ~((int)uVar11 >> 0x1f);
        puVar8 = DAT_0006ba84;
        for (iVar9 = 0; iVar9 < iVar2; iVar9 = iVar9 + 1) {
          uVar10 = 0;
          while (uVar10 < local_5c) {
            uVar10 = uVar10 + 1;
            iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,uVar10,local_58);
            if (iVar3 != 0) {
              uVar12 = 0x1ba;
              pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
              goto LAB_00043640;
            }
            if ((*(int *)(this + 0xc) << 0x1d < 0) && (this[0x1c] == (AutoConnectDevice)0x1)) {
              puVar5 = puVar8;
              for (iVar3 = 0; iVar3 < (int)uVar11; iVar3 = iVar3 + 1) {
                *(short *)(puVar5 + 1) = (short)local_58[1];
                *puVar5 = local_58[0];
                puVar5[2] = 2;
                puVar5 = puVar5 + 3;
              }
              puVar8 = puVar8 + uVar6 * 3;
            }
            uVar7 = 0;
            do {
              if (((1 << (uVar7 & 0xff) & *(uint *)(this + 0xc)) != 0) &&
                 ((uVar7 != 2 || (this[0x1c] != (AutoConnectDevice)0x1)))) {
                puVar5 = puVar8;
                for (iVar3 = 0; iVar3 < (int)uVar11; iVar3 = iVar3 + 1) {
                  puVar5[2] = uVar7;
                  *puVar5 = local_58[0];
                  *(short *)(puVar5 + 1) = (short)local_58[1];
                  puVar5 = puVar5 + 3;
                }
                puVar8 = puVar8 + uVar6 * 3;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 != 6);
          }
        }
        if ((uint)(((int)puVar8 - (int)DAT_0006ba84 >> 2) * -0x55555555) <= DAT_0006ba80) {
          return;
        }
        uVar12 = 0x1db;
        pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
    }
    else {
      uVar12 = 0x1a6;
      pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    }
  }
LAB_00043640:
  __android_log_print(6,"AutoConnectDevice",pcVar4,
                      "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                      "setAutoConnectAllBonded",uVar12);
                    /* WARNING: Subroutine does not return */
  abort();
}
