// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff。
// 名称：FUN_0008bf4c
// 地址：0x8bf4c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0008bf4c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *param_2;
  if (param_1 < iVar3) {
    param_3 = 0;
  }
  else {
    if (1 < param_3) {
      iVar1 = 1;
      piVar2 = param_2;
      while( true ) {
        if ((iVar3 <= param_1) && (param_1 < piVar2[1])) {
          return iVar1;
        }
        iVar1 = iVar1 + 1;
        if (param_3 == iVar1) break;
        piVar2 = piVar2 + 1;
        iVar3 = *piVar2;
      }
    }
    if (param_1 < param_2[param_3 + 0x3fffffff]) {
      param_3 = 0;
    }
  }
  return param_3;
}
