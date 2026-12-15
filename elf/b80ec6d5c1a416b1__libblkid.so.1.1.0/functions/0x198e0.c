// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、calloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000198e0
// 地址：0x198e0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void * FUN_000198e0(int param_1,uint param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;

  if (2 < param_2) {
    return (void *)0x0;
  }
  iVar3 = param_2 * 0x1c + param_1;
  *(undefined4 *)(iVar3 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  iVar2 = *(int *)(iVar3 + 0x54);
  if (*(int *)(iVar2 + 0x10) != 0) {
    if (*(void **)(iVar3 + 0x68) != (void *)0x0) {
      memset(*(void **)(iVar3 + 0x68),0,(*(int *)(iVar2 + 0x18) + 0x20U >> 5) << 2);
      return *(void **)(iVar3 + 0x68);
    }
    if (param_3 != 0) {
      pvVar1 = calloc(1,(*(int *)(iVar2 + 0x18) + 0x20U >> 5) << 2);
      *(void **)(iVar3 + 0x68) = pvVar1;
      return pvVar1;
    }
  }
  return (void *)0x0;
}
