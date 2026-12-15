// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021c4c
// 地址：0x21c4c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00021c4c(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  void *__src;
  undefined1 auStack_1038 [16];
  undefined1 auStack_1028 [4100];

  if ((*(int *)(param_2 + 0x53c) != 3) || (*(char *)(param_2 + 0x220) != '\0')) {
    iVar2 = param_1[0x40f];
    uVar1 = *(undefined1 *)((int)param_1 + 0x1039);
    __src = *(void **)(param_2 + 0x50c);
    memcpy(auStack_1038,param_1 + 0x401,0x10);
    param_1[0x40f] = *(int *)(param_2 + 0x52c);
    *(undefined1 *)((int)param_1 + 0x1039) = *(undefined1 *)(param_2 + 0x52a);
    *(undefined1 *)(param_1 + 0x410) =
         *(undefined1 *)((uint)*(byte *)(param_2 + 0x528) + param_2 + 0x51f);
    memcpy(param_1 + 0x401,(void *)(param_2 + 0x510),0x10);
    if (*(int *)(*param_1 + 0x80) < 2) {
      memcpy(param_1 + 1,__src,0x1000);
    }
    else {
      memcpy(auStack_1028,__src,0x1000);
      memcpy(__src,param_1 + 1,0x1000);
      memcpy(param_1 + 1,auStack_1028,0x1000);
      *(int *)(param_2 + 0x52c) = iVar2;
      *(undefined1 *)(param_2 + 0x52a) = uVar1;
      memcpy((void *)(param_2 + 0x510),auStack_1038,0x10);
    }
    if (*(int *)(param_2 + 0x53c) != 3) {
      return;
    }
  }
  memcpy((void *)((int)param_1 + 0x11d6),(void *)(param_3 + 0x718),0x20);
  iVar2 = *(int *)(param_3 + 0x7ac);
  param_1[0x47e] = *(int *)(param_3 + 0x7a8);
  param_1[0x47f] = iVar2;
  return;
}
