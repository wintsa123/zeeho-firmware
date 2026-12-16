// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_align_put_bits，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00283fb4
// 地址：0x283fb4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00283fb4(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  avpriv_align_put_bits(param_1 + 0x310);
  if ((int)*(uint *)(param_1 + 0x314) < 0x20) {
    iVar3 = *(int *)(param_1 + 0x310) << (*(uint *)(param_1 + 0x314) & 0xff);
    *(int *)(param_1 + 0x310) = iVar3;
    do {
      puVar1 = *(undefined1 **)(param_1 + 0x31c);
      *(undefined1 **)(param_1 + 0x31c) = puVar1 + 1;
      *puVar1 = (char)((uint)iVar3 >> 0x18);
      iVar2 = *(int *)(param_1 + 0x314) + 8;
      iVar3 = *(int *)(param_1 + 0x310) << 8;
      *(int *)(param_1 + 0x310) = iVar3;
      *(int *)(param_1 + 0x314) = iVar2;
    } while (iVar2 < 0x20);
  }
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x314) = 0x20;
  if ((*(int *)(param_1 + 0x28c) << 0x16 < 0) && (*(int *)(param_1 + 0x165c) == 0)) {
    iVar2 = *(int *)(param_1 + 0x156c);
    iVar3 = (*(int *)(param_1 + 0x31c) - *(int *)(param_1 + 0x318)) * 8;
    *(int *)(param_1 + 0x156c) = iVar3;
    *(int *)(param_1 + 0x1568) = (iVar3 - iVar2) + *(int *)(param_1 + 0x1568);
  }
  return;
}
