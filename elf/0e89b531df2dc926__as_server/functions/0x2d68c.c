// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、FUN_0002bbf4，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002d68c
// 地址：0x2d68c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d68c(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint local_28;
  undefined4 local_24;

  iVar3 = 4;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServerVolumeSetting.cpp",&DAT_0003fa3c,
               0x21a,"path id:%d\n",param_2);
  uVar2 = 1;
  do {
    if ((param_2 & uVar2) != 0) {
      FUN_0002bbf4(DAT_00058574,uVar2,1,param_3);
    }
    iVar3 = iVar3 + -1;
    uVar2 = uVar2 << 1;
  } while (iVar3 != 0);
  local_28 = param_2;
  local_24 = param_3;
  iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x5017,&local_28,8);
  uVar1 = 0;
  if (iVar3 != 0) {
    uVar1 = 0xffffdce0;
  }
  return uVar1;
}
