// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ftell、FUN_00010b50、fseek、malloc、free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00010d0c
// 地址：0x10d0c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int * FUN_00010d0c(FILE *param_1)

{
  long __off;
  int iVar1;
  int *__ptr;
  undefined4 *puVar2;
  int local_1c [2];

  __off = ftell(param_1);
  iVar1 = FUN_00010b50(param_1,local_1c);
  if ((iVar1 == 0) || (local_1c[0] != -0x25032504)) {
    __ptr = (int *)0x0;
    fseek(param_1,__off,0);
  }
  else {
    __ptr = malloc(8);
    if (__ptr != (int *)0x0) {
      FUN_00010b50(param_1,__ptr);
      iVar1 = *__ptr;
      puVar2 = malloc(iVar1 << 3);
      __ptr[1] = (int)puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        free(__ptr);
        __ptr = (int *)0x0;
      }
      else {
        *puVar2 = 0xdafcdafc;
        puVar2[1] = iVar1;
        local_1c[0] = 1;
        if (1 < iVar1) {
          while( true ) {
            FUN_00010b50(param_1,puVar2 + local_1c[0] * 2);
            FUN_00010b50(param_1,__ptr[1] + local_1c[0] * 8 + 4);
            local_1c[0] = local_1c[0] + 1;
            if (*__ptr <= local_1c[0]) break;
            puVar2 = (undefined4 *)__ptr[1];
          }
          return __ptr;
        }
      }
    }
  }
  return __ptr;
}
