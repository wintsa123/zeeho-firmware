// 功能：经隧道代理创建原始协议套接字通道：断言通道选项与代理选项存在，要求代理类型为 2 且目标启用 TLS，创建上下文快照并调用 0x449b10 发起隧道连接，失败释放上下文并返回 -1
// 名称：aws_http_proxy_new_socket_channel
// 地址：0x44a7ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_proxy_new_socket_channel(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_98;
  undefined4 uStack_94;
  int *local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  int local_74;
  int local_70;
  int local_6c;
  int *local_68;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_2c;
  int local_28;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_90 = param_2;
  local_8c = param_1;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("channel_options != NULL && channel_options->bootstrap != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x659);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("proxy_options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x65a);
  }
  if (*param_2 == 2) {
    if (param_1[4] == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x80a), 1 < uVar1)) {
        (**(code **)*local_1c)
                  (local_1c,2,0x80a,
                   "Creating a raw protocol channel through an http proxy requires tls to the endpoint"
                  );
      }
      uVar2 = FUN_00448068(0x22);
    }
    else {
      local_14 = *(undefined4 *)*param_1;
      local_18 = FUN_0044a706(local_14,param_1);
      memset(&local_88,0,0x68);
      local_88 = 0x68;
      local_4c = 0xffffffff;
      local_84 = local_14;
      local_80 = *local_8c;
      aws_byte_cursor_from_c_str(&local_98,local_8c[1]);
      local_7c = local_98;
      uStack_78 = uStack_94;
      local_74 = local_8c[2];
      local_70 = local_8c[3];
      local_6c = local_8c[4];
      local_68 = local_90;
      local_48 = local_18;
      local_44 = 0;
      local_40 = 0;
      local_2c = local_8c[10];
      local_28 = local_8c[0xb];
      iVar3 = FUN_00449b10(&local_88,0x44a75f,0x44a7b7);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_0044a6d8(local_18);
        uVar2 = 0xffffffff;
      }
    }
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x80a), 1 < uVar1)) {
      (**(code **)*local_20)
                (local_20,2,0x80a,
                 "Creating a raw protocol channel through an http proxy requires a tunneling proxy configuration"
                );
    }
    uVar2 = FUN_00448068(0x22);
  }
  return uVar2;
}
