// 功能：把源游标的数据量写入目标字节缓冲：以 chunk 的 offset 0x10 作为累计进度限制本次复制量，aws_byte_buf_write_to_capacity 写满剩余容量，同时推进游标和 64 位进度并返回源游标是否耗尽
// 名称：FUN_00430f98
// 地址：0x430f98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00430f98(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18 [2];
  int local_10 [2];

  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  aws_byte_cursor_from_buf(local_10,param_3);
  aws_byte_cursor_advance(auStack_30,local_10,*(undefined4 *)(local_1c + 0x10));
  aws_byte_buf_write_to_capacity(local_18,local_20,local_10);
  uVar1 = *(uint *)(local_1c + 0x10);
  *(uint *)(local_1c + 0x10) = local_18[0] + uVar1;
  *(uint *)(local_1c + 0x14) = *(int *)(local_1c + 0x14) + (uint)CARRY4(local_18[0],uVar1);
  return local_10[0] == 0;
}
