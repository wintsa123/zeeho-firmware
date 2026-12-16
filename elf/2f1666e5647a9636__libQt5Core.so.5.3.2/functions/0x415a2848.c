// 功能：实现 load：查询、读取或获取所需数据；调用 QMetaType::load、isRegistered、FUN_415a50d0、FUN_415a4c1c、FUN_415a46e0，操作全局量 LAB_415a2bd4，按多分支选择处理路径，读写参数对象字段。
// 名称：load
// 地址：0x415a2848
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::load(QDataStream&, int, void*) */

int QMetaType::load(QDataStream *param_1,int param_2,void *param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  QDataStream *local_28;
  int iStack_24;
  void *pvStack_20;

  if ((param_3 == (void *)0x0) ||
     (local_28 = param_1, iStack_24 = param_2, pvStack_20 = param_3,
     iVar3 = isRegistered((QMetaType *)param_2,param_2), iVar3 == 0)) goto switchD_415a2878_caseD_0;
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
    goto switchD_415a2878_caseD_0;
  case 1:
    QDataStream::operator>>(param_1,(signed *)&local_28);
    *(bool *)param_3 = local_28._0_1_ != (signed)0x0;
    break;
  case 2:
  case 3:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 4:
  case 5:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 6:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 7:
    ::operator>>(param_1,param_3);
    break;
  case 8:
    FUN_415a50d0(param_1,param_3);
    break;
  case 9:
    FUN_415a4c1c(param_1,param_3);
    break;
  case 10:
    ::operator>>(param_1,param_3);
    break;
  case 0xb:
    FUN_415a46e0(param_1,param_3);
    break;
  case 0xc:
    ::operator>>(param_1,param_3);
    break;
  case 0xd:
    ::operator>>(param_1,param_3);
    break;
  case 0xe:
    ::operator>>(param_1,param_3);
    break;
  case 0xf:
    ::operator>>(param_1,param_3);
    break;
  case 0x10:
    ::operator>>(param_1,param_3);
    break;
  case 0x11:
    ::operator>>(param_1,param_3);
    break;
  case 0x12:
    ::operator>>(param_1,param_3);
    break;
  case 0x13:
    ::operator>>(param_1,param_3);
    break;
  case 0x14:
    ::operator>>(param_1,param_3);
    break;
  case 0x15:
    ::operator>>(param_1,param_3);
    break;
  case 0x16:
    ::operator>>(param_1,param_3);
    break;
  case 0x17:
    ::operator>>(param_1,param_3);
    break;
  case 0x18:
    ::operator>>(param_1,param_3);
    break;
  case 0x19:
    ::operator>>(param_1,param_3);
    break;
  case 0x1a:
    ::operator>>(param_1,param_3);
    break;
  case 0x1b:
    ::operator>>(param_1,param_3);
    break;
  case 0x1c:
    FUN_415a4848(param_1,param_3);
    break;
  case 0x1d:
    ::operator>>(param_1,param_3);
    break;
  case 0x1e:
    ::operator>>(param_1,param_3);
    break;
  case 0x20:
  case 0x23:
    QDataStream::operator>>(param_1,(longlong *)&local_28);
    *(QDataStream **)param_3 = local_28;
    break;
  case 0x21:
  case 0x24:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 0x22:
  case 0x25:
  case 0x28:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 0x26:
    QDataStream::operator>>(param_1,param_3);
    break;
  case 0x29:
    ::operator>>(param_1,param_3);
    break;
  default:
    piVar1 = (int *)FUN_4159f700();
    if (piVar1 != (int *)0x0) {
      local_28 = (QDataStream *)FUN_4159fa20();
      FUN_4159f6ae(&local_28);
      pcVar2 = *(code **)((param_2 + -0x400) * 0x2c + *piVar1 + *(int *)(*piVar1 + 0xc) + 0xc);
      FUN_4159f6cc(&local_28);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,param_3);
        return iVar3;
      }
    }
    goto switchD_415a2878_caseD_0;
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
      pcVar2 = *(code **)(param_2 * 0x24 + qMetaTypeGuiHelper + -0x8f4);
LAB_415a2bd4:
      (*pcVar2)(param_1,param_3);
      return iVar3;
    }
    goto switchD_415a2878_caseD_0;
  case 0x79:
    if (qMetaTypeWidgetsHelper != 0) {
      pcVar2 = *(code **)(qMetaTypeWidgetsHelper + 0xc);
      goto LAB_415a2bd4;
    }
switchD_415a2878_caseD_0:
    iVar3 = 0;
  }
  return iVar3;
}
