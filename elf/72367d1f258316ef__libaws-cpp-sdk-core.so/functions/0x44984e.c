// 功能：经非隧道 HTTP 代理连接：断言无目标 TLS 选项并记录连接日志，创建代理用户数据，复制连接选项但把主机和端口替换为代理地址，设置代理回调与用户数据后调用 aws_http_client_connect_internal，失败销毁用户数据
// 名称：FUN_0044984e
// 地址：0x44984e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0044984e(void *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 auStack_88 [12];
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_6c;
  undefined4 local_68;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_20;
  int local_1c;
  int local_18;
  int *local_14;

  if (*(int *)((int)param_1 + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options->tls_options == NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x400);
  }
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar1 = (**(code **)(*local_14 + 4))(local_14,0x801), 3 < uVar1))
  {
    uVar1 = *(uint *)(*(int *)((int)param_1 + 0x20) + 4);
    (**(code **)*local_14)
              (local_14,4,0x801,"(STATIC) Connecting to \"%.*s\" via proxy \"%.*s\"",
               *(uint *)((int)param_1 + 0xc) & ~((int)*(uint *)((int)param_1 + 0xc) >> 0x1f),
               *(undefined4 *)((int)param_1 + 0x10),uVar1 & ~((int)uVar1 >> 0x1f),
               *(undefined4 *)(*(int *)((int)param_1 + 0x20) + 8));
  }
  local_18 = aws_http_proxy_user_data_new(*(undefined4 *)((int)param_1 + 4),param_1,0,0);
  if (local_18 == 0) {
    local_1c = -1;
  }
  else {
    if (*(int *)((int)param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("options->proxy_options != NULL",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                       ,0x40f);
    }
    memcpy(auStack_88,param_1,0x68);
    local_68 = 0;
    local_7c = *(undefined4 *)(*(int *)((int)param_1 + 0x20) + 4);
    uStack_78 = *(undefined4 *)(*(int *)((int)param_1 + 0x20) + 8);
    local_74 = *(undefined4 *)(*(int *)((int)param_1 + 0x20) + 0xc);
    local_48 = local_18;
    local_44 = 0x448911;
    local_40 = 0x448953;
    local_6c = *(undefined4 *)(*(int *)((int)param_1 + 0x20) + 0x10);
    local_2c = *(undefined4 *)((int)param_1 + 0x5c);
    local_28 = *(undefined4 *)((int)param_1 + 0x60);
    local_3c = 0;
    local_1c = aws_http_client_connect_internal(auStack_88,0x449805);
    if (local_1c == -1) {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x801), 1 < uVar1)) {
        pcVar4 = *(code **)*local_20;
        uVar2 = aws_last_error();
        uVar3 = aws_last_error();
        uVar3 = aws_error_str(uVar3);
        (*pcVar4)(local_20,2,0x801,
                  "(STATIC) Proxy http connection failed client connect with error %d(%s)",uVar2,
                  uVar3);
      }
      aws_http_proxy_user_data_destroy(local_18);
    }
  }
  return local_1c;
}
