// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004bda8、memset、xmlCopyEnumeration、xmlStrdup，使用字符串 "malloc failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004d8bc
// 地址：0x4d8bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_0004d8bc(int param_1)

{
  void *__s;
  undefined4 uVar1;

  __s = (void *)(*xmlMalloc)(0x40);
  if (__s == (void *)0x0) {
    FUN_0004bda8(0,"malloc failed");
  }
  else {
    memset(__s,0,0x40);
    *(undefined4 *)((int)__s + 4) = 0x10;
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)((int)__s + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((int)__s + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    uVar1 = xmlCopyEnumeration(uVar1);
    *(undefined4 *)((int)__s + 0x34) = uVar1;
    if (*(int *)(param_1 + 0x3c) != 0) {
      uVar1 = xmlStrdup();
      *(undefined4 *)((int)__s + 0x3c) = uVar1;
    }
    if (*(int *)(param_1 + 8) != 0) {
      uVar1 = xmlStrdup();
      *(undefined4 *)((int)__s + 8) = uVar1;
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar1 = xmlStrdup();
      *(undefined4 *)((int)__s + 0x38) = uVar1;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      uVar1 = xmlStrdup();
      *(undefined4 *)((int)__s + 0x30) = uVar1;
    }
  }
  return __s;
}
