// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003b9ba、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c33c
// 地址：0x3c33c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c33c(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;

  pfVar2 = param_1;
  if (param_1 != param_2) {
    while (pfVar1 = pfVar2 + 2, param_2 != pfVar1) {
      fVar4 = *pfVar1;
      if (*param_1 <= fVar4) {
        FUN_0003b9ba();
        pfVar2 = pfVar1;
      }
      else {
        fVar3 = pfVar2[3];
        if (param_1 != pfVar1) {
          memmove(param_1 + 2,param_1,(int)pfVar1 - (int)param_1);
        }
        *param_1 = fVar4;
        param_1[1] = fVar3;
        pfVar2 = pfVar1;
      }
    }
  }
  return;
}
