// 功能：DER 编码器写入带长度前缀的值：分配临时缓冲编码子内容后追加到父 TLV 列表；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054908c
// 地址：0x54908c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054908c(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_10;
  int local_c;

  local_c = aws_mem_acquire(*param_1,0x10,param_3,*param_1,param_2);
  if (local_c == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("seq_buf",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/der.c"
                     ,0x128);
  }
  iVar1 = aws_byte_buf_init(local_c,*param_1,param_1[3]);
  if (iVar1 == 0) {
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_1c = param_2 & 0xff;
    local_10 = local_c;
    iVar1 = FUN_00548214(param_1 + 6,&local_1c);
    if (iVar1 == 0) {
      param_1[5] = local_c;
      uVar2 = 0;
    }
    else {
      aws_byte_buf_clean_up(local_c);
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
