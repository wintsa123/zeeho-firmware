// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c1e0，操作全局量 LAB_4150c706，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150c692
// 地址：0x4150c692
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150c692(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 local_30;
  undefined4 auStack_2c [2];

  if (param_1 == param_3) {
    iVar1 = (int)param_2 - (int)param_4 >> 1;
  }
  else if (param_1 == (undefined2 *)0x0) {
LAB_4150c706:
    iVar1 = 1;
  }
  else if (param_3 == (undefined2 *)0x0) {
    iVar1 = -1;
  }
  else {
    if ((int)param_4 - (int)param_3 < (int)param_2 - (int)param_1) {
      puVar3 = (undefined2 *)(((int)param_4 - (int)param_3) + (int)param_1);
    }
    else {
      puVar3 = param_2;
    }
    local_30 = 0;
    auStack_2c[0] = 0;
    do {
      if (puVar3 <= param_1) {
        if (param_2 == param_1) {
          if (param_4 == param_3) {
            return 0;
          }
          return -1;
        }
        goto LAB_4150c706;
      }
      iVar1 = FUN_4150c1e0(*param_1,&local_30);
      param_1 = param_1 + 1;
      iVar2 = FUN_4150c1e0(*param_3,auStack_2c);
      iVar1 = iVar1 - iVar2;
      param_3 = param_3 + 1;
    } while (iVar1 == 0);
  }
  return iVar1;
}
