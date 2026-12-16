// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019838、FUN_0001a690，操作全局量 DAT_0003ad28，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002862c
// 地址：0x2862c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002862c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00019838();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_4 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar2 = FUN_0001a690(param_1,param_2,&DAT_0003ad28,param_4);
      return uVar2;
    }
    uVar2 = 0;
    *(int *)(*(int *)(iVar1 + 0x18) + param_3) = param_4;
  }
  return uVar2;
}
