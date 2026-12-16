// 功能：析构 QObject 对象。
// 名称：~QObject
// 地址：0x415ad800
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::~QObject() */

QObject * __thiscall QObject::~QObject(QObject *this)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  QMetaObject *pQVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  QObjectPrivate *this_00;
  void *pvVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 auStack_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = *(QObjectPrivate **)(this + 4);
  pvVar10 = *(void **)(this_00 + 0x3c);
  *(undefined ***)this = &PTR_metaObject_41787b54;
  this_00[0x10] = (QObjectPrivate)((byte)this_00[0x10] & 0xf9 | 4);
  if (pvVar10 != (void *)0x0) {
    if (0 < *(int *)((int)pvVar10 + 4)) {
      local_3c = 1;
      uStack_38 = 0x379;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
      local_30 = "virtual QObject::~QObject()";
      local_2c = "default";
      QMessageLogger::warning
                ((char *)&local_3c,
                 "QObject: shared QObject was deleted directly. The program is malformed and may crash."
                );
    }
    *(undefined4 *)((int)pvVar10 + 4) = 0;
    iVar2 = FUN_414d552c(pvVar10);
    if (iVar2 == 0) {
      operator_delete(pvVar10);
    }
  }
  if ((((byte)this_00[0x10] & 1) == 0) && (iVar2 = FUN_415ae358(this_00), iVar2 != 0)) {
    destroyed(this,this);
  }
  pbVar3 = *(byte **)(this_00 + 0x38);
  if (pbVar3 != (byte *)0x0) {
    if ((int)((uint)*pbVar3 << 0x1f) < 0) {
      iVar2 = 0x2ae4;
    }
    else {
      iVar2 = 0x2ea8;
    }
    if ((code *)**(undefined4 **)((int)&__DT_PLTGOT + iVar2) != (code *)0x0) {
      (*(code *)**(undefined4 **)((int)&__DT_PLTGOT + iVar2))(pbVar3,this);
    }
  }
  if (*(int *)(this_00 + 0x2c) != 0) {
    *(undefined4 *)(*(int *)(this_00 + 0x2c) + 8) = 0;
  }
  *(undefined4 *)(this_00 + 0x2c) = 0;
  if ((*(int *)(this_00 + 0x24) != 0) || (*(int *)(this_00 + 0x28) != 0)) {
    __aeabi_uidivmod(this,0x20c);
    puVar11 = &DAT_4178dafc + (extraout_r1 & 0xfffffffc);
    FUN_414de02c(auStack_44,puVar11);
    piVar7 = *(int **)(this_00 + 0x24);
    if (piVar7 != (int *)0x0) {
      piVar7[2] = piVar7[2] + 1;
      iVar2 = *(int *)(*piVar7 + 4);
      for (iVar12 = -1; pvVar10 = *(void **)(this_00 + 0x24), iVar12 < iVar2; iVar12 = iVar12 + 1) {
        piVar7 = (int *)FUN_415ae908(pvVar10,iVar12);
        while (iVar13 = *piVar7, iVar13 != 0) {
          if (*(int *)(iVar13 + 4) == 0) {
            *piVar7 = *(int *)(iVar13 + 0xc);
          }
          else {
            __aeabi_uidivmod(*(int *)(iVar13 + 4),0x20c);
            iVar4 = FUN_415ae3de(puVar11);
            if (*(int *)(iVar13 + 4) != 0) {
              iVar6 = *(int *)(iVar13 + 0x10);
              piVar8 = *(int **)(iVar13 + 0x14);
              *piVar8 = iVar6;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 0x14) = piVar8;
              }
            }
            *(undefined4 *)(iVar13 + 4) = 0;
            if (iVar4 != 0) {
              QMutex::unlock();
            }
            *piVar7 = *(int *)(iVar13 + 0xc);
            if ((int)((uint)*(byte *)(iVar13 + 0x27) << 0x19) < 0) {
              *(byte *)(iVar13 + 0x27) = *(byte *)(iVar13 + 0x27) & 0xbf;
              FUN_415a9e9e(auStack_44);
              FUN_415ae6ee(*(undefined4 *)(iVar13 + 8));
              FUN_415a9eb2(auStack_44);
            }
          }
          FUN_415ae7d4(iVar13);
        }
      }
      iVar2 = *(int *)((int)pvVar10 + 8) + -1;
      *(int *)((int)pvVar10 + 8) = iVar2;
      if (iVar2 == 0) {
        FUN_415ae69a(pvVar10);
        operator_delete(pvVar10);
      }
      else {
        *(undefined1 *)((int)pvVar10 + 4) = 1;
      }
      *(undefined4 *)(this_00 + 0x24) = 0;
    }
    local_40 = *(undefined4 **)(this_00 + 0x28);
    while (local_40 != (undefined4 *)0x0) {
      piVar7 = (int *)*local_40;
      pcVar9 = (code *)((undefined4 *)*piVar7)[0xb];
      pQVar5 = (QMetaObject *)(**(code **)*piVar7)(piVar7);
      QMetaObjectPrivate::signal((QMetaObjectPrivate *)&local_3c,pQVar5,local_40[9] & 0x7ffffff);
      (*pcVar9)(piVar7,(QMetaObjectPrivate *)&local_3c);
      __aeabi_uidivmod(piVar7,0x20c);
      local_40[5] = &local_40;
      iVar2 = FUN_415ae3de(puVar11,&DAT_4178dafc + (extraout_r1_00 & 0xfffffffc));
      if ((local_40 == (undefined4 *)0x0) || ((int *)*local_40 != piVar7)) {
        QMutex::unlock();
      }
      else {
        iVar12 = ((int *)*local_40)[1];
        local_40[1] = 0;
        iVar12 = *(int *)(iVar12 + 0x24);
        if (iVar12 != 0) {
          *(undefined1 *)(iVar12 + 5) = 1;
        }
        bVar1 = *(byte *)((int)local_40 + 0x27);
        uVar14 = bVar1 & 0x40;
        if ((bVar1 & 0x40) != 0) {
          *(byte *)((int)local_40 + 0x27) = bVar1 & 0xbf;
          uVar14 = local_40[2];
        }
        local_40 = (undefined4 *)local_40[4];
        if (iVar2 != 0) {
          QMutex::unlock();
        }
        if (uVar14 != 0) {
          if (local_40 != (undefined4 *)0x0) {
            local_40[5] = &local_40;
          }
          FUN_415a9e9e(auStack_44);
          FUN_415ae6ee(uVar14);
          FUN_415a9eb2(auStack_44);
        }
      }
    }
    FUN_415a9e9e(auStack_44);
  }
  if (*(int *)(*(int *)(this_00 + 0xc) + 0xc) != *(int *)(*(int *)(this_00 + 0xc) + 8)) {
    QObjectPrivate::deleteChildren();
  }
  qt_removeObject(this);
  if (*(int *)(this_00 + 8) != 0) {
    QObjectPrivate::setParent_helper(this_00,(QObject *)0x0);
  }
  FUN_415ae446(this + 4);
  return this;
}
