// 功能：投递 H1 chunk 数据段：按 offset 0x30/0x38 的 64 位块内进度取出本次数据，调用 body 回调（非末块标志为 0）并推进游标；块结束时把状态切到 FUN_0042df3d，回调失败返回 -1
// 名称：FUN_0042dfc0
// 地址：0x42dfc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042dfc0(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined1 auStack_24 [8];
  int local_1c;
  char local_15;
  uint local_14;

  local_14 = 0;
  bVar3 = *(uint *)(param_1 + 0x3c) <= *(uint *)(param_1 + 0x34);
  if (*(uint *)(param_1 + 0x34) == *(uint *)(param_1 + 0x3c)) {
    bVar3 = *(uint *)(param_1 + 0x38) <= *(uint *)(param_1 + 0x30);
  }
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder->chunk_processed < decoder->chunk_size",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_decoder.c"
                     ,0x10c);
  }
  if (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34) ==
      (uint)(*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x30)) &&
      *(uint *)(param_1 + 0x38) - *(uint *)(param_1 + 0x30) < *param_2) {
    local_14 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x30);
  }
  else {
    local_14 = *param_2;
  }
  uVar1 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = local_14 + uVar1;
  *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)CARRY4(local_14,uVar1);
  local_15 = *(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x3c) &&
             *(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x38);
  aws_byte_cursor_advance(auStack_24,param_2,local_14);
  local_1c = (**(code **)(param_1 + 0x50))(auStack_24,0,*(undefined4 *)(param_1 + 100));
  if (local_1c == 0) {
    if (local_15 != '\0') {
      FUN_0042dd5a(param_1,0x42df3d);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
