// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001acfa、FUN_00021990、qgetenv、FUN_0001ace0、strlen，使用字符串 "KDE"，并访问全局量 DAT_00034568，根据条件分支处理。
// 名称：FUN_000219fc
// 地址：0x219fc
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int FUN_000219fc(undefined4 param_1,int param_2,QString *param_3)

{
  undefined *puVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined *local_38;
  undefined4 *local_34;
  undefined4 local_30 [5];

  local_30[0] = DAT_00034568;
  local_30[1] = DAT_0003456c;
  local_30[2] = DAT_00034570;
  local_30[3] = DAT_00034574;
  local_34 = *(undefined4 **)param_3;
  if (local_34 != &QArrayData::shared_null) {
    *(undefined4 **)param_3 = &QArrayData::shared_null;
    FUN_0001acfa((QByteArray *)&local_34);
  }
  local_34 = (undefined4 *)&DAT_00022f14;
  iVar2 = FUN_00021990((QByteArray *)&local_34,param_3);
  FUN_0001acfa((QByteArray *)&local_34);
  if (iVar2 == 0) {
    if (param_2 != 0) {
      qgetenv((char *)&local_38);
      if (*(int *)(local_38 + 4) == 0) {
        qgetenv((char *)&local_34);
        puVar1 = local_38;
        local_38 = (undefined *)local_34;
        local_34 = (undefined4 *)puVar1;
        FUN_0001ace0((QByteArray *)&local_34);
      }
      if (*(int *)(local_38 + 4) != 0) {
        iVar2 = 0;
        pcVar5 = local_38 + *(int *)(local_38 + 0xc);
        do {
          if (pcVar5[iVar2] == '\0') break;
          iVar2 = iVar2 + 1;
        } while (*(int *)(local_38 + 4) != iVar2);
        if (iVar2 == -1) {
          strlen(pcVar5);
        }
        QString::fromLocal8Bit_helper((char *)&local_34,(int)pcVar5);
        iVar2 = FUN_00021990((QByteArray *)&local_34,param_3);
        FUN_0001acfa((QByteArray *)&local_34);
        if (iVar2 != 0) {
          FUN_0001ace0(&local_38);
          return iVar2;
        }
      }
      FUN_0001ace0(&local_38);
    }
    QByteArray::QByteArray((QByteArray *)&local_34,"KDE",-1);
    iVar2 = FUN_00021e24(param_1,(QByteArray *)&local_34);
    FUN_0001ace0((QByteArray *)&local_34);
    if (iVar2 == 0) {
      QByteArray::QByteArray((QByteArray *)&local_34,"GNOME",-1);
      iVar2 = FUN_00021e24(param_1,(QByteArray *)&local_34);
      FUN_0001ace0((QByteArray *)&local_34);
      if (iVar2 != 0) {
        local_34 = (undefined4 *)&DAT_00022f78;
        iVar2 = FUN_00021990((QByteArray *)&local_34,param_3);
        FUN_0001acfa((QByteArray *)&local_34);
        if (iVar2 != 0) goto LAB_00021b98;
      }
    }
    else {
      local_34 = (undefined4 *)&DAT_00022f38;
      iVar2 = FUN_00021990((QByteArray *)&local_34,param_3);
      FUN_0001acfa((QByteArray *)&local_34);
      if (iVar2 != 0) {
        local_34 = (undefined4 *)&DAT_00022f5c;
        QString::append(param_3);
        FUN_0001acfa((QByteArray *)&local_34);
        return iVar2;
      }
    }
    iVar2 = 0;
    puVar6 = local_30;
    do {
      pcVar5 = (char *)*puVar6;
      if (pcVar5 == (char *)0x0) {
        sVar3 = 0;
      }
      else {
        sVar3 = strlen(pcVar5);
      }
      local_34 = (undefined4 *)QString::fromLatin1_helper(pcVar5,sVar3);
      iVar4 = FUN_00021990((QByteArray *)&local_34,param_3);
      FUN_0001acfa((QByteArray *)&local_34);
      if (iVar4 != 0) goto LAB_00021b98;
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar2 != 4);
    iVar2 = 0;
  }
  else {
LAB_00021b98:
    iVar2 = 1;
  }
  return iVar2;
}
