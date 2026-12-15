// 功能：实现 _IO_wsetb：处理相关业务逻辑；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：_IO_wsetb
// 地址：0x41dbb208
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_wsetb(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x5c);
  uVar1 = *(uint *)(param_1 + 0x3c);
  if ((*(void **)(iVar2 + 0x18) != (void *)0x0) && (-1 < (int)(uVar1 << 0x1c))) {
    free(*(void **)(iVar2 + 0x18));
    iVar2 = *(int *)(param_1 + 0x5c);
    uVar1 = *(uint *)(param_1 + 0x3c);
  }
  *(undefined4 *)(iVar2 + 0x18) = param_2;
  *(undefined4 *)(iVar2 + 0x1c) = param_3;
  if (param_4 == 0) {
    *(uint *)(param_1 + 0x3c) = uVar1 | 8;
    return;
  }
  *(uint *)(param_1 + 0x3c) = uVar1 & 0xfffffff7;
  return;
}
