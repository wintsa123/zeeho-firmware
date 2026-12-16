// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a91c、FUN_0003ab1c、FUN_0003a7c0、sharemem，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00029c30
// 地址：0x29c30
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00029c30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar1 = FUN_0003a91c(param_2,param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  iVar2 = FUN_0003ab1c(uVar1,param_2);
  if (iVar2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerToolSetting.cpp","initShareMem",
                 0x5c,"alloc for sharemem(%d) failed\n",param_2);
    uVar1 = 0xfffff833;
  }
  else {
    *(int *)(param_1 + 0x10) = iVar2;
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = param_2;
  }
  return uVar1;
}
