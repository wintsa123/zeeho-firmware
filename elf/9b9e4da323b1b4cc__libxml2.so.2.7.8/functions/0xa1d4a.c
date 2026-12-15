// 功能：实现 xmlStreamPop：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xffffffff，返回处理结果。
// 名称：xmlStreamPop
// 地址：0xa1d4a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlStreamPop(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    do {
      iVar2 = param_1[4];
      if (param_1[7] == iVar2) {
        param_1[7] = -1;
      }
      if (iVar2 != 0) {
        param_1[4] = iVar2 + -1;
      }
      iVar2 = param_1[2];
      while ((iVar2 = iVar2 + -1, -1 < iVar2 && (param_1[4] < *(int *)(param_1[5] + iVar2 * 8 + 4)))
            ) {
        param_1[2] = param_1[2] + -1;
      }
      param_1 = (int *)*param_1;
      uVar1 = 0;
    } while (param_1 != (int *)0x0);
  }
  return uVar1;
}
