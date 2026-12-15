// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002ad24、FUN_0002ac18、FUN_0002ab68、FUN_00020e58、FUN_0002ab60，使用字符串 "Connection was disconnected before a reply wa…"，并访问全局量 LAB_000214a8，根据条件分支处理。
// 名称：FUN_00021430
// 地址：0x21430
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00021430(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  char *local_64;
  undefined1 auStack_60 [60];

  iVar1 = FUN_0002ad24();
  if (iVar1 == 0) {
    iVar6 = -1;
    FUN_0002ac18(param_1);
    iVar1 = FUN_0002ab68(param_1);
    FUN_00020e58();
    uVar2 = FUN_0002ab60(param_1);
    iVar3 = FUN_0002ab5c(param_1);
    FUN_00031e30(&local_74,&local_70);
    if (iVar3 != 0) {
      iVar6 = FUN_0002cee0(iVar3);
    }
    iVar4 = FUN_000213a8(iVar1,param_1);
    if (iVar4 == 0) {
      FUN_00020d34(iVar1,param_1,6,iVar6);
LAB_000214a8:
      iVar4 = FUN_0001fb84(iVar1);
      iVar5 = FUN_0002abc8(param_1);
      if (iVar5 == 0) {
LAB_000214ba:
        if ((iVar4 == 0) && (iVar5 = FUN_000213a8(iVar1,param_1), iVar5 != 0)) {
          return;
        }
        FUN_00031e30(&local_6c,&local_68);
        iVar7 = (local_6c - local_74) * 1000 + (local_68 - local_70) / 1000;
        iVar5 = FUN_0002d508(*(undefined4 *)(iVar1 + 0x34));
        if (iVar5 == 0) {
          local_64 = "Connection was disconnected before a reply was received";
          iVar6 = FUN_00026a20(3);
          iVar3 = iVar6;
          if (iVar6 == 0) goto LAB_000215e0;
          iVar4 = FUN_00028e34(iVar6,"org.freedesktop.DBus.Error.Disconnected");
          if (iVar4 != 0) {
            FUN_000285d4(iVar6,1);
            iVar4 = FUN_00026900(iVar6,uVar2);
            if (iVar4 != 0) {
              if (local_64 == (char *)0x0) goto LAB_000215e0;
              FUN_000279b8(iVar6,auStack_60);
              iVar4 = FUN_00027a5c(auStack_60,0x73,&local_64);
              if (iVar4 != 0) goto LAB_000215e0;
            }
          }
          iVar3 = 0;
          FUN_00026440(iVar6);
LAB_000215e0:
          FUN_0001fb58(iVar1,param_1,iVar3);
          FUN_0002b068(param_1);
          return;
        }
        if (*(int *)(iVar1 + 0x58) == 0) {
LAB_0002155e:
          FUN_0001fb58(iVar1,param_1,0);
          FUN_0002cfcc(*(undefined4 *)(iVar1 + 4));
          *(byte *)(iVar1 + 0x88) = *(byte *)(iVar1 + 0x88) | 0x20;
          uVar2 = FUN_0001fb84(iVar1);
          FUN_000210c0(iVar1,uVar2);
          FUN_0002b068(param_1);
          return;
        }
        if (iVar3 != 0) {
          bVar9 = SBORROW4(local_6c,local_74);
          iVar5 = local_6c - local_74;
          bVar8 = local_6c == local_74;
          if (local_74 <= local_6c) {
            bVar9 = SBORROW4(iVar6,iVar7);
            iVar5 = iVar6 - iVar7;
            bVar8 = iVar6 == iVar7;
          }
          if (bVar8 || iVar5 < 0 != bVar9) goto LAB_0002155e;
          if (iVar4 == 2) goto LAB_00021540;
          FUN_00020d34(iVar1,0,6,iVar6 - iVar7);
          iVar4 = FUN_0001fb84(iVar1);
          iVar5 = FUN_0002abc8(param_1);
          if (iVar5 != 0) goto LAB_00021530;
          goto LAB_000214ba;
        }
        if (iVar4 != 2) {
          FUN_00020d34(iVar1,param_1,6,iVar6 - iVar7);
          goto LAB_000214a8;
        }
LAB_00021540:
        FUN_0001f878(iVar6 - iVar7);
        goto LAB_000214a8;
      }
LAB_00021530:
      FUN_000210c0(iVar1,iVar4);
      FUN_0002b068(param_1);
    }
  }
  return;
}
