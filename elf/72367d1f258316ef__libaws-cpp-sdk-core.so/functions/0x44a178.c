// 功能：根据代理选项创建代理配置：分配配置结构，复制主机字节缓冲、端口与 TLS 选项，优先获取传入策略或按用户名密码创建基本认证策略，否则按连接类型创建转发身份或隧道一次性身份策略
// 名称：FUN_0044a178
// 地址：0x44a178
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0044a178(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 *local_c;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("proxy_options != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x53e);
  }
  local_c = (undefined4 *)aws_mem_calloc(param_1,1,0x24);
  if (local_c == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *local_c = param_1;
  local_c[1] = param_3;
  iVar1 = aws_byte_buf_init_copy_from_cursor
                    (local_c + 2,param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x10) != 0) {
      uVar2 = aws_mem_calloc(param_1,1,0x24);
      local_c[7] = uVar2;
      iVar1 = aws_tls_connection_options_copy(local_c[7],*(undefined4 *)(param_2 + 0x10));
      if (iVar1 != 0) goto LAB_0044a2bc;
    }
    local_c[6] = *(undefined4 *)(param_2 + 0xc);
    if (*(int *)(param_2 + 0x14) == 0) {
      if (*(int *)(param_2 + 0x18) == 1) {
        memset(&local_20,0,0x14);
        local_1c = *(undefined4 *)(param_2 + 0x1c);
        uStack_18 = *(undefined4 *)(param_2 + 0x20);
        local_14 = *(undefined4 *)(param_2 + 0x24);
        uStack_10 = *(undefined4 *)(param_2 + 0x28);
        local_20 = param_3;
        uVar2 = aws_http_proxy_strategy_new_basic_auth(param_1,&local_20);
        local_c[8] = uVar2;
      }
    }
    else {
      uVar2 = aws_http_proxy_strategy_acquire(*(undefined4 *)(param_2 + 0x14));
      local_c[8] = uVar2;
    }
    if (local_c[8] != 0) goto LAB_0044a2c4;
    if (param_3 == 1) {
      uVar2 = aws_http_proxy_strategy_new_forwarding_identity(param_1);
      local_c[8] = uVar2;
    }
    else if (param_3 == 2) {
      uVar2 = aws_http_proxy_strategy_new_tunneling_one_time_identity(param_1);
      local_c[8] = uVar2;
    }
    if (local_c[8] != 0) goto LAB_0044a2c4;
  }
LAB_0044a2bc:
  aws_http_proxy_config_destroy(local_c);
  local_c = (undefined4 *)0x0;
LAB_0044a2c4:
  return local_c;
}
