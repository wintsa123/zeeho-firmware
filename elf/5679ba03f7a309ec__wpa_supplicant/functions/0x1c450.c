// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_0001a2f0、free、atoi、strchr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001c450
// 地址：0x1c450
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0001c450(char *param_1)

{
  void *__ptr;
  void *pvVar1;
  int iVar2;
  char *__nptr;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  __ptr = (void *)FUN_000252ba(0x2c);
  if (__ptr != (void *)0x0) {
    uVar3 = 0;
    uVar4 = 10;
    while (param_1 != (char *)0x0) {
      do {
        __nptr = param_1;
        param_1 = __nptr + 1;
      } while (*__nptr == ' ');
      pvVar1 = __ptr;
      uVar5 = uVar4;
      if (uVar3 == uVar4) {
        uVar5 = uVar3 * 2;
        pvVar1 = (void *)FUN_0001a2f0(__ptr,uVar5 + 1,4);
        if (pvVar1 == (void *)0x0) {
          free(__ptr);
          return (void *)0x0;
        }
        for (; uVar4 <= uVar5; uVar4 = uVar4 + 1) {
          *(undefined4 *)((int)pvVar1 + uVar4 * 4) = 0;
        }
      }
      iVar2 = atoi(__nptr);
      *(int *)((int)pvVar1 + uVar3 * 4) = iVar2;
      if (iVar2 == 0) {
        return pvVar1;
      }
      param_1 = strchr(__nptr + 1,0x20);
      uVar3 = uVar3 + 1;
      __ptr = pvVar1;
      uVar4 = uVar5;
    }
  }
  return __ptr;
}
