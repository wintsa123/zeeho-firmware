// 功能：创建 Cognito 凭证提供者：校验选项后分配 provider 与实现结构，设置 TLS server name、创建 HTTP 连接管理器、复制 endpoint/identity/可选角色 ARN、初始化登录列表与重试策略。
// 名称：aws_credentials_provider_new_cognito
// 地址：0x4149fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_cognito(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 *local_c8;
  undefined1 *local_c4;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_9c;
  undefined4 local_94;
  void *local_90;
  undefined4 local_8c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [36];
  int *local_38;
  void *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 *local_24;
  int *local_20;
  uint local_1c;

  local_34 = (void *)0x0;
  local_38 = (int *)0x0;
  iVar4 = FUN_004148c4(param_2);
  if (iVar4 == 0) {
    aws_mem_acquire_many(param_1,2,&local_34,0x18,&local_38,0x2c);
    if (local_34 != (void *)0x0) {
      memset(local_34,0,0x18);
      memset(local_38,0,0x2c);
      aws_credentials_provider_init_base(local_34,param_1,&DAT_00672660,local_38);
      memset(auStack_5c,0,0x24);
      aws_tls_connection_options_init_from_ctx(auStack_5c,param_2[10]);
      local_64 = param_2[2];
      uStack_60 = param_2[3];
      iVar4 = aws_tls_connection_options_set_server_name(auStack_5c,param_1,&local_64);
      if (iVar4 == 0) {
        memset(&local_78,0,0x14);
        local_78 = 0;
        local_74 = 0;
        local_70 = FUN_00413a94(5,0,1,1000,0);
        memset(&local_d0,0,0x58);
        piVar1 = local_38;
        local_d0 = param_2[9];
        local_cc = 0xffffffff;
        local_c8 = &local_78;
        local_b8 = param_2[2];
        uStack_b4 = param_2[3];
        local_b0 = 0x1bb;
        local_94 = 2;
        local_8c = 0x414825;
        local_90 = local_34;
        local_c4 = auStack_5c;
        local_9c = param_2[0xb];
        local_38[2] = param_2[0xc];
        if (local_38[2] == 0) {
          local_38[2] = g_aws_credentials_provider_http_function_table;
        }
        iVar4 = (**(code **)local_38[2])(param_1,&local_d0);
        piVar2 = local_38;
        *piVar1 = iVar4;
        if (*local_38 == 0) {
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar5 = (**(code **)(*local_2c + 4))(local_2c,0x1802), pvVar3 = local_34, 1 < uVar5))
          {
            pcVar7 = *(code **)*local_2c;
            uVar6 = aws_last_error();
            uVar6 = aws_error_debug_str(uVar6);
            (*pcVar7)(local_2c,2,0x1802,
                      "(id=%p): Cognito credentials provider failed to create http connection manager with error %s"
                      ,pvVar3,uVar6);
          }
        }
        else {
          iVar4 = aws_string_new_from_cursor(param_1,param_2 + 2);
          piVar1 = local_38;
          piVar2[3] = iVar4;
          iVar4 = aws_string_new_from_cursor(param_1,param_2 + 4);
          piVar2 = local_38;
          piVar1[4] = iVar4;
          if (param_2[8] != 0) {
            iVar4 = aws_string_new_from_cursor(param_1,param_2[8]);
            piVar2[10] = iVar4;
          }
          FUN_00413212(local_38 + 5,param_1,param_2[7],0x20);
          for (local_1c = 0; piVar1 = local_38, local_1c < (uint)param_2[7]; local_1c = local_1c + 1
              ) {
            local_24 = (undefined4 *)(local_1c * 0x10 + param_2[6]);
            iVar4 = FUN_00413ad4(auStack_118,param_1,*local_24,local_24[1],local_24[2],local_24[3]);
            if (iVar4 != 0) {
              local_28 = (int *)aws_logger_get();
              if ((local_28 != (int *)0x0) &&
                 (uVar5 = (**(code **)(*local_28 + 4))(local_28,0x1802), pvVar3 = local_34,
                 1 < uVar5)) {
                pcVar7 = *(code **)*local_28;
                uVar6 = aws_last_error();
                uVar6 = aws_error_debug_str(uVar6);
                (*pcVar7)(local_28,2,0x1802,
                          "(id=%p): Cognito credentials provider failed to initialize login entry with error %s"
                          ,pvVar3,uVar6);
              }
              goto LAB_00414e7a;
            }
            FUN_004134ac(local_38 + 5,auStack_118);
          }
          uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_e8 = 0;
          local_e0 = 0;
          local_d8 = 0;
          local_f8 = *(undefined4 *)(param_2[9] + 4);
          uStack_f4 = 8;
          uStack_dc = uStack_e4;
          uStack_d4 = uStack_e4;
          iVar4 = aws_retry_strategy_new_standard(param_1,&local_f8);
          piVar1[1] = iVar4;
          if (local_38[1] != 0) {
            uVar6 = param_2[1];
            *(undefined4 *)((int)local_34 + 8) = *param_2;
            *(undefined4 *)((int)local_34 + 0xc) = uVar6;
            aws_tls_connection_options_clean_up(auStack_5c);
            return local_34;
          }
          local_20 = (int *)aws_logger_get();
          if ((local_20 != (int *)0x0) &&
             (uVar5 = (**(code **)(*local_20 + 4))(local_20,0x1802), pvVar3 = local_34, 1 < uVar5))
          {
            pcVar7 = *(code **)*local_20;
            uVar6 = aws_last_error();
            uVar6 = aws_error_debug_str(uVar6);
            (*pcVar7)(local_20,2,0x1802,
                      "(id=%p): Cognito credentials provider failed to create a retry strategy with error %s"
                      ,pvVar3,uVar6);
          }
        }
      }
      else {
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar5 = (**(code **)(*local_30 + 4))(local_30,0x1802), pvVar3 = local_34, 1 < uVar5)) {
          pcVar7 = *(code **)*local_30;
          uVar6 = aws_last_error();
          uVar6 = aws_error_debug_str(uVar6);
          (*pcVar7)(local_30,2,0x1802,
                    "(id=%p): Cognito credentials provider failed to create tls connection options with error %s"
                    ,pvVar3,uVar6);
        }
      }
LAB_00414e7a:
      aws_tls_connection_options_clean_up(auStack_5c);
      aws_credentials_provider_destroy(local_34);
    }
  }
  else {
    FUN_00412f50(0x22);
  }
  return (void *)0x0;
}
