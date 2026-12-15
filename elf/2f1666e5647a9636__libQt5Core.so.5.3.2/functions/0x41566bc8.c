// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::clear、FUN_41563cf0、QString::left、FUN_414d7bdc、FUN_415126f8，操作全局量 LAB_41566be4、LAB_41566c36，根据条件分支处理，包含循环遍历。
// 名称：FUN_41566bc8
// 地址：0x41566bc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41566bc8(int param_1,int *param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *local_24;
  int iStack_20;

  iVar6 = param_1;
  local_24 = param_2;
  iStack_20 = param_3;
  QString::clear();
  if (param_3 == 0) {
LAB_41566be4:
    iVar6 = 0;
  }
  else {
    iVar7 = -1;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 1;
    puVar3 = (ushort *)(*param_2 + *(int *)(*param_2 + 0xc));
    for (iVar4 = 0; iVar4 < param_3; iVar4 = iVar4 + 1) {
      uVar2 = (uint)*puVar3;
      if (0x19 < uVar2 - 0x61) {
        if (uVar2 - 0x41 < 0x1a) {
          iVar7 = iVar4;
        }
        else if (uVar2 - 0x30 < 10) {
          if (iVar4 == 0) {
LAB_41566c36:
            if (param_4 != 0) {
              FUN_41563cf0(param_1 + 0x24,0x100,param_2,iVar4,iVar6);
            }
            goto LAB_41566be4;
          }
        }
        else if ((uVar2 != 0x2b) && (1 < uVar2 - 0x2d)) goto LAB_41566c36;
      }
      puVar3 = puVar3 + 1;
    }
    QString::left((int)&local_24);
    uVar5 = *(undefined4 *)(param_1 + 8);
    *(int **)(param_1 + 8) = local_24;
    local_24 = (int *)uVar5;
    FUN_414d7bdc((QString *)&local_24);
    if (iVar7 != -1) {
      iVar6 = FUN_415126f8((QString *)(param_1 + 8));
      for (; -1 < iVar7; iVar7 = iVar7 + -1) {
        uVar1 = *(ushort *)(iVar6 + iVar7 * 2);
        if (uVar1 - 0x41 < 0x1a) {
          *(ushort *)(iVar6 + iVar7 * 2) = uVar1 + 0x20;
        }
      }
    }
    local_24 = (int *)&DAT_4167fb98;
    iVar6 = operator==((QString *)(param_1 + 8),(QString *)&local_24);
    FUN_414d7bdc((QString *)&local_24);
    if (iVar6 == 0) {
      iVar6 = 1;
      *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) & 0xfe;
    }
    else {
      *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) | 1;
    }
  }
  return iVar6;
}
