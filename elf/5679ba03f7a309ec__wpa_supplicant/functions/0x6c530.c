// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、FUN_0001f8f2、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006c530
// 地址：0x6c530
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0006c530(char *param_1,size_t *param_2)

{
  size_t sVar1;
  void *__ptr;
  int iVar2;

  if ((param_1 != (char *)0x0) && (sVar1 = strlen(param_1), (sVar1 & 1) == 0)) {
    sVar1 = (int)sVar1 >> 1;
    *param_2 = sVar1;
    __ptr = malloc(sVar1);
    if (__ptr != (void *)0x0) {
      iVar2 = FUN_0001f8f2(param_1,__ptr,sVar1);
      if (iVar2 == 0) {
        return __ptr;
      }
      free(__ptr);
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}
