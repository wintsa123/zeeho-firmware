// 功能：QDBusUtil：判断是否为 ValidInterfaceName。
// 名称：isValidInterfaceName
// 地址：0x3182a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidInterfaceName(QString const&) */

undefined4 QDBusUtil::isValidInterfaceName(QString *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14 [2];

  uVar3 = 0;
  if (*(int *)(*(int *)param_1 + 4) != 0) {
    if (*(int *)(*(int *)param_1 + 4) < 0x100) {
      QString::split(local_14,param_1,0x2e,0,1);
      if (*(int *)(local_14[0] + 0xc) - *(int *)(local_14[0] + 8) < 2) {
LAB_00031878:
        uVar3 = 0;
      }
      else {
        iVar2 = 0;
        while( true ) {
          if (*(int *)(local_14[0] + 0xc) - *(int *)(local_14[0] + 8) <= iVar2) break;
          iVar1 = isValidMemberName((QString *)
                                    (local_14[0] + 0x10 + (*(int *)(local_14[0] + 8) + iVar2) * 4));
          if (iVar1 == 0) goto LAB_00031878;
          iVar2 = iVar2 + 1;
        }
        uVar3 = 1;
      }
      FUN_00022f88(local_14);
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
