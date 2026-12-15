// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00092434，使用字符串 "allocating define "，并访问全局量 LAB_00092852，根据条件分支处理。
// 名称：FUN_00092830
// 地址：0x92830
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_00092830(int param_1,undefined4 param_2)

{
  void *__s;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0x10;
    iVar1 = (*xmlMalloc)(0x40);
    *(int *)(param_1 + 0x54) = iVar1;
    if (iVar1 == 0) goto LAB_00092852;
  }
  else if (iVar1 <= *(int *)(param_1 + 0x4c)) {
    *(int *)(param_1 + 0x50) = iVar1 << 1;
    iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0x54),iVar1 << 3);
    if (iVar1 == 0) goto LAB_00092852;
    *(int *)(param_1 + 0x54) = iVar1;
  }
  __s = (void *)(*xmlMalloc)(0x38);
  if (__s != (void *)0x0) {
    memset(__s,0,0x38);
    iVar1 = *(int *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = iVar1 + 1;
    *(void **)(*(int *)(param_1 + 0x54) + iVar1 * 4) = __s;
    *(undefined4 *)((int)__s + 4) = param_2;
    *(undefined2 *)((int)__s + 0x30) = 0xffff;
    return __s;
  }
LAB_00092852:
  FUN_00092434(param_1,"allocating define\n");
  return (void *)0x0;
}
