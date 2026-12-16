// 功能：实现 save：设置、写入或发送数据；调用 QMetaType::save、isRegistered、FUN_4159f700、FUN_4159fa20、FUN_4159f6ae，操作全局量 LAB_415a0354、LAB_415a0562，按多分支选择处理路径，包含循环遍历。
// 名称：save
// 地址：0x415a0136
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::save(QDataStream&, int, void const*) */

int QMetaType::save(QDataStream *param_1,int param_2,void *param_3)

{
  QDataStream *pQVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QMapNodeBase *this;
  Node *pNVar6;
  QMapNodeBase *pQVar7;
  Node *pNVar8;
  code *pcVar9;
  int iVar10;
  int local_24;
  void *pvStack_20;

  if ((param_3 == (void *)0x0) ||
     (pQVar1 = param_1, local_24 = param_2, pvStack_20 = param_3,
     iVar10 = isRegistered((QMetaType *)param_2,param_2), iVar10 == 0))
  goto switchD_415a0166_caseD_0;
  if (0x79 < (uint)param_2) {
switchD_415a0166_caseD_2c:
    piVar2 = (int *)FUN_4159f700();
    if (piVar2 != (int *)0x0) {
      local_24 = FUN_4159fa20();
      FUN_4159f6ae(&local_24);
      pcVar9 = *(code **)((param_2 + -0x400) * 0x2c + *piVar2 + *(int *)(*piVar2 + 0xc) + 8);
      FUN_4159f6cc(&local_24);
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)(param_1,param_3);
        return iVar10;
      }
    }
    goto switchD_415a0166_caseD_0;
  }
  switch(param_2) {
  case 0:
  case 0x1f:
  case 0x27:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    goto switchD_415a0166_caseD_0;
  case 1:
  case 0x22:
  case 0x25:
  case 0x28:
    QDataStream::operator<<(param_1,(int)*(char *)param_3);
    break;
  case 2:
  case 3:
    QDataStream::operator<<(param_1,*(int *)param_3);
    break;
  case 4:
  case 5:
    iVar3 = *(int *)param_3;
    iVar4 = *(int *)((int)param_3 + 4);
    goto LAB_415a0354;
  case 6:
    QDataStream::operator<<(param_1,*(double *)param_3);
    break;
  case 7:
    ::operator<<(param_1,*(undefined2 *)param_3);
    break;
  case 8:
    QDataStream::operator<<(param_1,*(int *)(*(int *)param_3 + 4));
    iVar3 = *(int *)param_3;
    this = (QMapNodeBase *)(iVar3 + 8);
    if (*(int *)(iVar3 + 0xc) != 0) {
      pQVar7 = *(QMapNodeBase **)(iVar3 + 0x14);
      while (this != pQVar7) {
        this = (QMapNodeBase *)QMapNodeBase::previousNode(this);
        pQVar1 = (QDataStream *)::operator<<(param_1,(QString *)(this + 0xc));
        ::operator<<(pQVar1,(QVariant *)(this + 0x10));
      }
    }
    break;
  case 9:
    iVar3 = 0;
    QDataStream::operator<<(param_1,*(int *)(*(int *)param_3 + 0xc) - *(int *)(*(int *)param_3 + 8))
    ;
    while( true ) {
      iVar4 = *(int *)param_3;
      if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar3) break;
      iVar5 = *(int *)(iVar4 + 8) + iVar3;
      iVar3 = iVar3 + 1;
      ::operator<<(param_1,*(QVariant **)(iVar4 + iVar5 * 4 + 0x10));
    }
    break;
  case 10:
    ::operator<<(param_1,param_3);
    break;
  case 0xb:
    iVar3 = 0;
    QDataStream::operator<<(param_1,*(int *)(*(int *)param_3 + 0xc) - *(int *)(*(int *)param_3 + 8))
    ;
    while( true ) {
      iVar4 = *(int *)param_3;
      if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar3) break;
      iVar5 = *(int *)(iVar4 + 8) + iVar3;
      iVar3 = iVar3 + 1;
      ::operator<<(param_1,(QString *)(iVar4 + 0x10 + iVar5 * 4));
    }
    break;
  case 0xc:
    ::operator<<(param_1,param_3);
    break;
  case 0xd:
    ::operator<<(param_1,param_3);
    break;
  case 0xe:
    ::operator<<(param_1,param_3);
    break;
  case 0xf:
    ::operator<<(param_1,param_3);
    break;
  case 0x10:
    ::operator<<(param_1,param_3);
    break;
  case 0x11:
    ::operator<<(param_1,param_3);
    break;
  case 0x12:
    ::operator<<(param_1,param_3);
    break;
  case 0x13:
    ::operator<<(param_1,param_3);
    break;
  case 0x14:
    ::operator<<(param_1,param_3);
    break;
  case 0x15:
    ::operator<<(param_1,param_3);
    break;
  case 0x16:
    ::operator<<(param_1,param_3);
    break;
  case 0x17:
    ::operator<<(param_1,param_3);
    break;
  case 0x18:
    ::operator<<(param_1,param_3);
    break;
  case 0x19:
    ::operator<<(param_1,param_3);
    break;
  case 0x1a:
    ::operator<<(param_1,param_3);
    break;
  case 0x1b:
    ::operator<<(param_1,param_3);
    break;
  case 0x1c:
    QDataStream::operator<<(param_1,*(int *)(*(int *)param_3 + 0xc));
    pNVar6 = *(Node **)param_3;
    iVar3 = 0;
    do {
      if (*(int *)(pNVar6 + 0x18) == iVar3) {
        return iVar10;
      }
      iVar3 = iVar3 + 1;
      pNVar8 = *(Node **)(*(int *)(pNVar6 + 4) + -4 + iVar3 * 4);
    } while (pNVar6 == pNVar8);
    do {
      pNVar6 = (Node *)QHashData::previousNode(pNVar6);
      pQVar1 = (QDataStream *)::operator<<(param_1,(QString *)(pNVar6 + 8));
      ::operator<<(pQVar1,(QVariant *)(pNVar6 + 0x10));
    } while (pNVar8 != pNVar6);
    break;
  case 0x1d:
    ::operator<<(param_1,param_3);
    break;
  case 0x1e:
    ::operator<<(param_1,param_3);
    break;
  case 0x20:
    iVar3 = *(int *)param_3;
    iVar4 = iVar3 >> 0x1f;
    goto LAB_415a0354;
  case 0x21:
  case 0x24:
    QDataStream::operator<<(param_1,*(short *)param_3);
    break;
  case 0x23:
    iVar3 = *(int *)param_3;
    iVar4 = 0;
LAB_415a0354:
    QDataStream::operator<<(param_1,CONCAT44(iVar4,iVar3));
    break;
  case 0x26:
    QDataStream::operator<<(param_1,*(float *)param_3);
    break;
  case 0x29:
    ::operator<<(param_1,param_3);
    break;
  default:
    goto switchD_415a0166_caseD_2c;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
    if (qMetaTypeGuiHelper != 0) {
      pcVar9 = *(code **)(param_2 * 0x24 + qMetaTypeGuiHelper + -0x8f8);
LAB_415a0562:
      (*pcVar9)(param_1,param_3,(&switchD_415a0166::switchdataD_415a0168)[param_2],pcVar9,pQVar1);
      return iVar10;
    }
    goto switchD_415a0166_caseD_0;
  case 0x79:
    if (qMetaTypeWidgetsHelper != 0) {
      pcVar9 = *(code **)(qMetaTypeWidgetsHelper + 8);
      goto LAB_415a0562;
    }
switchD_415a0166_caseD_0:
    iVar10 = 0;
  }
  return iVar10;
}
