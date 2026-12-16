// 功能：QTimer：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415dbc98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall QTimer::qt_metacall(QTimer *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  QTimer QVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;

  puVar6 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 4) {
      FUN_415dbc08(this,0,iVar1,param_4,puVar6);
    }
LAB_415dbcba:
    return iVar1 + -4;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 4) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_415dbcba;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      puVar5 = (uint *)*param_4;
      if (iVar1 == 1) {
        setInterval(this,*puVar5);
      }
      else {
        if (iVar1 == 3) {
          QVar2 = (QTimer)((byte)this[0x14] & 0xf3 | (byte)((*puVar5 & 3) << 2));
        }
        else {
          if (iVar1 != 0) goto switchD_415dbcdc_default;
          QVar2 = (QTimer)((byte)this[0x14] & 0xfe | (byte)*puVar5 & 1);
        }
        this[0x14] = QVar2;
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_415dbcdc_default;
  }
  puVar5 = (uint *)*param_4;
  switch(iVar1) {
  case 0:
    bVar3 = (byte)this[0x14] & 1;
    break;
  case 1:
    uVar4 = *(uint *)(this + 0xc);
    goto LAB_415dbcf2;
  case 2:
    uVar4 = remainingTime(this);
    *puVar5 = uVar4;
    goto switchD_415dbcdc_default;
  case 3:
    uVar4 = ((byte)this[0x14] & 0xf) >> 2;
LAB_415dbcf2:
    *puVar5 = uVar4;
    goto switchD_415dbcdc_default;
  case 4:
    bVar3 = (byte)~(byte)((uint)*(undefined4 *)(this + 8) >> 0x18) >> 7;
    break;
  default:
    goto switchD_415dbcdc_default;
  }
  *(byte *)puVar5 = bVar3;
switchD_415dbcdc_default:
  return iVar1 + -5;
}
