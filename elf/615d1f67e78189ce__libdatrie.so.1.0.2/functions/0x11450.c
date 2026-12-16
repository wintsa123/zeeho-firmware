// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ftell、FUN_00010b50、fseek、malloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011450
// 地址：0x11450
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int * FUN_00011450(FILE *param_1)

{
  long __off;
  int iVar1;
  int *__ptr;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short local_2e;
  int local_2c [2];

  __off = ftell(param_1);
  iVar1 = FUN_00010b50(param_1,local_2c);
  if ((iVar1 == 0) || (local_2c[0] != -0x20032004)) {
    __ptr = (int *)0x0;
    fseek(param_1,__off,0);
  }
  else {
    __ptr = malloc(0xc);
    if (__ptr != (int *)0x0) {
      FUN_00010b50(param_1,__ptr + 2);
      FUN_00010b50(param_1,__ptr);
      iVar1 = *__ptr;
      pvVar2 = malloc(iVar1 * 0xc);
      __ptr[1] = (int)pvVar2;
      if (pvVar2 == (void *)0x0) {
        free(__ptr);
        __ptr = (int *)0x0;
      }
      else if (0 < iVar1) {
        iVar1 = 0;
        while( true ) {
          iVar4 = iVar1 * 0xc;
          iVar1 = iVar1 + 1;
          FUN_00010b50(param_1,(void *)((int)pvVar2 + iVar4));
          FUN_00010b50(param_1,__ptr[1] + iVar4 + 4);
          FUN_00010b9c(param_1,&local_2e);
          iVar5 = (int)local_2e;
          iVar3 = __ptr[1];
          pvVar2 = malloc(iVar5 + 1);
          *(void **)(iVar3 + iVar4 + 8) = pvVar2;
          if (0 < iVar5) {
            FUN_00010c34(param_1,pvVar2,iVar5);
            iVar5 = (int)local_2e;
            pvVar2 = *(void **)(iVar4 + __ptr[1] + 8);
          }
          *(undefined1 *)((int)pvVar2 + iVar5) = 0;
          if (*__ptr <= iVar1) break;
          pvVar2 = (void *)__ptr[1];
        }
        return __ptr;
      }
    }
  }
  return __ptr;
}
