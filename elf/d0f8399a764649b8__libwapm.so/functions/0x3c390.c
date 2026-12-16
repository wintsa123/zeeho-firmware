// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003baee、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c390
// 地址：0x3c390
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c390(double *param_1,double *param_2)

{
  double *pdVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double *pdVar6;

  pdVar1 = param_1;
  if (param_1 != param_2) {
    while (pdVar6 = pdVar1 + 2, param_2 != pdVar6) {
      if (*param_1 <= *pdVar6) {
        FUN_0003baee(pdVar6);
        pdVar1 = pdVar6;
      }
      else {
        uVar2 = *(undefined4 *)pdVar6;
        uVar3 = *(undefined4 *)((int)pdVar1 + 0x14);
        uVar4 = *(undefined4 *)(pdVar1 + 3);
        uVar5 = *(undefined4 *)((int)pdVar1 + 0x1c);
        if (param_1 != pdVar6) {
          memmove(param_1 + 2,param_1,(int)pdVar6 - (int)param_1);
        }
        *(undefined4 *)param_1 = uVar2;
        *(undefined4 *)((int)param_1 + 4) = uVar3;
        *(undefined4 *)(param_1 + 1) = uVar4;
        *(undefined4 *)((int)param_1 + 0xc) = uVar5;
        pdVar1 = pdVar6;
      }
    }
  }
  return;
}
