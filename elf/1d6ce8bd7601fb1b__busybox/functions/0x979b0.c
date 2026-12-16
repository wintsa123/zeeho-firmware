// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008ba20，操作全局量 LAB_000979c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000979b0
// 地址：0x979b0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000979b0(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_0008b934(param_2);
  if (iVar1 == 0) {
LAB_000979c2:
    iVar3 = -1;
  }
  else {
    iVar4 = 0;
    iVar3 = -1;
    for (; *param_1 != '\0'; param_1 = param_1 + iVar2 + 1) {
      iVar2 = FUN_0008ba20(param_1,param_2,iVar1);
      if (iVar2 == 0) {
        if (param_1[iVar1] == '\0') {
          return iVar4;
        }
        if (iVar3 != -1) goto LAB_000979c2;
        iVar3 = iVar4;
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_0008b934(param_1);
    }
  }
  return iVar3;
}
