// 功能：实现 canConvert：转换、编码或序列化数据；调用 QVariant::canConvert、FUN_415b7044、QMetaType::hasRegisteredConverterFunction、FUN_415b70d0、FUN_415b731c，操作全局量 LAB_415b42fc、LAB_415b44da，按多分支选择处理路径，包含循环遍历。
// 名称：canConvert
// 地址：0x415b42d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::canConvert(int) const */

uint __thiscall QVariant::canConvert(QVariant *this,int param_1)

{
  int iVar1;
  int extraout_r1;
  undefined4 *puVar2;
  uint uVar3;
  QMetaType *this_00;
  bool bVar4;
  undefined8 uVar5;
  QMetaType aQStack_48 [32];
  int local_28;
  int local_24;
  undefined4 *local_1c;

  if (param_1 == 9) {
    uVar3 = *(uint *)(this + 8);
    if ((uVar3 & 0x3ffffffd) == 9) {
      return 1;
    }
    iVar1 = FUN_415b7044();
LAB_415b42fc:
    iVar1 = QMetaType::hasRegisteredConverterFunction(uVar3 & 0x3fffffff,iVar1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  else if ((param_1 == 0x1c) || (param_1 == 8)) {
    uVar3 = *(uint *)(this + 8);
    if ((uVar3 & 0x3fffffff) == 8) {
      return 1;
    }
    if ((uVar3 & 0x3fffffff) == 0x1c) {
      return 1;
    }
    iVar1 = FUN_415b70d0();
    goto LAB_415b42fc;
  }
  uVar5 = FUN_415b731c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if (param_1 == (int)uVar5) {
    uVar3 = *(uint *)(this + 8);
    iVar1 = FUN_415b715c();
    uVar5 = QMetaType::hasRegisteredConverterFunction(uVar3 & 0x3fffffff,iVar1);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      return 1;
    }
  }
  if ((0x3ff < (*(uint *)(this + 8) & 0x3fffffff)) || (0x3ff < param_1)) {
    uVar5 = QMetaType::hasRegisteredConverterFunction(*(uint *)(this + 8) & 0x3fffffff,param_1);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      return 1;
    }
  }
  if ((*(uint *)(this + 8) & 0x3fffffff) == 0x26) {
    this_00 = (QMetaType *)0x6;
  }
  else {
    this_00 = (QMetaType *)(*(uint *)(this + 8) & 0x3fffffff);
    if (this_00 == (QMetaType *)0x28) {
      this_00 = (QMetaType *)0x3;
    }
    else if (this_00 == (QMetaType *)0x22) {
      this_00 = (QMetaType *)0x3;
    }
  }
  if (param_1 == 0x28) {
    param_1 = 3;
  }
  else if (param_1 == 0x26) {
    param_1 = 6;
  }
  if ((QMetaType *)param_1 == this_00) {
    return 1;
  }
  if (param_1 < 0) {
    return 0;
  }
  if (0x3ff < param_1) {
    uVar5 = QMetaType::typeFlags((QMetaType *)param_1,iVar1);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 << 0x1b < 0) {
      if (this_00 == (QMetaType *)0x2d) {
        return 1;
      }
      if ((QMetaType *)0x1e < this_00) {
switchD_415b441c_caseD_2:
        if (this_00 == (QMetaType *)0x4b) {
          return 1;
        }
        goto switchD_415b441c_caseD_3;
      }
      param_1 = 2;
LAB_415b44da:
      return (uint)((1 << ((uint)this_00 & 0xff) & *(uint *)(&UNK_4168be68 + param_1 * 4)) != 0);
    }
    puVar2 = *(undefined4 **)this;
LAB_415b1ed8:
    QMetaType::QMetaType(aQStack_48,param_1);
    iVar1 = QMetaType::typeFlags(this_00,extraout_r1);
    if (iVar1 << 0x1c < 0) {
      if (local_24 << 0x17 < 0) {
        local_28 = QMetaType::flagsExtended();
      }
      if (local_28 << 0x1c < 0) {
        if (puVar2 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)(**(code **)*puVar2)(puVar2);
          if (local_24 << 0x16 < 0) {
            local_1c = (undefined4 *)QMetaType::metaObjectExtended();
          }
          uVar3 = 0;
          if (puVar2 == (undefined4 *)0x0) goto LAB_415b1f12;
          if (local_1c != (undefined4 *)QObject::staticMetaObject) {
            do {
              if (local_1c == puVar2) goto LAB_415b1f0c;
              puVar2 = (undefined4 *)*puVar2;
            } while (puVar2 != (undefined4 *)0x0);
            uVar3 = 0;
            goto LAB_415b1f12;
          }
        }
LAB_415b1f0c:
        uVar3 = 1;
        goto LAB_415b1f12;
      }
    }
    uVar3 = 0;
