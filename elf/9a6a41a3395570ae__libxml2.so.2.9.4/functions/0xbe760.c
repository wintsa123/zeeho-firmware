// 功能：实现 xmlStreamPop：处理相关业务逻辑；操作全局量 LAB_000be76a，根据条件分支处理，包含循环遍历，使用常量 0xffffffff。
// 名称：xmlStreamPop
// 地址：0xbe760
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlStreamPop(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  do {
    while( true ) {
      iVar1 = param_1[4];
      if (param_1[7] == iVar1) {
        param_1[7] = -1;
      }
      if (iVar1 != 0) {
        param_1[4] = iVar1 + -1;
      }
      iVar1 = param_1[2];
      if (-1 < iVar1 + -1) break;
LAB_000be76a:
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
    iVar2 = iVar1 + -1;
    do {
      iVar1 = iVar1 + -1;
      if (*(int *)(param_1[5] + 4 + iVar2 * 8) <= param_1[4]) goto LAB_000be76a;
      bVar3 = iVar2 != 0;
      param_1[2] = iVar1;
      iVar2 = iVar2 + -1;
    } while (bVar3);
    param_1 = (int *)*param_1;
    if (param_1 == (int *)0x0) {
      return 0;
    }
  } while( true );
}
