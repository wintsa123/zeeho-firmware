// 功能：QEventDispatcherUNIX：注销 SocketNotifier。
// 名称：unregisterSocketNotifier
// 地址：0x415b8cb2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::unregisterSocketNotifier(QSocketNotifier*) */

void __thiscall
QEventDispatcherUNIX::unregisterSocketNotifier(QEventDispatcherUNIX *this,QSocketNotifier *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;

  uVar1 = QSocketNotifier::socket(param_1);
  puVar6 = (undefined4 *)0x0;
  iVar2 = QSocketNotifier::type(param_1);
  iVar5 = *(int *)(this + 4);
  iVar3 = iVar2 * 0x210 + iVar5;
  iVar8 = *(int *)(iVar3 + 0x5c);
  for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
    puVar6 = *(undefined4 **)(*(int *)(iVar3 + 0x60) + iVar4 * 4);
    if (((QSocketNotifier *)*puVar6 == param_1) && (puVar6[1] == uVar1)) goto LAB_415b8cf8;
  }
  if (iVar4 != iVar8) {
LAB_415b8cf8:
    uVar7 = uVar1;
    if ((int)uVar1 < 0) {
      uVar7 = uVar1 + 0x1f;
    }
    iVar4 = *(int *)(iVar5 + 0x6b4);
    iVar3 = (int)uVar7 >> 5;
    uVar7 = uVar1 & 0x1f;
    if (-1 < (int)-uVar1) {
      uVar7 = -(-uVar1 & 0x1f);
    }
    iVar2 = iVar5 + (iVar2 * 0x84 + iVar3) * 4;
    uVar7 = 1 << (uVar7 & 0xff);
    *(uint *)(iVar2 + 0x168) = *(uint *)(iVar2 + 0x168) & ~uVar7;
    iVar8 = 0;
    *(uint *)(puVar6[2] + iVar3 * 4) = *(uint *)(puVar6[2] + iVar3 * 4) & ~uVar7;
    iVar2 = 0;
    while (iVar8 < iVar4) {
      puVar9 = *(undefined4 **)(*(int *)(iVar5 + 0x6b8) + iVar8 * 4);
      iVar8 = iVar8 + 1;
      if (puVar9 != puVar6) {
        *(undefined4 **)(*(int *)(iVar5 + 0x6b8) + iVar2 * 4) = puVar9;
        iVar2 = iVar2 + 1;
      }
    }
    *(int *)(iVar5 + 0x6b4) = iVar2;
    FUN_415b95e4();
    operator_delete(puVar6);
    if (*(uint *)(iVar5 + 0x50) == uVar1) {
      *(undefined4 *)(iVar5 + 0x50) = 0xffffffff;
      iVar2 = iVar5;
      do {
        if (*(int *)(iVar2 + 0x5c) != 0) {
          iVar3 = *(int *)(**(int **)(iVar2 + 0x60) + 4);
          if (*(int *)(iVar5 + 0x50) < iVar3) {
            *(int *)(iVar5 + 0x50) = iVar3;
          }
          else {
            *(int *)(iVar5 + 0x50) = *(int *)(iVar5 + 0x50);
          }
        }
        iVar2 = iVar2 + 0x210;
      } while (iVar2 != iVar5 + 0x630);
    }
  }
  return;
}
