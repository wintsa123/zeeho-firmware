// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ce48、malloc、FUN_0001e9cc、free，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ead4
// 地址：0x1ead4
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ead4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *__ptr;

  iVar1 = FUN_0001ce48(param_1,0,0,param_4,param_4);
  if (iVar1 == -1) {
    __ptr = (void *)0x0;
  }
  else {
    __ptr = malloc((iVar1 + 1) * 4);
    if (__ptr != (void *)0x0) {
      FUN_0001ce48(param_1,__ptr,iVar1 + 1);
    }
  }
  uVar2 = FUN_0001e9cc(__ptr,param_2);
  free(__ptr);
  return uVar2;
}
