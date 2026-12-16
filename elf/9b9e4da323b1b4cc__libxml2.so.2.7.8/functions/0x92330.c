// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092240，使用字符串 "storing states "，并访问全局量 LAB_0009238e，根据条件分支处理。
// 名称：FUN_00092330
// 地址：0x92330
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00092330(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return;
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x28;
      iVar1 = (*xmlMalloc)(0xa0);
      *(int *)(param_1 + 0x50) = iVar1;
      if (iVar1 == 0) {
        FUN_00092240(param_1,"storing states\n");
      }
    }
    else if (*(int *)(param_1 + 0x4c) <= *(int *)(param_1 + 0x48)) {
      iVar1 = (*xmlRealloc)(*(int *)(param_1 + 0x50),*(int *)(param_1 + 0x4c) << 3);
      if (iVar1 == 0) {
        FUN_00092240(param_1,"storing states\n");
        goto LAB_0009238e;
      }
      *(int *)(param_1 + 0x50) = iVar1;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) << 1;
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      iVar1 = *(int *)(param_1 + 0x48);
      *(int *)(param_1 + 0x48) = iVar1 + 1;
      *(int *)(*(int *)(param_1 + 0x50) + iVar1 * 4) = param_2;
      return;
    }
  }
LAB_0009238e:
  (*xmlFree)(*(undefined4 *)(param_2 + 8));
  (*xmlFree)(param_2);
  return;
}
