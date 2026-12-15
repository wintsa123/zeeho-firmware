// 功能：实现 errorString：输出日志或调试信息；调用 QUrl::errorString、FUN_415668ac、FUN_41563d30、QString::arg、FUN_414d7bdc，使用字符串 "; source was ""，并访问全局量 LAB_41564634，按多分支选择处理路径。
// 名称：errorString
// 地址：0x415645f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::errorString() const */

void QUrl::errorString(void)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 *in_r0;
  uint uVar3;
  int *in_r1;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined1 *local_3c;
  uint local_38;
  undefined1 *local_34;
  undefined *local_30;
  undefined4 uStack_2c;
  undefined *local_28;
  undefined4 uStack_24;

  if (*in_r1 == 0) {
    *in_r0 = QArrayData::shared_null;
    return;
  }
  local_3c = QArrayData::shared_null;
  local_38 = 0;
  uVar3 = FUN_415668ac(*in_r1,(QString *)&local_3c,&local_38);
  if (uVar3 == 0) {
    *in_r0 = QArrayData::shared_null;
    goto LAB_41564634;
  }
  if (local_38 < *(uint *)(local_3c + 4)) {
    lVar6 = FUN_41563d30();
  }
  else {
    lVar6 = (ulonglong)local_38 << 0x20;
  }
  uVar4 = (undefined4)lVar6;
  if (0x805 < uVar3) {
    if (uVar3 != 0x4000) {
      if (uVar3 < 0x4001) {
        if (uVar3 == 0x1001) {
          local_34 = &DAT_4167f91c;
        }
        else {
          if (uVar3 == 0x2000) {
            local_28 = &DAT_4167f958;
            QString::arg((QString *)&local_34,&local_28,uVar4,0,0x20);
            goto LAB_41564804;
          }
          local_34 = &DAT_4167f8b8;
        }
      }
      else if (uVar3 == 0x13e00) {
        local_34 = &DAT_4167fa9c;
      }
      else {
        if (uVar3 != 0x13f00) {
          local_28 = &DAT_4167fa2c;
          QString::arg((QString *)&local_34,&local_28,uVar4,0,0x20);
          goto LAB_41564804;
        }
        local_34 = &DAT_4167fb14;
      }
      goto LAB_41564758;
    }
    local_28 = &DAT_4167f9c0;
    QString::arg((QString *)&local_34,&local_28,uVar4,0,0x20);
    goto LAB_41564804;
  }
  if (uVar3 < 0x800) {
    if (uVar3 == 0x200) {
      local_28 = &DAT_4167f560;
      QString::arg((QString *)&local_34,&local_28,uVar4,0,0x20);
    }
    else if (uVar3 == 0x400) {
      local_28 = &DAT_4167f5d4;
      QString::arg((QString *)&local_34,&local_28,uVar4,0,0x20);
    }
    else {
      local_28 = &DAT_4167f4f4;
      QString::arg((QString *)&local_34,&local_28,uVar4,0,0x20);
    }
    goto LAB_41564804;
  }
  switch(uVar3) {
  case 0x801:
    local_34 = QArrayData::shared_null;
    break;
  case 0x802:
    local_34 = &DAT_4167f724;
    break;
  case 0x803:
    local_28 = &DAT_4167f760;
    QString::arg((QString *)&local_34,&local_28,uVar4,0,0x20);
    goto LAB_41564804;
  case 0x804:
    local_28 = &DAT_4167f7d8;
    QString::arg((QString *)&local_34,&local_28,uVar4,0,0x20);
LAB_41564804:
    FUN_414d7bdc(&local_28);
    break;
  case 0x805:
    local_34 = &DAT_4167f85c;
    break;
  default:
    if ((int)((ulonglong)lVar6 >> 0x20) != -1) {
      local_28 = &DAT_4167f644;
      QString::arg((QString *)&local_34,&local_28,uVar4,0,0x20);
      goto LAB_41564804;
    }
    local_34 = &DAT_4167f6b4;
  }
LAB_41564758:
  FUN_414dabe4(&local_28,"; source was \"");
  local_30 = local_28;
  uStack_2c = uStack_24;
  QString::append((QString *)&local_34,local_28,uStack_24);
  QString::append((QString *)&local_34,(QString *)&local_3c);
  FUN_414dabe4(&local_30,&DAT_4167f176);
  local_28 = local_30;
  uStack_24 = uStack_2c;
  QString::append((QString *)&local_34,local_30,uStack_2c);
  if ((int)((uint)*(byte *)(*in_r1 + 0x28) << 0x1f) < 0) {
    FUN_41563d3a((QString *)&local_34," scheme = ",*in_r1 + 8);
  }
  bVar1 = *(byte *)(*in_r1 + 0x28);
  userInfo(&local_28);
  if ((bVar1 & 6) != 0) {
    FUN_41563d3a((QString *)&local_34," userinfo = ",&local_28);
  }
  FUN_414d7bdc(&local_28);
  if ((int)((uint)*(byte *)(*in_r1 + 0x28) << 0x1c) < 0) {
    FUN_41563d3a((QString *)&local_34," host = ",*in_r1 + 0x14);
  }
  iVar5 = *(int *)(*in_r1 + 4);
  QString::number((int)&local_28,iVar5);
  if (iVar5 != -1) {
    FUN_41563d3a((QString *)&local_34," port = ",&local_28);
  }
  FUN_414d7bdc(&local_28);
  if (*(int *)(*(int *)(*in_r1 + 0x18) + 4) != 0) {
    FUN_41563d3a((QString *)&local_34," path = ",*in_r1 + 0x18);
  }
  if ((int)((uint)*(byte *)(*in_r1 + 0x28) << 0x19) < 0) {
    FUN_41563d3a((QString *)&local_34," query = ",*in_r1 + 0x1c);
  }
  if (*(char *)(*in_r1 + 0x28) < '\0') {
    FUN_41563d3a((QString *)&local_34," fragment = ",*in_r1 + 0x20);
  }
  iVar5 = QString::endsWith((QString *)&local_34,0x2c,1);
  if (iVar5 != 0) {
    QString::chop((QString *)&local_34,1);
  }
  puVar2 = local_34;
  local_34 = QArrayData::shared_null;
  *in_r0 = puVar2;
  FUN_414d7bdc((QString *)&local_34);
LAB_41564634:
  FUN_414d7bdc((QString *)&local_3c);
  return;
}
