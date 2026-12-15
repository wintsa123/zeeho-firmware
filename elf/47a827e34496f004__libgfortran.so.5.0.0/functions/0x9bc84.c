// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000941a4、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009bc84
// 地址：0x9bc84
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009bc84(int param_1,int param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar2 = FUN_000941a4();
  sVar1 = 0;
  if (iVar2 != 0) {
    sVar1 = param_3;
  }
  if (((iVar2 != 0 && param_3 != 0) && -1 < (int)sVar1) &&
     (param_2 = param_2 - param_3, -1 < param_2)) {
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x1cc) != 4) {
      memset((void *)(iVar2 + param_2),0x20,param_3);
      return;
    }
    iVar4 = 0;
    puVar3 = (undefined4 *)(iVar2 + param_2 * 4);
    do {
      iVar4 = iVar4 + 1;
      *puVar3 = 0x20;
      puVar3 = puVar3 + 1;
    } while (iVar4 < (int)param_3);
    return;
  }
  return;
}
