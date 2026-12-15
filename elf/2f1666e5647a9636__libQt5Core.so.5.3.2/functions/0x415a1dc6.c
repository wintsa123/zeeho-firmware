// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 QMetaType::destroy、FUN_415a3ab6、FUN_415a3abe、FUN_415a3ac6、FUN_415a3ace，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：destroy
// 地址：0x415a1dc6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::destroy(int, void*) */

void QMetaType::destroy(int param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_14;

  switch(param_1) {
  case 0:
  case 0x2b:
  case 0x2c:
    break;
  case 1:
    FUN_415a3ab6(param_2);
    break;
  case 2:
    FUN_415a3abe(param_2);
    break;
  case 3:
    FUN_415a3ac6(param_2);
    break;
  case 4:
    FUN_415a3ace(param_2);
    break;
  case 5:
    FUN_415a3ad6(param_2);
    break;
  case 6:
    FUN_415a3ade(param_2);
    break;
  case 7:
    FUN_415a3b2e(param_2);
    break;
  case 8:
    FUN_415a4dfc(param_2);
    break;
  case 9:
    FUN_415a45c0(param_2);
    break;
  case 10:
    FUN_415a4454(param_2);
    break;
  case 0xb:
    FUN_415a4546(param_2);
    break;
  case 0xc:
    FUN_415a4420(param_2);
    break;
  case 0xd:
    FUN_415a4436(param_2);
    break;
  case 0xe:
    FUN_415a3b36(param_2);
    break;
  case 0xf:
    FUN_415a3b3e(param_2);
    break;
  case 0x10:
    FUN_415a41f4(param_2);
    break;
  case 0x11:
    FUN_415a420e(param_2);
    break;
  case 0x12:
    FUN_415a4228(param_2);
    break;
  case 0x13:
    FUN_415a3b46(param_2);
    break;
  case 0x14:
    FUN_415a3b4e(param_2);
    break;
  case 0x15:
    FUN_415a3b56(param_2);
    break;
  case 0x16:
    FUN_415a3b5e(param_2);
    break;
  case 0x17:
    FUN_415a3b66(param_2);
    break;
  case 0x18:
    FUN_415a3b6e(param_2);
    break;
  case 0x19:
    FUN_415a3b76(param_2);
    break;
  case 0x1a:
    FUN_415a3b7e(param_2);
    break;
  case 0x1b:
    FUN_415a4242(param_2);
    break;
  case 0x1c:
    FUN_415a460c(param_2);
    break;
  case 0x1d:
    FUN_415a425c(param_2);
    break;
  case 0x1e:
    FUN_415a3b86(param_2);
    break;
  case 0x1f:
    FUN_415a3b26(param_2);
    break;
  case 0x20:
    FUN_415a3ae6(param_2);
    break;
  case 0x21:
    FUN_415a3aee(param_2);
    break;
  case 0x22:
    FUN_415a3af6(param_2);
    break;
  case 0x23:
    FUN_415a3afe(param_2);
    break;
  case 0x24:
    FUN_415a3b06(param_2);
    break;
  case 0x25:
    FUN_415a3b0e(param_2);
    break;
  case 0x26:
    FUN_415a3b16(param_2);
    break;
  case 0x27:
    FUN_415a3bac(param_2);
    break;
  case 0x28:
    FUN_415a3b1e(param_2);
    break;
  case 0x29:
    FUN_415a3b8e(param_2);
    break;
  case 0x2a:
    FUN_415a3ba4(param_2);
    break;
  case 0x2d:
    FUN_415a4276(param_2);
    break;
  case 0x2e:
    FUN_415a4290(param_2);
    break;
  case 0x2f:
    FUN_415a42aa(param_2);
    break;
  case 0x30:
    FUN_415a42c4(param_2);
    break;
  default:
    if (0x3ff < param_1) {
      piVar1 = (int *)FUN_4159f700();
      local_14 = FUN_4159fa20();
      FUN_4159f6ae(&local_14);
      if ((piVar1 == (int *)0x0) || (iVar2 = *piVar1, *(int *)(iVar2 + 4) < param_1 + -0x3ff)) {
        FUN_4159f6cc(&local_14);
      }
      else {
        pcVar3 = *(code **)((param_1 + -0x400) * 0x2c + iVar2 + *(int *)(iVar2 + 0xc) + 4);
        FUN_4159f6cc(&local_14);
        (*pcVar3)(param_2);
      }
    }
    break;
  case 0x40:
    FUN_4159f580(0x40);
    break;
  case 0x41:
    FUN_4159f580(0x41);
    break;
  case 0x42:
    FUN_4159f580(0x42);
    break;
  case 0x43:
    FUN_4159f580(0x43);
    break;
  case 0x44:
    FUN_4159f580(0x44);
    break;
  case 0x45:
    FUN_4159f580(0x45);
    break;
  case 0x46:
    FUN_4159f580(0x46);
    break;
  case 0x47:
    FUN_4159f580(0x47);
    break;
  case 0x48:
    FUN_4159f580(0x48);
    break;
  case 0x49:
    FUN_4159f580(0x49);
    break;
  case 0x4a:
    FUN_4159f580(0x4a);
    break;
  case 0x4b:
    FUN_4159f580(0x4b);
    break;
  case 0x4c:
    FUN_4159f580(0x4c);
    break;
  case 0x4d:
    FUN_4159f580(0x4d);
    break;
  case 0x4e:
    FUN_4159f580(0x4e);
    break;
  case 0x4f:
    FUN_4159f580(0x4f);
    break;
  case 0x50:
    FUN_4159f580(0x50);
    break;
  case 0x51:
    FUN_4159f580(0x51);
    break;
  case 0x52:
    FUN_4159f580(0x52);
    break;
  case 0x53:
    FUN_4159f580(0x53);
    break;
  case 0x54:
    FUN_4159f580(0x54);
    break;
  case 0x55:
    FUN_4159f580(0x55);
    break;
  case 0x56:
    FUN_4159f580(0x56);
    break;
  case 0x79:
    if (qMetaTypeWidgetsHelper != 0) {
      (**(code **)(qMetaTypeWidgetsHelper + 4))(param_2);
    }
  }
  return;
}
