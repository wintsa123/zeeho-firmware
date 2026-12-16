// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415b1a04、FUN_415b19b0、QMetaType::typeFlags、QMetaType::sizeOf、QString::toIntegral_helper，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_415b1b4e
// 地址：0x415b1b4e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415b1b4e(uint *param_1,bool *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  bool *pbStack_14;
  undefined4 uStack_10;

  *param_2 = true;
  uStack_10 = param_4;
  switch((QMetaType *)(param_1[2] & 0x3fffffff)) {
  case (QMetaType *)0x1:
    puVar5 = (undefined4 *)(uint)(byte)*param_1;
    break;
  case (QMetaType *)0x2:
  case (QMetaType *)0x4:
  case (QMetaType *)0x6:
  case (QMetaType *)0x20:
  case (QMetaType *)0x21:
  case (QMetaType *)0x22:
  case (QMetaType *)0x26:
  case (QMetaType *)0x28:
  case (QMetaType *)0x2d:
    puVar5 = (undefined4 *)FUN_415b1a04(param_1,param_2,param_3,param_4);
    return puVar5;
  case (QMetaType *)0x3:
  case (QMetaType *)0x5:
  case (QMetaType *)0x23:
  case (QMetaType *)0x24:
  case (QMetaType *)0x25:
    puVar5 = (undefined4 *)FUN_415b19b0(param_1,param_2,param_3,param_4);
    return puVar5;
  case (QMetaType *)0x7:
    puVar5 = (undefined4 *)(uint)(ushort)*param_1;
    break;
  default:
    uVar6 = QMetaType::typeFlags((QMetaType *)(param_1[2] & 0x3fffffff),(int)param_2);
    if ((int)uVar6 << 0x1b < 0) {
      uVar4 = QMetaType::sizeOf((QMetaType *)(param_1[2] & 0x3fffffff),
                                (int)((ulonglong)uVar6 >> 0x20));
      switch(uVar4) {
      case 1:
        if ((int)((uint)*(byte *)((int)param_1 + 0xb) << 0x19) < 0) {
          bVar1 = **(byte **)*param_1;
        }
        else {
          bVar1 = (byte)*param_1;
        }
        puVar5 = (undefined4 *)(uint)bVar1;
        break;
      case 2:
        if ((int)((uint)*(byte *)((int)param_1 + 0xb) << 0x19) < 0) {
          uVar2 = **(ushort **)*param_1;
        }
        else {
          uVar2 = (ushort)*param_1;
        }
        puVar5 = (undefined4 *)(uint)uVar2;
        break;
      default:
        goto switchD_415b1be0_caseD_3;
      case 4:
        puVar5 = (undefined4 *)*param_1;
        if ((int)((uint)*(byte *)((int)param_1 + 0xb) << 0x19) < 0) {
          puVar5 = *(undefined4 **)*puVar5;
        }
        break;
      case 8:
        if ((int)((uint)*(byte *)((int)param_1 + 0xb) << 0x19) < 0) {
          puVar5 = (undefined4 *)**(uint **)*param_1;
        }
        else {
          puVar5 = (undefined4 *)*param_1;
        }
      }
    }
    else {
switchD_415b1be0_caseD_3:
      puVar5 = (undefined4 *)0x0;
      *param_2 = false;
    }
    break;
  case (QMetaType *)0xa:
    uVar3 = *param_1;
    puVar5 = (undefined4 *)
             QString::toIntegral_helper
                       ((QChar *)(uVar3 + *(int *)(uVar3 + 0xc)),*(uint *)(uVar3 + 4),param_2,10);
    return puVar5;
  case (QMetaType *)0xc:
    pbStack_14 = param_2;
    QByteArray::nulTerminated();
    puVar5 = (undefined4 *)
             QLocaleData::bytearrayToUnsLongLong(pbStack_14 + *(int *)(pbStack_14 + 0xc),10,param_2)
    ;
    FUN_414d7bbc(&pbStack_14);
    return puVar5;
  }
  return puVar5;
}
