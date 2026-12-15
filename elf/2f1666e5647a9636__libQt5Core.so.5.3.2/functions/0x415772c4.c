// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41573670、FUN_414dc7d4、rmdir、FUN_414d7bbc、QDir::cleanPath，操作全局量 LAB_4157733c，根据条件分支处理，包含循环遍历。
// 名称：FUN_415772c4
// 地址：0x415772c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415772c4(undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_88;
  int local_84;
  int local_80 [4];
  uint local_70;

  piVar1 = &local_88;
  if (param_2 == 0) {
    piVar1 = &local_84;
    FUN_41573670(piVar1,param_1);
    FUN_414dc7d4(local_80,piVar1);
    iVar3 = rmdir((char *)(*(int *)(local_80[0] + 0xc) + local_80[0]));
    FUN_414d7bbc(local_80);
    param_2 = (uint)(iVar3 == 0);
  }
  else {
    FUN_41573670(local_80,param_1);
    QDir::cleanPath((QString *)&local_88);
    FUN_414d7bdc(local_80);
    iVar4 = *(int *)(local_88 + 4);
    iVar3 = 0;
    while (0 < iVar4) {
      QString::left((int)local_80);
      FUN_414dc7d4(&local_84,local_80);
      FUN_414d7bdc(local_80);
      iVar4 = FUN_415dc808(*(int *)(local_84 + 0xc) + local_84,local_80);
      if ((iVar4 == -1) || ((local_70 & 0xf000) != 0x4000)) {
        param_2 = 0;
LAB_4157733c:
        FUN_414d7bbc(&local_84);
        break;
      }
      iVar4 = rmdir((char *)(*(int *)(local_84 + 0xc) + local_84));
      if (iVar4 != 0) {
        param_2 = 0;
        if (iVar3 != 0) {
          param_2 = 1;
        }
        goto LAB_4157733c;
      }
      uVar2 = QDir::separator();
      iVar4 = QString::lastIndexOf((QString *)&local_88,uVar2,iVar3 + -1,1);
      FUN_414d7bbc(&local_84);
      iVar3 = iVar4;
    }
  }
  FUN_414d7bdc(piVar1);
  return param_2;
}
