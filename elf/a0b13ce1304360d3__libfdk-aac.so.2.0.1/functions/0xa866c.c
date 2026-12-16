// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a866c
// 地址：0xa866c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a866c(int *param_1,int *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  if (param_4 == 0) {
    if (param_1 != param_2) {
      memmove(param_1,param_2,param_3 << 2);
      return;
    }
  }
  else {
    iVar3 = (int)param_3 >> 2;
    if ((int)param_4 < 1) {
      param_4 = -param_4;
      if (0x1e < (int)param_4) {
        param_4 = 0x1f;
      }
      param_3 = param_3 & 3;
      if (param_3 != 0) {
        piVar1 = param_2;
        piVar4 = param_1;
        do {
          piVar2 = piVar4 + 1;
          *piVar4 = *piVar1 >> (param_4 & 0xff);
          piVar1 = piVar1 + 1;
          piVar4 = piVar2;
        } while (piVar2 != param_1 + param_3);
        param_2 = param_2 + param_3;
        param_1 = param_1 + param_3;
      }
      if (iVar3 != 0) {
        do {
          iVar3 = iVar3 + -1;
          *param_1 = *param_2 >> (param_4 & 0xff);
          param_1[1] = param_2[1] >> (param_4 & 0xff);
          param_1[2] = param_2[2] >> (param_4 & 0xff);
          param_1[3] = param_2[3] >> (param_4 & 0xff);
          param_2 = param_2 + 4;
          param_1 = param_1 + 4;
        } while (iVar3 != 0);
        return;
      }
    }
    else {
      if (0x1e < (int)param_4) {
        param_4 = 0x1f;
      }
      param_3 = param_3 & 3;
      if (param_3 != 0) {
        piVar1 = param_2;
        piVar4 = param_1;
        do {
          piVar2 = piVar4 + 1;
          *piVar4 = *piVar1 << (param_4 & 0xff);
          piVar1 = piVar1 + 1;
          piVar4 = piVar2;
        } while (piVar2 != param_1 + param_3);
        param_2 = param_2 + param_3;
        param_1 = param_1 + param_3;
      }
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_1 = *param_2 << (param_4 & 0xff);
        param_1[1] = param_2[1] << (param_4 & 0xff);
        param_1[2] = param_2[2] << (param_4 & 0xff);
        param_1[3] = param_2[3] << (param_4 & 0xff);
        param_1 = param_1 + 4;
        param_2 = param_2 + 4;
      }
    }
  }
  return;
}
