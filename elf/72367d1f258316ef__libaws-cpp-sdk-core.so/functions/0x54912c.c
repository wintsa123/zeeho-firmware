// 功能：DER 编码器收尾/写入序列：取出子 TLV 内容按顺序编码为完整序列并清理临时缓冲；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054912c
// 地址：0x54912c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054912c(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_30 [12];
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 *local_c;

  iVar1 = FUN_00548310(param_1 + 6,auStack_20);
  if (iVar1 == 0) {
    FUN_0054841c(param_1 + 6);
    if (param_1[8] == 0) {
      param_1[5] = param_1 + 1;
    }
    else {
      iVar1 = FUN_00548310(param_1 + 6,auStack_30);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      param_1[5] = local_24;
    }
    local_c = local_14;
    local_1c = *local_14;
    local_14 = (undefined4 *)local_14[1];
    local_10 = FUN_00548b98(auStack_20,param_1[5]);
    aws_byte_buf_clean_up_secure(local_c);
    aws_mem_release(*param_1,local_c);
  }
  else {
    local_10 = 0xffffffff;
  }
  return local_10;
}
