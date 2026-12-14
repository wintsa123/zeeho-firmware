// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001950c
// 地址：0x1950c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001950c(int *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *__s2;
  int iVar5;

  if (param_1 != (int *)0x0 && (param_2 != (char *)0x0 && param_3 != (char *)0x0)) {
    sVar1 = strlen(param_2);
    iVar5 = param_1[1];
    if (iVar5 != 0) {
      puVar4 = (undefined4 *)*param_1;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if ((int)(puVar4[2] << 0x1e) < 0) {
          __s2 = (char *)*puVar4;
          iVar2 = strcmp(param_2,__s2);
          if ((iVar2 == 0) && (iVar2 = strcmp(param_3,__s2 + sVar1 + 1), iVar2 == 0)) {
            return puVar4[1];
          }
        }
        puVar4 = puVar4 + 3;
      } while (iVar3 != iVar5);
    }
  }
  return 0;
}
