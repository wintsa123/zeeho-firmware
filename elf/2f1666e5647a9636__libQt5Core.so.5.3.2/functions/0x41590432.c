// 功能：实现 insert：设置、写入或发送数据；调用 QJsonObject::insert、remove、detach、size、QJsonValue::QJsonValue，操作全局量 LAB_415904aa，根据条件分支处理，包含循环遍历。
// 名称：insert
// 地址：0x41590432
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::insert(QString const&, QJsonValue const&) */

QString * QJsonObject::insert(QString *param_1,QJsonValue *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int *in_r2;
  int iVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  QJsonValue *in_r3;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  undefined2 *puVar11;
  int iVar12;
  bool bVar13;
  byte local_3a;
  char local_39;
  QJsonValue aQStack_38 [12];
  uint local_2c;

  if (*(int *)(in_r3 + 0xc) == 0x80) {
    remove((QString *)param_2);
    detach((QJsonObject *)param_2,0);
    uVar2 = size((QJsonObject *)param_2);
    *(QJsonValue **)param_1 = param_2;
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  else {
    QJsonValue::QJsonValue(aQStack_38,in_r3);
    iVar3 = FUN_4158f3f8(aQStack_38,&local_3a);
    iVar8 = *in_r2;
    iVar5 = *(int *)(iVar8 + 4);
    iVar12 = iVar5 + 2;
    if (iVar5 < 0x8000) {
      puVar9 = (ushort *)(iVar8 + *(int *)(iVar8 + 0xc));
      puVar6 = puVar9 + iVar5;
      do {
        if (puVar6 <= puVar9) {
          iVar5 = 1;
          goto LAB_415904aa;
        }
        uVar1 = *puVar9;
        puVar9 = puVar9 + 1;
      } while (uVar1 < 0x100);
    }
    iVar12 = iVar12 * 2;
    iVar5 = 0;
LAB_415904aa:
    iVar8 = (iVar12 + 3U & 0xfffffffc) + 4;
    detach((QJsonObject *)param_2,iVar3 + iVar8 + 4);
    if (*(uint *)(*(int *)(param_2 + 4) + 4) >> 1 == 0) {
      *(undefined4 *)(*(int *)(param_2 + 4) + 8) = 0xc;
    }
    local_39 = '\0';
    uVar2 = FUN_4158ef62();
    if (local_39 != '\0') {
      uVar10 = *(uint *)(*(int *)param_2 + 0xc);
      *(uint *)(*(int *)param_2 + 0xc) = uVar10 & 0x80000000 | uVar10 + 1 & 0x7fffffff;
    }
    iVar12 = FUN_4158ede2(*(undefined4 *)(param_2 + 4),iVar3 + iVar8,uVar2,1,local_39);
    if (iVar12 == 0) {
      detach((QJsonObject *)param_2,0);
      uVar2 = size((QJsonObject *)param_2);
      *(QJsonValue **)param_1 = param_2;
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    else {
      iVar12 = *(int *)(param_2 + 4);
      puVar4 = (uint *)FUN_4158f640(iVar12,uVar2);
      *puVar4 = (*puVar4 & 0xfffffff8 | local_2c) & 0xffffffe7 | iVar5 << 4 | (uint)local_3a << 3;
      iVar12 = FUN_4158f4d0(aQStack_38,(int)puVar4 + (iVar8 - iVar12));
      *puVar4 = *puVar4 & 0x1f | iVar12 << 5;
      iVar12 = *in_r2;
      uVar10 = *(uint *)(iVar12 + 4);
      if (iVar5 == 0) {
        iVar5 = *(int *)(iVar12 + 0xc);
        puVar4[1] = uVar10;
        memcpy(puVar4 + 2,(void *)(iVar5 + iVar12),uVar10 << 1);
        iVar5 = *(int *)(*in_r2 + 4);
        bVar13 = iVar5 << 0x1f < 0;
        if (bVar13) {
          iVar5 = (int)puVar4 + iVar5 * 2;
        }
        if (bVar13) {
          *(undefined2 *)(iVar5 + 8) = 0;
        }
      }
      else {
        iVar5 = *(int *)(iVar12 + 0xc);
        *(short *)(puVar4 + 1) = (short)uVar10;
        puVar11 = (undefined2 *)(iVar12 + iVar5);
        for (puVar7 = (undefined1 *)((int)puVar4 + 6);
            (int)(puVar7 + (-6 - (int)puVar4)) < *(int *)(*in_r2 + 4); puVar7 = puVar7 + 1) {
          *puVar7 = (char)*puVar11;
          puVar11 = puVar11 + 1;
        }
        for (; ((uint)puVar7 & 3) != 0; puVar7 = puVar7 + 1) {
          *puVar7 = 0;
        }
      }
      if (iVar3 != 0) {
        FUN_4158f50a(aQStack_38,(int)puVar4 + iVar8,local_3a);
      }
      uVar10 = *(uint *)(*(int *)param_2 + 0xc) & 0x7fffffff;
      if ((0x20 < uVar10) && (*(uint *)(*(int *)(param_2 + 4) + 4) >> 2 <= uVar10)) {
        compact((QJsonObject *)param_2);
      }
      *(QJsonValue **)param_1 = param_2;
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    QJsonValue::~QJsonValue(aQStack_38);
  }
  return param_1;
}