LAB_415b1f12:
    FUN_415a4534(aQStack_48);
    return uVar3;
  }
  if (this_00 == (QMetaType *)0x2d) {
    if (6 < param_1) {
      if ((QMetaType *)0x1e < (QMetaType *)(param_1 + -10)) {
        return 0;
      }
      param_1 = 1 << ((uint)(param_1 + -10) & 0xff) & 0x5fc00001;
    }
    if ((QMetaType *)param_1 == (QMetaType *)0x0) {
      return 0;
    }
    return 1;
  }
  if (this_00 < (QMetaType *)0x1f) {
    if (param_1 < 0x1f) {
      if (((QMetaType *)param_1 == (QMetaType *)&DAT_0000000a) && (this_00 == (QMetaType *)0xb)) {
        bVar4 = *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8) == 1;
        goto LAB_415b4482;
      }
      goto LAB_415b44da;
    }
    if (0x4b < param_1) {
      return 0;
    }
    if (param_1 < 0x40) goto LAB_415b4544;
  }
  else {
    if (0x4b < param_1) {
      return 0;
    }
    if (param_1 < 0x40) {
      if (param_1 < 0xd) {
        if (param_1 < 2) {
          return 0;
        }
        switch(param_1) {
        case 2:
          goto switchD_415b441c_caseD_2;
        case 3:
        case 4:
        case 5:
switchD_415b441c_caseD_3:
          if (this_00 + -0x20 <= (QMetaType *)&DAT_00000005) {
            return 1;
          }
          if (this_00 == (QMetaType *)0x28) {
            return 1;
          }
          goto LAB_415b4462;
        default:
          goto LAB_415b43c4;
        case 10:
          if (this_00 == (QMetaType *)0x40) {
            return 1;
          }
          bVar4 = ((uint)this_00 & 0xfffffff7) == 0x43;
          break;
        case 0xc:
          bVar4 = this_00 == (QMetaType *)0x43;
        }
        goto LAB_415b4482;
      }
LAB_415b4544:
      if ((QMetaType *)param_1 != (QMetaType *)0x27) {
        if (param_1 < 0x28) {
          if ((QMetaType *)0x5 < (QMetaType *)(param_1 + -0x20)) {
            return 0;
          }
        }
        else if ((QMetaType *)param_1 != (QMetaType *)0x28) {
          return 0;
        }
        if ((1 << ((uint)this_00 & 0xff) & 0x14faU) != 0) {
          return 1;
        }
        if (this_00 == (QMetaType *)0x2) {
          return 1;
        }
LAB_415b4462:
        uVar3 = QMetaType::typeFlags(this_00,iVar1);
        return (uVar3 & 0x1f) >> 4;
      }
      puVar2 = *(undefined4 **)this;
      param_1 = 0x27;
      goto LAB_415b1ed8;
    }
  }
  switch(param_1) {
  case 0x40:
    bVar4 = this_00 == (QMetaType *)&DAT_0000000a;
    break;
  case 0x41:
    if (this_00 == (QMetaType *)0x49) {
      return 1;
    }
    bVar4 = ((uint)this_00 & 0xfffffffb) == 0x42;
    break;
  case 0x42:
    uVar3 = (uint)this_00 & 0xfffffffd;
    goto LAB_415b4472;
  case 0x43:
    if (this_00 == (QMetaType *)&DAT_0000000a) {
      return 1;
    }
    if (this_00 == (QMetaType *)0xc) {
      return 1;
    }
    bVar4 = this_00 == (QMetaType *)0x42;
    break;
  default:
LAB_415b43c4:
    return 0;
  case 0x46:
    uVar3 = (uint)this_00 & 0xfffffff7;
LAB_415b4472:
    bVar4 = uVar3 == 0x41;
    break;
  case 0x49:
    if (this_00 == (QMetaType *)0x41) {
      return 1;
    }
    bVar4 = this_00 == (QMetaType *)0x46;
    break;
  case 0x4b:
    bVar4 = ((uint)this_00 & 0xfffffff7) == 2;
  }
LAB_415b4482:
  return (uint)bVar4;
}
