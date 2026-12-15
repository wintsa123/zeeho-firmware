// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。
// 名称：FUN_000691bc
// 地址：0x691bc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000691bc(int param_1,void *param_2)

{
  int *piVar1;
  short *psVar2;
  int iVar3;

  memcpy(*(void **)(param_1 + 0x3e60),param_2,0x82);
  memcpy(*(void **)(param_1 + 0x3e64),param_2,0x82);
  iVar3 = *(int *)(param_1 + 0x3e64);
  psVar2 = (short *)(iVar3 + -2);
  piVar1 = (int *)(*(int *)(param_1 + 0x3e68) + -4);
  do {
    psVar2 = psVar2 + 1;
    piVar1 = piVar1 + 1;
    *piVar1 = (int)*psVar2 << 0x10;
  } while (psVar2 != (short *)(iVar3 + 0x80));
  *(undefined4 *)(param_1 + 0x431c) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x4314) = 1000;
  *(undefined4 *)(param_1 + 0x4318) = 1000;
  *(undefined2 *)(param_1 + 0x4334) = 0;
  return;
}
