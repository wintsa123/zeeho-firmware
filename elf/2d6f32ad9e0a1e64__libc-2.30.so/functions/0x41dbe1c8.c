// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mempcpy、_obstack_newchunk、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dbe1c8
// 地址：0x41dbe1c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t FUN_41dbe1c8(int param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  pvVar1 = *(void **)(param_1 + 0x14);
  if ((int)pvVar1 + param_3 <= *(uint *)(param_1 + 0x18)) {
    pvVar1 = mempcpy(pvVar1,param_2,param_3);
    *(void **)(param_1 + 0x14) = pvVar1;
    return param_3;
  }
  iVar4 = *(int *)(param_1 + 0xa0);
  pvVar1 = (void *)((int)pvVar1 + (*(int *)(iVar4 + 0xc) - *(uint *)(param_1 + 0x18)));
  *(void **)(iVar4 + 0xc) = pvVar1;
  if (*(uint *)(iVar4 + 0x10) < (int)pvVar1 + param_3) {
    _obstack_newchunk(iVar4,param_3,*(uint *)(iVar4 + 0x10),(int)pvVar1 + param_3,param_4);
    pvVar1 = *(void **)(iVar4 + 0xc);
  }
  memcpy(pvVar1,param_2,param_3);
  uVar3 = *(undefined4 *)(iVar4 + 0x10);
  uVar2 = *(undefined4 *)(iVar4 + 8);
  *(size_t *)(param_1 + 0x14) = *(int *)(iVar4 + 0xc) + param_3;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  return param_3;
}
