// 功能：推进 OBEX 头字段迭代器到下一个头：按首字节高 2 位判断 Byte/Word（2 字节长度）或 Variable（2 字节大端长度）并累加偏移。
// 名称：obex_iterator_next
// 地址：0x6f4ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void obex_iterator_next(int *param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;

  uVar2 = *(ushort *)(param_1 + 1);
  iVar3 = (int)(uint)*(byte *)(*param_1 + (uint)uVar2) >> 6;
  sVar1 = (short)iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 3) {
      sVar1 = 5;
    }
    else {
      sVar1 = big_endian_read_16(*param_1 + (uint)uVar2,1);
      uVar2 = *(ushort *)(param_1 + 1);
    }
  }
  *(ushort *)(param_1 + 1) = sVar1 + uVar2;
  return;
}
