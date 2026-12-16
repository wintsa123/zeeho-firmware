// 功能：实现 construct：处理相关业务逻辑；调用 QMetaType::construct、FUN_415a5224、FUN_415a4d18、FUN_415a43c4、FUN_415a4560，操作全局量 LAB_415a35a2、LAB_415a35ee，按多分支选择处理路径，读写参数对象字段。
// 名称：construct
// 地址：0x415a3458
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::construct(int, void*, void const*) */

void * QMetaType::construct(int param_1,void *param_2,void *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 local_1c [2];

  if (param_2 == (void *)0x0) {
    return (void *)0x0;
  }
  switch(param_1) {
  case 0:
  case 0x2b:
    break;
  case 1:
  case 0x22:
  case 0x25:
    if (param_3 == (void *)0x0) {
      return param_2;
    }
    uVar3 = *(undefined1 *)param_3;
    goto LAB_415a35a2;
  case 2:
  case 3:
  case 0x1f:
  case 0x20:
  case 0x23:
  case 0x27:
    if (param_3 == (void *)0x0) {
      return param_2;
    }
    goto LAB_415a35ee;
  case 4:
  case 5:
    if (param_3 == (void *)0x0) {
      return param_2;
    }
    uVar5 = *(undefined4 *)((int)param_3 + 4);
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    *(undefined4 *)((int)param_2 + 4) = uVar5;
    return param_2;
  case 6:
    if (param_3 == (void *)0x0) {
      return param_2;
    }
    uVar5 = *(undefined4 *)((int)param_3 + 4);
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    *(undefined4 *)((int)param_2 + 4) = uVar5;
    return param_2;
  case 7:
    if (param_3 == (void *)0x0) {
      *(undefined2 *)param_2 = 0;
      return param_2;
    }
    goto LAB_415a3598;
  case 8:
    param_2 = (void *)FUN_415a5224(param_2);
    break;
  case 9:
    param_2 = (void *)FUN_415a4d18(param_2);
    break;
  case 10:
    param_2 = (void *)FUN_415a43c4(param_2);
    break;
  case 0xb:
    param_2 = (void *)FUN_415a4560(param_2);
    break;
  case 0xc:
    param_2 = (void *)FUN_415a4368(param_2);
    break;
  case 0xd:
    param_2 = (void *)FUN_415a430c(param_2);
    break;
  case 0xe:
    param_2 = (void *)FUN_415a38e6(param_2);
    break;
  case 0xf:
    if (param_3 == (void *)0x0) {
      uVar5 = 0xffffffff;
      goto LAB_415a35f6;
    }
LAB_415a35ee:
    uVar5 = *(undefined4 *)param_3;
LAB_415a35f6:
    *(undefined4 *)param_2 = uVar5;
    return param_2;
  case 0x10:
    param_2 = (void *)FUN_415a3fac(param_2);
    break;
  case 0x11:
    param_2 = (void *)FUN_415a3ff2(param_2);
    break;
  case 0x12:
    param_2 = (void *)FUN_415a4038(param_2);
    break;
  case 0x13:
    param_2 = (void *)FUN_415a3908(param_2);
    break;
  case 0x14:
    param_2 = (void *)FUN_415a3926(param_2);
    break;
  case 0x15:
    param_2 = (void *)FUN_415a3942(param_2);
    break;
  case 0x16:
    param_2 = (void *)FUN_415a395c(param_2);
    break;
  case 0x17:
    param_2 = (void *)FUN_415a3978(param_2);
    break;
  case 0x18:
    param_2 = (void *)FUN_415a3992(param_2);
    break;
  case 0x19:
    param_2 = (void *)FUN_415a39ae(param_2);
    break;
  case 0x1a:
    param_2 = (void *)FUN_415a39c2(param_2);
    break;
  case 0x1b:
    param_2 = (void *)FUN_415a407e(param_2);
    break;
  case 0x1c:
    param_2 = (void *)FUN_415a4d9c(param_2);
    break;
  case 0x1d:
    param_2 = (void *)FUN_415a40c6(param_2);
    break;
  case 0x1e:
    param_2 = (void *)FUN_415a39d8(param_2);
    break;
  case 0x21:
    if (param_3 == (void *)0x0) {
      return param_2;
    }
    uVar4 = *(undefined2 *)param_3;
    goto LAB_415a3590;
  case 0x24:
    if (param_3 == (void *)0x0) {
      return param_2;
    }
LAB_415a3598:
    uVar4 = *(undefined2 *)param_3;
LAB_415a3590:
    *(undefined2 *)param_2 = uVar4;
    return param_2;
  case 0x26:
    if (param_3 == (void *)0x0) {
      return param_2;
    }
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
    return param_2;
  case 0x28:
    if (param_3 == (void *)0x0) {
      return param_2;
    }
    uVar3 = *(undefined1 *)param_3;
LAB_415a35a2:
    *(undefined1 *)param_2 = uVar3;
    return param_2;
  case 0x29:
    param_2 = (void *)FUN_415a3a9e(param_2);
    break;
  case 0x2a:
    param_2 = (void *)FUN_415a39f6(param_2);
    break;
  case 0x2c:
    return (void *)0x0;
  case 0x2d:
    param_2 = (void *)FUN_415a410e(param_2);
    break;
  case 0x2e:
    param_2 = (void *)FUN_415a4154(param_2);
    break;
  case 0x2f:
    param_2 = (void *)FUN_415a419a(param_2);
    break;
  case 0x30:
    param_2 = (void *)FUN_415a41e0(param_2);
    break;
  default:
    if (param_1 < 0x400) {
      return param_2;
    }
    piVar1 = (int *)FUN_4159f700();
    local_1c[0] = FUN_4159fa20();
    FUN_4159f6ae(local_1c);
    if ((piVar1 == (int *)0x0) || (iVar2 = *piVar1, *(int *)(iVar2 + 4) < param_1 + -0x3ff)) {
      FUN_4159f6cc(local_1c);
      return (void *)0x0;
    }
    pcVar6 = *(code **)((param_1 + -0x400) * 0x2c + iVar2 + *(int *)(iVar2 + 0xc) + 0x10);
    FUN_4159f6cc(local_1c);
    param_2 = (void *)(*pcVar6)(param_2,param_3);
    break;
  case 0x40:
    param_2 = (void *)FUN_4159f5a8(0x40,param_2,param_3);
    break;
  case 0x41:
    param_2 = (void *)FUN_4159f5a8(0x41,param_2,param_3);
    break;
  case 0x42:
    param_2 = (void *)FUN_4159f5a8(0x42,param_2,param_3);
    break;
  case 0x43:
    param_2 = (void *)FUN_4159f5a8(0x43,param_2,param_3);
    break;
  case 0x44:
    param_2 = (void *)FUN_4159f5a8(0x44,param_2,param_3);
    break;
  case 0x45:
    param_2 = (void *)FUN_4159f5a8(0x45,param_2,param_3);
    break;
  case 0x46:
    param_2 = (void *)FUN_4159f5a8(0x46,param_2,param_3);
    break;
  case 0x47:
    param_2 = (void *)FUN_4159f5a8(0x47,param_2,param_3);
    break;
  case 0x48:
    param_2 = (void *)FUN_4159f5a8(0x48,param_2,param_3);
    break;
  case 0x49:
    param_2 = (void *)FUN_4159f5a8(0x49,param_2,param_3);
    break;
  case 0x4a:
    param_2 = (void *)FUN_4159f5a8(0x4a,param_2,param_3);
    break;
  case 0x4b:
    param_2 = (void *)FUN_4159f5a8(0x4b,param_2,param_3);
    break;
  case 0x4c:
    param_2 = (void *)FUN_4159f5a8(0x4c,param_2,param_3);
    break;
  case 0x4d:
    param_2 = (void *)FUN_4159f5a8(0x4d,param_2,param_3);
    break;
  case 0x4e:
    param_2 = (void *)FUN_4159f5a8(0x4e,param_2,param_3);
    break;
  case 0x4f:
    param_2 = (void *)FUN_4159f5a8(0x4f,param_2,param_3);
    break;
  case 0x50:
    param_2 = (void *)FUN_4159f5a8(0x50,param_2,param_3);
    break;
  case 0x51:
    param_2 = (void *)FUN_4159f5a8(0x51,param_2,param_3);
    break;
  case 0x52:
    param_2 = (void *)FUN_4159f5a8(0x52,param_2,param_3);
    break;
  case 0x53:
    param_2 = (void *)FUN_4159f5a8(0x53,param_2,param_3);
    break;
  case 0x54:
    param_2 = (void *)FUN_4159f5a8(0x54,param_2,param_3);
    break;
  case 0x55:
    param_2 = (void *)FUN_4159f5a8(0x55,param_2,param_3);
    break;
  case 0x56:
    param_2 = (void *)FUN_4159f5a8(0x56,param_2,param_3);
    break;
  case 0x79:
    if (qMetaTypeWidgetsHelper == 0) {
      return (void *)0x0;
    }
    param_2 = (void *)(**(code **)(qMetaTypeWidgetsHelper + 0x10))(param_2);
  }
  return param_2;
}
