// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_00024f92、free、FUN_000253e8、FUN_000204c8，使用字符串 "ELOOP: Too long timeout (secs=%u usecs=%u) to…"，并访问全局量 DAT_001724a4，根据条件分支处理。
// 名称：FUN_000256e6
// 地址：0x256e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000256e6(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  __ptr = (int *)FUN_000252ba(0x1c);
  if (__ptr == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00024f92(__ptr + 2);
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
      puVar3 = DAT_001724a4;
      __ptr[5] = param_5;
      __ptr[6] = param_3;
      do {
        if ((undefined4 **)puVar3 == &DAT_001724a4) {
          piVar2 = DAT_001724a8;
LAB_0002576c:
          iVar1 = *piVar2;
          *__ptr = iVar1;
          __ptr[1] = (int)piVar2;
          *(int **)(iVar1 + 4) = __ptr;
          *piVar2 = (int)__ptr;
          return 0;
        }
        iVar1 = FUN_000253e8(__ptr + 2,puVar3 + 2);
        if (iVar1 != 0) {
          piVar2 = (int *)puVar3[1];
          goto LAB_0002576c;
        }
        puVar3 = (undefined4 *)*puVar3;
      } while( true );
    }
  }
  FUN_000204c8(2,"ELOOP: Too long timeout (secs=%u usecs=%u) to ever happen - ignore it",param_1,
               param_2);
  free(__ptr);
  return 0;
}
