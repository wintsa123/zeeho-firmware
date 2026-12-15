// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_00033e74、malloc、FUN_00033be4、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00033e7c
// 地址：0x33e7c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00033e7c(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  void *__ptr;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  iVar2 = 0;
  if (sVar1 != 0) {
    sVar1 = FUN_00033e74();
    __ptr = malloc(sVar1);
    if ((__ptr == (void *)0x0) || (iVar2 = FUN_00033be4(param_1,param_2,__ptr,0), iVar2 == 0)) {
      free(__ptr);
      return 0;
    }
  }
  return iVar2;
}
