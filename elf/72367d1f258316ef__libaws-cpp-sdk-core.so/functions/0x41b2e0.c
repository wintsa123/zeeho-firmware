// 功能：发送 STS Web Identity HTTP 请求：断言连接存在，构造 POST 请求体（请求参数游标），添加 Content-Length、Host、Content-Type 等头并设置 body stream、路径、方法，保存到上下文后经连接 vtable 发起请求（完成/流/响应回调 0x41b165/0x41b021/0x41b251）；失败清理请求对象并返回 -1。
// 名称：FUN_0041b2e0
// 地址：0x41b2e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041b2e0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_80;
  int iStack_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char acStack_38 [24];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data->connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_sts_web_identity.c"
                     ,0x231);
  }
  local_14 = 0;
  local_18 = 0;
  local_1c = aws_http_message_new_request(*param_1);
  if (local_1c != 0) {
    local_20 = *(int *)(param_1[1] + 0x10);
    memset(acStack_38,0,0x15);
    snprintf(acStack_38,0x15,"%llu",&DAT_0059f85c,*param_2,0);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_40 = 0;
    local_4c = DAT_006727ec;
    uStack_48 = DAT_006727f0;
    aws_byte_cursor_from_c_str(&uStack_44,acStack_38);
    iVar1 = aws_http_message_add_header(local_1c,local_4c,uStack_48,uStack_44,local_40,uStack_3c);
    if (((((iVar1 == 0) &&
          (iVar1 = aws_http_message_add_header
                             (local_1c,DAT_00672788,DAT_0067278c,DAT_00672790,DAT_00672794,
                              DAT_00672798), iVar1 == 0)) &&
         (iVar1 = aws_http_message_add_header
                            (local_1c,DAT_00672774,DAT_00672778,DAT_0067277c,DAT_00672780,
                             DAT_00672784), iVar1 == 0)) &&
        ((iVar1 = aws_http_message_add_header
                            (local_1c,DAT_0067279c,DAT_006727a0,DAT_006727a4,DAT_006727a8,
                             DAT_006727ac), iVar1 == 0 &&
         (iVar1 = aws_http_message_add_header
                            (local_1c,DAT_006727b0,DAT_006727b4,DAT_006727b8,DAT_006727bc,
                             DAT_006727c0), iVar1 == 0)))) &&
       ((iVar1 = aws_http_message_add_header
                           (local_1c,DAT_006727c4,DAT_006727c8,DAT_006727cc,DAT_006727d0,
                            DAT_006727d4), iVar1 == 0 &&
        ((iVar1 = aws_http_message_add_header
                            (local_1c,DAT_006727d8,DAT_006727dc,DAT_006727e0,DAT_006727e4,
                             DAT_006727e8), iVar1 == 0 &&
         (local_18 = aws_input_stream_new_from_cursor(*param_1,param_2), local_18 != 0)))))) {
      aws_http_message_set_body_stream(local_1c,local_18);
      iVar1 = aws_http_message_set_request_path(local_1c,DAT_006727f4,DAT_006727f8);
      if ((iVar1 == 0) &&
         (iVar1 = aws_http_message_set_request_method(local_1c,4,&DAT_005b0910), iVar1 == 0)) {
        param_1[5] = local_1c;
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_80 = 0x30;
        iStack_7c = local_1c;
        local_74 = 0x41b165;
        uStack_6c = 0x41b021;
        uStack_64 = 0x41b251;
        local_78 = param_1;
        uStack_54 = uStack_5c;
        local_14 = (**(code **)(*(int *)(local_20 + 4) + 0x10))(param_1[4],&local_80);
        if ((local_14 != 0) &&
           (iVar1 = (**(code **)(*(int *)(local_20 + 4) + 0x14))(local_14), iVar1 == 0)) {
          return 0;
        }
      }
    }
    (**(code **)(*(int *)(local_20 + 4) + 0x20))(local_14);
    aws_input_stream_destroy(local_18);
    aws_http_message_destroy(local_1c);
    param_1[5] = 0;
  }
  return 0xffffffff;
}
