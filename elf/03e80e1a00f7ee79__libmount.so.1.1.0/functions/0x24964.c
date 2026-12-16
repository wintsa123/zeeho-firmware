// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strndup、__errno_location、FUN_00035e30、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024964
// 地址：0x24964
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00024964(char *param_1,size_t param_2,undefined4 param_3)

{
  char *__ptr;
  int iVar1;
  int *piVar2;
  int iVar3;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar3 = -0x16;
  }
  else {
    __ptr = strndup(param_1,param_2);
    if (__ptr == (char *)0x0) {
      piVar2 = __errno_location();
      iVar3 = -*piVar2;
    }
    else {
      iVar1 = FUN_00035e30(__ptr,param_3);
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = -0x16;
      }
      free(__ptr);
    }
  }
  return iVar3;
}
