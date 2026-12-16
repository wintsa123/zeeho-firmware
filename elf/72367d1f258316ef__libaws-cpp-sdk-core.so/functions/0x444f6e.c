// 功能：编码单个 HPACK 头：查找名称静态/动态表索引，可完全索引时仅写索引整数，否则按策略写表示类型、名称索引或字面量名称、值字符串，并在增量索引模式下插入动态表；失败时回滚输出长度
// 名称：FUN_00444f6e
// 地址：0x444f6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00444f6e(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_28;
  char local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_encoder.c"
                     ,0x11a);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_encoder.c"
                     ,0x11b);
  }
  if (param_3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_encoder.c"
                     ,0x11c);
  }
  local_14 = *param_3;
  local_18 = aws_hpack_find_index(param_1 + 0x18,param_2,1,&local_21);
  if (param_2[4] != 0) {
    local_21 = '\0';
  }
  if ((local_18 == 0) || (local_21 == '\0')) {
    local_28 = 5;
    iVar1 = FUN_00444f1c(param_2[4],&local_28);
    if (iVar1 == 0) {
      local_1f = (&DAT_005ad950)[local_28];
      local_20 = (&DAT_005ad958)[local_28];
      if (local_18 == 0) {
        iVar1 = aws_hpack_encode_integer(0,0,local_1f,local_20,param_3);
        if (iVar1 != 0) goto LAB_00445100;
        iVar1 = aws_hpack_encode_string(param_1,*param_2,param_2[1],param_3);
      }
      else {
        iVar1 = aws_hpack_encode_integer(local_18,0,local_1f,local_20,param_3);
      }
      if (((iVar1 == 0) &&
          (iVar1 = aws_hpack_encode_string(param_1,param_2[2],param_2[3],param_3), iVar1 == 0)) &&
         ((local_28 != 1 || (iVar1 = aws_hpack_insert_header(param_1 + 0x18,param_2), iVar1 == 0))))
      {
        return 0;
      }
    }
  }
  else {
    local_1c = 0;
    local_1d = 0x80;
    local_1e = 7;
    iVar1 = aws_hpack_encode_integer(local_18,0,0x80,7,param_3);
    if (iVar1 == 0) {
      return 0;
    }
  }
LAB_00445100:
  *param_3 = local_14;
  return 0xffffffff;
}
