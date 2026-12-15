// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013b30
// 地址：0x13b30
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00013b30(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  do {
    pcVar4 = *(char **)(param_1 + 0xc);
    if (pcVar4 == *(char **)(param_1 + 8)) {
      iVar2 = FUN_00012f48(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      pcVar4 = *(char **)(param_1 + 0xc);
    }
    *(char **)(param_1 + 0xc) = pcVar4 + 1;
    *pcVar4 = *param_2;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  return uVar3;
}
