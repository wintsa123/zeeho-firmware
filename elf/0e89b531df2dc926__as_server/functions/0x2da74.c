// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "main"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002da74
// 地址：0x2da74
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002da74(int param_1,char *param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = strcmp(param_2,"main");
  if (iVar2 == 0) {
    piVar3 = *(int **)(param_1 + 0x10);
  }
  else {
    iVar2 = strcmp(param_2,"alternative");
    if (iVar2 == 0) {
      piVar3 = *(int **)(param_1 + 0x14);
    }
    else {
      iVar2 = strcmp(param_2,"auxiliary");
      if (iVar2 != 0) {
        return 0xffffdce0;
      }
      piVar3 = *(int **)(param_1 + 0x18);
    }
  }
  uVar1 = (**(code **)(*piVar3 + 0x40))(piVar3,param_3);
  *param_4 = uVar1;
  return 0;
}
