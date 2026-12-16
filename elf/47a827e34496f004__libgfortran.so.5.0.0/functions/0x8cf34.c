// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ce4c，操作全局量 LAB_0008cf9a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0008cf34
// 地址：0x8cf34
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0008cf34(int param_1)

{
  int iVar1;
  uint uVar2;

  FUN_0008ce4c();
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xfe;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  if (0x2f < iVar1) {
    if (iVar1 != 0x3b) goto switchD_0008cf6c_caseD_b;
LAB_0008cf9a:
    *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) | 1;
    FUN_0008ce4c(param_1);
    return 0;
  }
  switch(iVar1) {
  case 0xd:
    iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    if (iVar1 != 10) break;
  case 10:
    *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 0x80;
    if ((*(byte *)(param_1 + 0xc9) & 2) == 0) {
      return *(byte *)(param_1 + 0xc9) & 2;
    }
    do {
      while( true ) {
        iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        if (iVar1 == -1) {
          return 0xffffffff;
        }
        if (iVar1 != 0x21) break;
        do {
          iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
        } while (iVar1 != -1 && iVar1 != 10);
        if (iVar1 == -1) {
          return 0xffffffff;
        }
      }
    } while ((iVar1 - 9U < 0x18) && ((int)((0x800013U >> (iVar1 - 9U & 0xff)) << 0x1f) < 0));
    break;
  case 0x21:
    if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1e) < 0) {
      do {
        iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
      } while (iVar1 != -1 && iVar1 != 10);
      uVar2 = 0xffffffff;
      if (iVar1 != -1) {
        uVar2 = 0;
      }
      return uVar2;
    }
    break;
  case 0x2c:
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x7c) == 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x1d4) = 0x2c;
      return 0;
    }
    goto LAB_0008cf9a;
  case 0x2f:
    *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 0x40;
    return 0;
  }
switchD_0008cf6c_caseD_b:
  *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar1;
  return 0;
}
