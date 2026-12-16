// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0009a1f0
// 地址：0x9a1f0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009a1f0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_1 + -1;
  while( true ) {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    if (iVar2 < 0) break;
    iVar1 = (iVar2 >> 1) * 0xc;
    if (iVar2 << 0x1f < 0) {
      *(undefined4 *)(*param_2 + iVar1 + 4) = param_3;
    }
    else {
      *(undefined4 *)(*param_2 + iVar1) = param_3;
    }
  }
  *param_1 = 0xffffffff;
  return;
}
