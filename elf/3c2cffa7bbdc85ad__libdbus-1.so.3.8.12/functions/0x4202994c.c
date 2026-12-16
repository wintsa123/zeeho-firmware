// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c6b8、FUN_4202c7b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202994c
// 地址：0x4202994c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
FUN_4202994c(int *param_1,code *param_2,code *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 != (code *)0x0) {
    iVar1 = FUN_4202c6b8();
    while (iVar1 != 0) {
      iVar4 = *param_1;
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = (*param_2)(*(undefined4 *)(iVar1 + 8),param_5);
      if (iVar3 == iVar4) {
        iVar3 = 0;
      }
      if (iVar2 == 0) {
        iVar2 = FUN_4202c6b8(param_1);
        if (iVar1 == iVar2) {
          return 0;
        }
        while( true ) {
          while( true ) {
            iVar3 = *(int *)(iVar2 + 4);
            if (iVar3 != *param_1) break;
            (*param_3)(*(undefined4 *)(iVar2 + 8),param_5);
            iVar2 = 0;
          }
          (*param_3)();
          if (iVar3 == iVar1) break;
          iVar2 = iVar3;
        }
        return 0;
      }
      iVar1 = iVar3;
    }
  }
  if (param_1[2] != 0) {
    FUN_4202c7b8(param_1,param_1[2],param_1[4]);
  }
  if ((code *)param_1[5] != (code *)0x0) {
    (*(code *)param_1[5])(param_1[4]);
  }
  param_1[1] = (int)param_2;
  param_1[2] = (int)param_3;
  param_1[3] = param_4;
  param_1[4] = param_5;
  param_1[5] = param_6;
  return 1;
}
