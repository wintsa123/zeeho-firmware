// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c、FUN_000770b8，使用字符串 "allocating particle component"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007741c
// 地址：0x7741c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007741c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x1c);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0007612c(param_1,"allocating particle component",0);
    }
    else {
      *puVar1 = 0x19;
      puVar1[1] = 0;
      iVar2 = *(int *)(param_1 + 0x1c);
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[6] = param_2;
      iVar2 = *(int *)(iVar2 + 0x10);
      puVar1[4] = param_3;
      puVar1[5] = param_4;
      FUN_000770b8(iVar2 + 0x30,10,puVar1);
    }
  }
  return puVar1;
}
