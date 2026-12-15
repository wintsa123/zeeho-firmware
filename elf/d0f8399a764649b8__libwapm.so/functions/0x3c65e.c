// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN_0003c022，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c65e
// 地址：0x3c65e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c65e(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = param_1;
  if (param_1 != param_2) {
    while (piVar1 = piVar2 + 2, param_2 != piVar1) {
      iVar3 = *piVar1;
      if (iVar3 < *param_1) {
        iVar4 = piVar2[3];
        if (param_1 != piVar1) {
          memmove(param_1 + 2,param_1,(int)piVar1 - (int)param_1);
        }
        *param_1 = iVar3;
        param_1[1] = iVar4;
        piVar2 = piVar1;
      }
      else {
        FUN_0003c022();
        piVar2 = piVar1;
      }
    }
  }
  return;
}
