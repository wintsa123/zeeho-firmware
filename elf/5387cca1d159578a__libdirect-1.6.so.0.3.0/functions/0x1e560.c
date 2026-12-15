// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_malloc、FUN_0001e4a8、FUN_0001e4f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e560
// 地址：0x1e560
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int * FUN_0001e560(undefined4 param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  if (param_2 == (int *)0x0) {
    *param_5 = 1;
    param_2 = direct_malloc(0x14);
    param_2[3] = param_3;
    param_2[4] = param_4;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  else if (param_3 == param_2[3]) {
    param_2[4] = param_4;
  }
  else {
    if (param_3 - param_2[3] < 0) {
      if ((int *)param_2[1] == (int *)0x0) {
        *param_5 = 1;
        puVar2 = direct_malloc(0x14);
        *puVar2 = 0;
        iVar3 = *param_2;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = param_3;
        puVar2[4] = param_4;
        *param_2 = iVar3 + -1;
        param_2[1] = (int)puVar2;
      }
      else {
        iVar4 = *(int *)param_2[1];
        piVar1 = (int *)FUN_0001e560();
        iVar3 = *piVar1;
        param_2[1] = (int)piVar1;
        if (iVar3 != iVar4 && iVar3 != 0) {
          *param_2 = *param_2 + -1;
        }
      }
    }
    else if ((int *)param_2[2] == (int *)0x0) {
      *param_5 = 1;
      puVar2 = direct_malloc(0x14);
      *puVar2 = 0;
      iVar3 = *param_2;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_3;
      puVar2[4] = param_4;
      param_2[2] = (int)puVar2;
      *param_2 = iVar3 + 1;
    }
    else {
      iVar4 = *(int *)param_2[2];
      piVar1 = (int *)FUN_0001e560();
      iVar3 = *piVar1;
      param_2[2] = (int)piVar1;
      if (iVar3 != iVar4 && iVar3 != 0) {
        *param_2 = *param_2 + 1;
      }
    }
    if ((*param_5 != 0) && (2 < *param_2 + 1U)) {
      if (*param_2 < -1) {
        if (0 < *(int *)param_2[1]) {
          iVar3 = FUN_0001e4a8();
          param_2[1] = iVar3;
        }
        piVar1 = (int *)FUN_0001e4f0(param_2);
        return piVar1;
      }
      if (*(int *)param_2[2] < 0) {
        iVar3 = FUN_0001e4f0();
        param_2[2] = iVar3;
      }
      piVar1 = (int *)FUN_0001e4a8(param_2);
      return piVar1;
    }
  }
  return param_2;
}
