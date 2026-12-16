// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41b6ee5c_1，按多分支选择处理路径，读写参数对象字段，使用常量 0x41b7e3cb、0x41b81781。
// 名称：FUN_41b8016e
// 地址：0x41b8016e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8016e(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;

  puVar1 = (undefined1 *)0x0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  switch((char)param_1[0x11]) {
  case '\0':
    break;
  case '\x01':
    piVar2 = *(int **)(*param_1 + 0x14);
    param_1[2] = *piVar2;
    param_1[3] = piVar2[2];
    param_1[4] = piVar2[3];
    iVar3 = piVar2[5];
    param_1[5] = piVar2[4];
    param_1[6] = iVar3;
    goto switchD_41b80184_default;
  case '\x02':
  case '\x03':
  case '\x04':
    puVar1 = *(undefined1 **)(*(int *)(*param_1 + 0x14) + 4);
    break;
  case '\x05':
    puVar1 = &LAB_41b6ee5c_1;
    if (param_1[0x13] == 0) {
      puVar1 = (undefined1 *)0x0;
    }
    break;
  default:
    goto switchD_41b80184_default;
  }
  param_1[2] = (int)puVar1;
switchD_41b80184_default:
  if ((param_1[2] == 0) || (iVar3 = param_1[0x10], iVar3 == 0)) {
    param_1[1] = param_1[2];
    return;
  }
  if ((int)((uint)*(byte *)(iVar3 + 0x38) << 0x1e) < 0) {
    if ((*(int *)(iVar3 + 0x2c) < *(int *)(iVar3 + 0x24)) ||
       (*(int *)(iVar3 + 0x30) < *(int *)(iVar3 + 0x28))) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0x41b7e3cb;
    }
  }
  else {
    iVar3 = 0x41b81781;
  }
  param_1[1] = iVar3;
  return;
}
