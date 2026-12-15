// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006aca4、FUN_0006a35c、FUN_0006ade8，操作全局量 DAT_000d6508，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006ad64
// 地址：0x6ad64
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ad64(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if (*param_1 != 2) {
      iVar2 = FUN_0006aca4(1,0,0,param_2,DAT_000d6508,0,param_3);
      piVar4 = (int *)param_1[0xf];
      if ((int *)param_1[0xf] == (int *)0x0) {
        param_1[0xf] = iVar2;
        return 0;
      }
      do {
        piVar3 = piVar4;
        piVar4 = (int *)*piVar3;
      } while (piVar4 != (int *)0x0);
      *piVar3 = iVar2;
      return 0;
    }
    piVar4 = param_1;
    iVar2 = param_2;
    iVar1 = FUN_0006a35c(param_2);
    if (iVar1 != 0) {
      iVar2 = FUN_0006ade8(param_1,iVar1,param_2,0,piVar4,iVar2);
      if (-1 < iVar2) {
        (*xmlFree)(iVar1);
        return 0;
      }
      (*xmlFree)();
    }
  }
  return 0xffffffff;
}
