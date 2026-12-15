// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ce4c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008d088
// 地址：0x8d088
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0008d088(int param_1)

{
  int iVar1;

switchD_0008d0b6_caseD_a:
  FUN_0008ce4c(param_1);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  switch(iVar1) {
  case 10:
  case 0xd:
    goto switchD_0008d0b6_caseD_a;
  default:
    goto switchD_0008d0b6_caseD_b;
  case 0x21:
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xc9) << 0x1e)) goto switchD_0008d0b6_caseD_b;
    do {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x1b8))(param_1);
    } while (iVar1 != -1 && iVar1 != 10);
    if (iVar1 != -1) goto switchD_0008d0b6_caseD_a;
    break;
  case 0x2c:
    if ((int)((uint)*(byte *)(param_1 + 0xc9) << 0x1f) < 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x1d4) = 0x2c;
      return 0;
    }
    iVar1 = FUN_0008ce4c(param_1);
    if (iVar1 != -1) {
      if (iVar1 != 0xd && iVar1 != 10) {
        return 0;
      }
      goto switchD_0008d0b6_caseD_a;
    }
    break;
  case 0x2f:
    *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 0x40;
    return 0;
  }
  return 0xffffffff;
switchD_0008d0b6_caseD_b:
  *(int *)(*(int *)(param_1 + 0x9c) + 0x1d4) = iVar1;
  return 0;
}
