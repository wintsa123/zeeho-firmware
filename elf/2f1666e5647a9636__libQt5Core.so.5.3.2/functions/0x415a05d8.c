// 功能：实现 sizeOf：检查条件或比较数据并返回判断结果；调用 QMetaType::sizeOf、FUN_4159f700、FUN_4159fa20、FUN_4159f6ae、FUN_4159f6cc，按多分支选择处理路径，返回处理结果。
// 名称：sizeOf
// 地址：0x415a05d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::sizeOf(int) */

undefined4 __thiscall QMetaType::sizeOf(QMetaType *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;

  local_14 = param_1;
  switch(this) {
  case (QMetaType *)0x0:
  case (QMetaType *)0x2b:
  case (QMetaType *)0x2c:
    return 0;
  case (QMetaType *)0x1:
  case (QMetaType *)0x22:
  case (QMetaType *)0x25:
  case (QMetaType *)0x28:
    return 1;
  case (QMetaType *)0x2:
  case (QMetaType *)0x3:
  case (QMetaType *)0x8:
  case (QMetaType *)0x9:
  case (QMetaType *)0xa:
  case (QMetaType *)0xb:
  case (QMetaType *)0xc:
  case (QMetaType *)0xd:
  case (QMetaType *)0xf:
  case (QMetaType *)0x10:
  case (QMetaType *)0x11:
  case (QMetaType *)0x12:
  case (QMetaType *)0x1b:
  case (QMetaType *)0x1c:
  case (QMetaType *)0x1d:
  case (QMetaType *)0x1f:
  case (QMetaType *)0x20:
  case (QMetaType *)0x23:
  case (QMetaType *)0x26:
  case (QMetaType *)0x27:
  case (QMetaType *)0x30:
    return 4;
  case (QMetaType *)0x4:
  case (QMetaType *)0x5:
  case (QMetaType *)0x6:
  case (QMetaType *)0xe:
  case (QMetaType *)0x15:
  case (QMetaType *)0x16:
  case (QMetaType *)0x19:
  case (QMetaType *)0x1a:
  case (QMetaType *)0x2e:
  case (QMetaType *)0x2f:
    return 8;
  case (QMetaType *)0x7:
  case (QMetaType *)0x21:
  case (QMetaType *)0x24:
    return 2;
  case (QMetaType *)0x13:
  case (QMetaType *)0x14:
  case (QMetaType *)0x17:
  case (QMetaType *)0x18:
  case (QMetaType *)0x1e:
  case (QMetaType *)0x29:
  case (QMetaType *)0x2a:
  case (QMetaType *)0x2d:
    return 0x10;
  default:
    if ((int)this < 0x400) {
      return 0;
    }
    piVar1 = (int *)FUN_4159f700();
    local_14 = FUN_4159fa20();
    FUN_4159f6ae(&local_14);
    uVar3 = 0;
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      if (*(int *)(iVar2 + 4) < (int)(this + -0x3ff)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)((int)(this + -0x400) * 0x2c + iVar2 + *(int *)(iVar2 + 0xc) + 0x18);
      }
    }
    FUN_4159f6cc(&local_14);
    return uVar3;
  case (QMetaType *)0x40:
    uVar3 = FUN_4159f608(0x40);
    break;
  case (QMetaType *)0x41:
    uVar3 = FUN_4159f608(0x41);
    break;
  case (QMetaType *)0x42:
    uVar3 = FUN_4159f608(0x42);
    break;
  case (QMetaType *)0x43:
    uVar3 = FUN_4159f608(0x43);
    break;
  case (QMetaType *)0x44:
    uVar3 = FUN_4159f608(0x44);
    break;
  case (QMetaType *)0x45:
    uVar3 = FUN_4159f608(0x45);
    break;
  case (QMetaType *)0x46:
    uVar3 = FUN_4159f608(0x46);
    break;
  case (QMetaType *)0x47:
    uVar3 = FUN_4159f608(0x47);
    break;
  case (QMetaType *)0x48:
    uVar3 = FUN_4159f608(0x48);
    break;
  case (QMetaType *)0x49:
    uVar3 = FUN_4159f608(0x49);
    break;
  case (QMetaType *)0x4a:
    uVar3 = FUN_4159f608(0x4a);
    break;
  case (QMetaType *)0x4b:
    uVar3 = FUN_4159f608(0x4b);
    break;
  case (QMetaType *)0x4c:
    uVar3 = FUN_4159f608(0x4c);
    break;
  case (QMetaType *)0x4d:
    uVar3 = FUN_4159f608(0x4d);
    break;
  case (QMetaType *)0x4e:
    uVar3 = FUN_4159f608(0x4e);
    break;
  case (QMetaType *)0x4f:
    uVar3 = FUN_4159f608(0x4f);
    break;
  case (QMetaType *)0x50:
    uVar3 = FUN_4159f608(0x50);
    break;
  case (QMetaType *)0x51:
    uVar3 = FUN_4159f608(0x51);
    break;
  case (QMetaType *)0x52:
    uVar3 = FUN_4159f608(0x52);
    break;
  case (QMetaType *)0x53:
    uVar3 = FUN_4159f608(0x53);
    break;
  case (QMetaType *)0x54:
    uVar3 = FUN_4159f608(0x54);
    break;
  case (QMetaType *)0x55:
    uVar3 = FUN_4159f608(0x55);
    break;
  case (QMetaType *)0x56:
    uVar3 = FUN_4159f608(0x56);
    break;
  case (QMetaType *)0x79:
    if (qMetaTypeWidgetsHelper == 0) {
      return 0;
    }
    return *(undefined4 *)(qMetaTypeWidgetsHelper + 0x18);
  }
  return uVar3;
}
