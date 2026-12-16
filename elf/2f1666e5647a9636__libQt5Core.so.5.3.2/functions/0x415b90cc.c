// 功能：QEventDispatcherUNIX：设置 SocketNotifierPending。
// 名称：setSocketNotifierPending
// 地址：0x415b90cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::setSocketNotifierPending(QSocketNotifier*) */

void QEventDispatcherUNIX::setSocketNotifierPending(QSocketNotifier *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  QSocketNotifier *in_r1;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  QSocketNotifier *pQVar10;
  undefined4 *local_1c [2];

  pQVar10 = param_1;
  iVar2 = QSocketNotifier::socket(in_r1);
  iVar3 = QSocketNotifier::type(in_r1);
  iVar9 = *(int *)(param_1 + 4);
  local_1c[0] = (undefined4 *)0x0;
  iVar4 = iVar3 * 0x210 + iVar9;
  iVar3 = *(int *)(iVar4 + 0x5c);
  for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
    local_1c[0] = *(undefined4 **)(*(int *)(iVar4 + 0x60) + iVar6 * 4);
    if (((QSocketNotifier *)*local_1c[0] == in_r1) && (local_1c[0][1] == iVar2)) goto LAB_415b9110;
  }
  if (iVar6 != iVar3) {
LAB_415b9110:
    uVar7 = local_1c[0][1];
    uVar5 = uVar7;
    if ((int)uVar7 < 0) {
      uVar5 = uVar7 + 0x1f;
    }
    uVar8 = uVar7 & 0x1f;
    if (-1 < (int)-uVar7) {
      uVar8 = -(-uVar7 & 0x1f);
    }
    if ((1 << (uVar8 & 0xff) & *(uint *)(local_1c[0][2] + ((int)uVar5 >> 5) * 4)) == 0) {
      if (*(int *)(iVar9 + 0x6b4) == 0) {
        if (*(int *)(iVar9 + 0x6b0) == 0) {
          FUN_415b9630(iVar9 + 0x6b0,0,0,0,pQVar10);
        }
        iVar2 = *(int *)(iVar9 + 0x6b4);
        *(int *)(iVar9 + 0x6b4) = iVar2 + 1;
        *(undefined4 **)(*(int *)(iVar9 + 0x6b8) + iVar2 * 4) = local_1c[0];
      }
      else {
        uVar1 = qrand();
        __aeabi_idivmod(uVar1,*(int *)(iVar9 + 0x6b4) + 1);
        FUN_415b969a(iVar9 + 0x6b0,extraout_r1,local_1c);
      }
      uVar7 = local_1c[0][1];
      uVar5 = uVar7;
      if ((int)uVar7 < 0) {
        uVar5 = uVar7 + 0x1f;
      }
      uVar8 = uVar7 & 0x1f;
      if (-1 < (int)-uVar7) {
        uVar8 = -(-uVar7 & 0x1f);
      }
      *(uint *)(local_1c[0][2] + ((int)uVar5 >> 5) * 4) =
           *(uint *)(local_1c[0][2] + ((int)uVar5 >> 5) * 4) | 1 << (uVar8 & 0xff);
    }
  }
  return;
}
