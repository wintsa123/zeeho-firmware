// 功能：取 DER 解码器当前/指定索引的 TLV 条目指针，越界时返回空或错误；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005494e8
// 地址：0x5494e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_005494e8(undefined4 *param_1,int param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (*(int *)(param_2 + 0xc) <= *(int *)(param_2 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder->tlv_idx < (int)decoder->tlvs.length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/der.c"
                     ,0x1cc);
  }
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  FUN_005485ec(param_2 + 4,&local_20,*(undefined4 *)(param_2 + 0x18));
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}
