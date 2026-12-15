// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "main"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002da0c
// 地址：0x2da0c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002da0c(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    piVar2 = *(int **)(param_1 + 0x10);
  }
  else {
    iVar1 = strcmp(param_2,"alternative");
    if (iVar1 == 0) {
      piVar2 = *(int **)(param_1 + 0x14);
    }
    else {
      iVar1 = strcmp(param_2,"auxiliary");
      if (iVar1 != 0) {
        return 0xffffdce0;
      }
      piVar2 = *(int **)(param_1 + 0x18);
    }
  }
  uVar3 = (**(code **)(*piVar2 + 0x30))(piVar2,param_3);
  *param_4 = uVar3;
  return 0;
}
