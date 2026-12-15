// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202a090、FUN_42019248、FUN_420192c0、dbus_message_lock、FUN_420217b8，操作全局量 LAB_4202ab7e、LAB_4202ab82，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202ab20
// 地址：0x4202ab20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202ab20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar1 = FUN_4202a090();
  if ((iVar1 != 0) && (uVar5 = *(byte *)(param_1 + 0x44) & 1, (*(byte *)(param_1 + 0x44) & 1) == 0))
  {
    while ((iVar1 = FUN_42019248(*(undefined4 *)(param_1 + 8)), iVar1 != 0 &&
           ((int)uVar5 <= *(int *)(param_1 + 0x58)))) {
      uVar2 = FUN_420192c0(*(undefined4 *)(param_1 + 8));
      dbus_message_lock();
      FUN_420217b8(uVar2,&local_38,&local_34);
      iVar6 = *(int *)(local_38 + 4);
      iVar4 = *(int *)(local_34 + 4);
      iVar1 = FUN_42017b6c(*(undefined4 *)(param_1 + 0x10));
      if (iVar1 == 0) {
        iVar3 = *(int *)(param_1 + 0x5c);
        iVar1 = iVar6 + iVar4;
        if (iVar3 < 1) {
          iVar3 = FUN_42017cf0(*(undefined4 *)(param_1 + 0x10));
          if (iVar3 != 0) {
            FUN_420217c4(uVar2,&local_30,local_2c);
            iVar4 = FUN_4202e68c(*(undefined4 *)(param_1 + 0x48),local_38,*(int *)(param_1 + 0x5c),
                                 iVar6 - *(int *)(param_1 + 0x5c),local_34,0,iVar4,local_30,
                                 local_2c[0]);
            goto LAB_4202ab7e;
          }
          iVar3 = *(int *)(param_1 + 0x5c);
        }
        if (iVar6 <= iVar3) {
          iVar4 = FUN_4202e660(*(undefined4 *)(param_1 + 0x48),local_34,iVar3 - iVar6,
                               iVar4 - (iVar3 - iVar6));
          goto LAB_4202ab7e;
        }
        iVar4 = FUN_4202e778(*(undefined4 *)(param_1 + 0x48),local_38,iVar3,iVar6 - iVar3,local_34,0
                             ,iVar4);
        if (-1 < iVar4) goto LAB_4202ab82;
LAB_4202ac02:
        iVar1 = FUN_4203009c();
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = FUN_42031ba4();
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = FUN_42031bb8();
        if (iVar1 == 0) {
          FUN_4202a66c(param_1);
          return 1;
        }
        *(undefined4 *)(param_1 + 0x5c) = 0;
LAB_4202ac22:
        thunk_FUN_4202d33c(param_1 + 0x60,0);
        FUN_4202d544(param_1 + 0x60,0x800);
        FUN_420192c8(*(undefined4 *)(param_1 + 8),uVar2);
      }
      else {
        iVar1 = *(int *)(param_1 + 100);
        iVar4 = param_1 + 0x60;
        if (iVar1 == 0) {
          iVar1 = FUN_42017ba0(*(undefined4 *)(param_1 + 0x10),local_38,iVar4);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_42017ba0(*(undefined4 *)(param_1 + 0x10),local_34,iVar4);
          if (iVar1 == 0) {
            thunk_FUN_4202d33c(iVar4,0);
            return 0;
          }
          iVar1 = *(int *)(param_1 + 100);
        }
        iVar4 = FUN_4202e660(*(undefined4 *)(param_1 + 0x48),iVar4,*(int *)(param_1 + 0x5c),
                             iVar1 - *(int *)(param_1 + 0x5c));
LAB_4202ab7e:
        if (iVar4 < 0) goto LAB_4202ac02;
LAB_4202ab82:
        uVar5 = uVar5 + iVar4;
        iVar4 = iVar4 + *(int *)(param_1 + 0x5c);
        if (iVar4 == iVar1) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          goto LAB_4202ac22;
        }
        *(int *)(param_1 + 0x5c) = iVar4;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        return 1;
      }
    }
  }
  return 1;
}
