// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41c9dcdc，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41c9dc50
// 地址：0x41c9dc50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41c9dc50(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  do {
    switch(*param_2) {
    case 4:
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
    case 1:
    case 2:
    case 3:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x25:
    case 0x26:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x43:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      iVar2 = *(int *)(param_1 + 0x11c);
      if (0x800 < iVar2) {
        return;
      }
      goto LAB_41c9dcdc;
    default:
      return;
    case 7:
    case 8:
    case 0x33:
      param_2 = (undefined4 *)param_2[3];
      break;
    case 0x23:
    case 0x24:
      if (*(int *)param_2[2] == 5) {
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
      }
      iVar2 = *(int *)(param_1 + 0x11c);
      if (0x800 < iVar2) {
        return;
      }
LAB_41c9dcdc:
      uVar1 = param_2[2];
      *(int *)(param_1 + 0x11c) = iVar2 + 1;
      FUN_41c9dc50(param_1,uVar1,param_3,iVar2 + 1,param_4);
      FUN_41c9dc50(param_1,param_2[3]);
      *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + -1;
      return;
    case 0x2c:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      param_2 = (undefined4 *)param_2[2];
    }
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}
