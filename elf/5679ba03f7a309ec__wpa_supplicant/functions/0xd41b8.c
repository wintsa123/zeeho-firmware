// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000208cc、FUN_0001c9da、malloc、FUN_0001faa0、free，使用字符串 "EAP method updated anonymous_identity"，并访问全局量 LAB_0010a304_1，根据条件分支处理。
// 名称：FUN_000d41b8
// 地址：0xd41b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d41b8(int param_1,int param_2,int param_3)

{
  int iVar1;
  void *__ptr;
  size_t __size;

  FUN_000208cc(2,"EAP method updated anonymous_identity",param_2,param_3);
  if (*(int *)(param_1 + 0xf4) != 0) {
    if (param_2 == 0) {
      iVar1 = FUN_0001c9da(*(int *)(param_1 + 0xf4),"anonymous_identity",&LAB_0010a304_1,0);
    }
    else {
      __size = param_3 * 2 + 1;
      __ptr = malloc(__size);
      if (__ptr == (void *)0x0) {
        return;
      }
      FUN_0001faa0(__ptr,__size,param_2,param_3);
      iVar1 = FUN_0001c9da(*(undefined4 *)(param_1 + 0xf4),"anonymous_identity",__ptr,0);
      free(__ptr);
    }
    if (((-1 < iVar1) && (*(int *)(*(int *)(param_1 + 0xcc) + 0x58) != 0)) &&
       (iVar1 = FUN_000262c0(*(undefined4 *)(param_1 + 0xc4)), iVar1 != 0)) {
      FUN_000204c8(2,"Failed to update config after anonymous_id update");
      return;
    }
  }
  return;
}
