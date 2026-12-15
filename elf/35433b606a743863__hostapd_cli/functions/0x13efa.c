// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000137ee、FUN_000134c6、free、FUN_00013bfc、FUN_0001521c，使用字符串 "ELOOP: Too long timeout (secs=%u usecs=%u) to…"，并访问全局量 DAT_0002a1f4，根据条件分支处理。
// 名称：FUN_00013efa
// 地址：0x13efa
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00013efa(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  __ptr = (int *)FUN_000137ee(0x1c);
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = FUN_000134c6(__ptr + 2);
  if (iVar1 < 0) {
    free(__ptr);
    return 0xffffffff;
  }
  iVar1 = __ptr[2];
  __ptr[2] = iVar1 + param_1;
  if (iVar1 <= iVar1 + param_1) {
    __ptr[3] = __ptr[3] + param_2;
    while( true ) {
      if (__ptr[3] < 1000000) break;
      __ptr[2] = __ptr[2] + 1;
      __ptr[3] = __ptr[3] + -1000000;
    }
    if (iVar1 <= __ptr[2]) {
      __ptr[4] = param_4;
      puVar3 = DAT_0002a1f4;
      __ptr[5] = param_5;
      __ptr[6] = param_3;
      do {
        if ((undefined4 **)puVar3 == &DAT_0002a1f4) {
          piVar2 = DAT_0002a1f8;
LAB_00013f80:
          iVar1 = *piVar2;
          *__ptr = iVar1;
          __ptr[1] = (int)piVar2;
          *(int **)(iVar1 + 4) = __ptr;
          *piVar2 = (int)__ptr;
          return 0;
        }
        iVar1 = FUN_00013bfc(__ptr + 2,puVar3 + 2);
        if (iVar1 != 0) {
          piVar2 = (int *)puVar3[1];
          goto LAB_00013f80;
        }
        puVar3 = (undefined4 *)*puVar3;
      } while( true );
    }
  }
  FUN_0001521c(2,"ELOOP: Too long timeout (secs=%u usecs=%u) to ever happen - ignore it",param_1,
               param_2);
  free(__ptr);
  return 0;
}
