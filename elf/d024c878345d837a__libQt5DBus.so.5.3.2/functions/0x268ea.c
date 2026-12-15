// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLatin1_helper、QMetaObject::methodCount、FUN_00022f3c、QMetaObject::method、QMetaMethod::access，操作全局量 LAB_00026ae6，根据条件分支处理，包含循环遍历。
// 名称：FUN_000268ea
// 地址：0x268ea
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000268ea(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  QDBusMetaType *this;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  int local_60;
  QString aQStack_3c [4];
  undefined4 *local_38;
  undefined4 *local_34;
  undefined1 auStack_30 [12];

  QString::toLatin1_helper(aQStack_3c);
  iVar1 = QMetaObject::methodCount();
  do {
    do {
      do {
        do {
          iVar1 = iVar1 + -1;
          iVar2 = QMetaObject::methodCount();
          if (iVar1 < iVar2) {
            iVar1 = -1;
LAB_00026ae6:
            FUN_00022f3c(aQStack_3c);
            return iVar1;
          }
          QMetaObject::method((int)auStack_30);
          iVar2 = QMetaMethod::access();
        } while ((iVar2 != 2) ||
                ((iVar2 = QMetaMethod::methodType(), iVar2 != 2 &&
                 (iVar2 = QMetaMethod::methodType(), iVar2 != 0))));
        QMetaMethod::name();
        local_60 = FUN_0002a8e6(&local_34,param_2);
        FUN_00022f3c(&local_34);
      } while (local_60 == 0);
      this = (QDBusMetaType *)QMetaMethod::returnType();
      pcVar3 = (char *)QMetaMethod::tag();
      iVar2 = qDBusCheckAsyncTag(pcVar3);
      uVar4 = QMetaMethod::attributes();
    } while ((iVar2 != 0) && (this != (QDBusMetaType *)0x2b));
    local_38 = &QArrayData::shared_null;
    iVar5 = FUN_00037f20(auStack_30,param_5,&local_38);
    if (iVar5 != -1) {
      puVar7 = (uint *)*param_5;
      if (1 < *puVar7) {
        if ((puVar7[2] & 0x7fffffff) == 0) {
          iVar6 = FUN_0002b222(0,2);
          *param_5 = iVar6;
        }
        else {
          FUN_0002bf9c(param_5,puVar7[1],puVar7[2] & 0x7fffffff,0);
        }
      }
      iVar6 = *param_5;
      *(QDBusMetaType **)(iVar6 + *(int *)(iVar6 + 0xc)) = this;
      if ((iVar5 < 1) ||
         (iVar8 = *(int *)(iVar6 + iVar5 * 4 + *(int *)(iVar6 + 0xc)), iVar6 = FUN_0002ad9c(),
         iVar8 != iVar6)) {
        local_60 = 0;
      }
      else {
        iVar5 = iVar5 + -1;
      }
      iVar6 = 1;
      local_34 = &QArrayData::shared_null;
      while ((iVar6 <= iVar5 &&
             (iVar8 = *(int *)(*param_5 + 0xc),
             iVar8 = QDBusMetaType::typeToSignature
                               (*(QDBusMetaType **)(*param_5 + iVar6 * 4 + iVar8),iVar8), iVar8 != 0
             ))) {
        QByteArray::append((char *)&local_34);
        iVar8 = QByteArray::startsWith((QByteArray *)aQStack_3c);
        if (iVar8 == 0) break;
        iVar6 = iVar6 + 1;
      }
      uVar10 = FUN_0002a8e6(&local_34,aQStack_3c);
      if ((int)uVar10 != 0) {
        if (local_60 != 0) {
          iVar6 = iVar6 + 1;
        }
        if (((this == (QDBusMetaType *)0x0) || (this == (QDBusMetaType *)0x2b)) ||
           (iVar5 = QDBusMetaType::typeToSignature(this,(int)((ulonglong)uVar10 >> 0x20)),
           iVar5 != 0)) {
          iVar5 = iVar6;
          do {
            iVar8 = *param_5;
            if (*(int *)(iVar8 + 4) <= iVar5) {
              if ((iVar2 == 0) || (*(int *)(iVar8 + 4) <= iVar6 + 1)) {
                iVar2 = QMetaMethod::methodType();
                if (iVar2 == 2) {
                  if ((uVar4 & 4) == 0) {
                    bVar9 = (param_3 & 0x100) == 0;
                  }
                  else {
                    bVar9 = (param_3 & 0x10) == 0;
                  }
                }
                else if ((uVar4 & 4) == 0) {
                  bVar9 = (param_3 & 0x800) == 0;
                }
                else {
                  bVar9 = (param_3 & 0x80) == 0;
                }
                if (!bVar9) {
                  FUN_00022f3c(&local_34);
                  FUN_00022f08(&local_38);
                  goto LAB_00026ae6;
                }
              }
              break;
            }
            iVar5 = iVar5 + 1;
            iVar8 = QDBusMetaType::typeToSignature
                              (*(QDBusMetaType **)(iVar8 + iVar6 * 4 + *(int *)(iVar8 + 0xc)),
                               *(int *)(iVar8 + 0xc));
          } while (iVar8 != 0);
        }
      }
      FUN_00022f3c(&local_34);
    }
    FUN_00022f08(&local_38);
  } while( true );
}
