// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048ef0、FUN_0005380c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004933c
// 地址：0x4933c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0004933c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x28bc) == 0) {
    iVar4 = -100;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x10);
    if (0 < iVar4) {
      iVar2 = 0;
      iVar3 = param_1;
      do {
        iVar1 = FUN_00048ef0(*(undefined1 *)(*(int *)(iVar3 + 0x18) + 3),*(int *)(iVar3 + 0x18) + 5,
                             param_3);
        if (iVar1 != 0) {
          iVar4 = FUN_0005380c(param_1,iVar2,param_2,param_4,param_5,param_6,param_7,param_8,param_9
                              );
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = *(int *)(param_1 + 0x10);
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0xf4;
      } while (iVar2 < iVar4);
    }
    iVar4 = 0;
  }
  return iVar4;
}
