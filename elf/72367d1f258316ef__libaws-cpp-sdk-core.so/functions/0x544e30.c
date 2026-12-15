// 功能：Huffman 解码读位辅助：调用游标读取一个输入字节并推进位缓冲，更新偏移 0x10/+0xc；入参 param_1，返回无返回值。
// 名称：FUN_00544e30
// 地址：0x544e30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00544e30(int *param_1)

{
  uint uVar1;
  int iVar2;
  byte local_19;
  uint local_18;
  uint uStack_14;

  while ((*(byte *)(*param_1 + 0x10) < DAT_006876b4 && (*(int *)param_1[1] != 0))) {
    local_19 = 0;
    aws_byte_cursor_read_u8(param_1[1],&local_19);
    uVar1 = -(uint)*(byte *)(*param_1 + 0x10) + 0x38;
    uStack_14 = 0 << (uVar1 & 0xff) |
                (uint)local_19 << (-(uint)*(byte *)(*param_1 + 0x10) + 0x18 & 0xff) |
                (uint)(local_19 >> (0x20 - uVar1 & 0xff));
    local_18 = (uint)local_19 << (uVar1 & 0xff);
    uVar1 = *(uint *)(*param_1 + 0xc);
    iVar2 = *param_1;
    *(uint *)(iVar2 + 8) = local_18 | *(uint *)(*param_1 + 8);
    *(uint *)(iVar2 + 0xc) = uStack_14 | uVar1;
    *(char *)(*param_1 + 0x10) = *(char *)(*param_1 + 0x10) + '\b';
  }
  return;
}
