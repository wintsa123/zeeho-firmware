// 功能：克隆并重置 HTTP 代理用户数据：复制连接选项、bootstrap、代理协商器、字符串和配置，重建 ALPN 映射及重置状态，失败时销毁半成品
// 名称：aws_http_proxy_user_data_new_reset_clone
// 地址：0x4485a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_http_proxy_user_data_new_reset_clone(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 *local_1c;
  void *local_18;
  int *local_14;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("old_user_data != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0xd4);
  }
  local_18 = (void *)0x0;
  local_1c = (undefined4 *)0x0;
  aws_mem_acquire_many(param_1,2,&local_1c,0x98,&local_18,*(int *)(param_2 + 0x60) << 3);
  memset(local_1c,0,0x98);
  puVar1 = local_1c;
  *local_1c = param_1;
  local_1c[1] = 1;
  local_1c[2] = 0;
  local_1c[3] = 0xffffffff;
  uVar3 = aws_client_bootstrap_acquire(*(undefined4 *)(param_2 + 0x34));
  puVar2 = local_1c;
  puVar1[0xd] = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 0x3c);
  uVar6 = *(undefined4 *)(param_2 + 0x40);
  uVar7 = *(undefined4 *)(param_2 + 0x44);
  local_1c[0xe] = *(undefined4 *)(param_2 + 0x38);
  local_1c[0xf] = uVar3;
  local_1c[0x10] = uVar6;
  local_1c[0x11] = uVar7;
  local_1c[0x12] = *(undefined4 *)(param_2 + 0x48);
  *(undefined1 *)(local_1c + 0x13) = *(undefined1 *)(param_2 + 0x4c);
  local_1c[0x14] = *(undefined4 *)(param_2 + 0x50);
  *(undefined1 *)(local_1c + 0x15) = *(undefined1 *)(param_2 + 0x54);
  uVar3 = aws_string_new_from_string(param_1,*(undefined4 *)(param_2 + 0x24));
  puVar1 = local_1c;
  puVar2[9] = uVar3;
  if (local_1c[9] != 0) {
    local_1c[10] = *(undefined4 *)(param_2 + 0x28);
    uVar3 = aws_http_proxy_config_new_clone(param_1,*(undefined4 *)(param_2 + 0x8c));
    puVar2 = local_1c;
    puVar1[0x23] = uVar3;
    if (local_1c[0x23] != 0) {
      uVar3 = aws_http_proxy_negotiator_acquire(*(undefined4 *)(param_2 + 0x20));
      puVar1 = local_1c;
      puVar2[8] = uVar3;
      if (local_1c[8] != 0) {
        if (*(int *)(param_2 + 0x30) != 0) {
          uVar3 = aws_mem_calloc(param_1,1,0x24);
          puVar1[0xc] = uVar3;
          if ((local_1c[0xc] == 0) ||
             (iVar4 = aws_tls_connection_options_copy(local_1c[0xc],*(undefined4 *)(param_2 + 0x30))
             , iVar4 != 0)) goto LAB_0044878c;
          *(undefined4 **)(local_1c[0xc] + 0x14) = local_1c;
        }
        iVar4 = aws_http_alpn_map_init_copy(param_1,local_1c + 0x1e,param_2 + 0x78);
        if (iVar4 == 0) {
          local_1c[0x1f] = *(undefined4 *)(param_2 + 0x7c);
          local_1c[0x20] = *(undefined4 *)(param_2 + 0x80);
          local_1c[0x21] = *(undefined4 *)(param_2 + 0x84);
          local_1c[0x22] = *(undefined4 *)(param_2 + 0x88);
          local_1c[0xb] = *(undefined4 *)(param_2 + 0x2c);
          local_1c[0x16] = *(undefined4 *)(param_2 + 0x58);
          uVar3 = *(undefined4 *)(param_2 + 0x60);
          uVar6 = *(undefined4 *)(param_2 + 100);
          uVar7 = *(undefined4 *)(param_2 + 0x68);
          local_1c[0x17] = *(undefined4 *)(param_2 + 0x5c);
          local_1c[0x18] = uVar3;
          local_1c[0x19] = uVar6;
          local_1c[0x1a] = uVar7;
          uVar3 = *(undefined4 *)(param_2 + 0x70);
          uVar6 = *(undefined4 *)(param_2 + 0x74);
          local_1c[0x1b] = *(undefined4 *)(param_2 + 0x6c);
          local_1c[0x1c] = uVar3;
          local_1c[0x1d] = uVar6;
          if (*(int *)(param_2 + 0x60) != 0) {
            memcpy(local_18,*(void **)(param_2 + 0x5c),*(int *)(param_2 + 0x60) << 3);
            local_1c[0x17] = local_18;
          }
          return local_1c;
        }
      }
    }
  }
LAB_0044878c:
  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar5 = (**(code **)(*local_14 + 4))(local_14,0x801), 1 < uVar5))
  {
    pcVar8 = *(code **)*local_14;
    uVar3 = aws_last_error();
    uVar6 = aws_last_error();
    uVar6 = aws_error_str(uVar6);
    (*pcVar8)(local_14,2,0x801,
              "(STATIC) Proxy connection failed to create user data with error %d(%s)",uVar3,uVar6);
  }
  aws_http_proxy_user_data_destroy(local_1c);
  return (undefined4 *)0x0;
}
