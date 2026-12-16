// 功能：创建 ECS 凭证提供者：分配 provider 与实现结构，按选项配置 TLS 连接参数并创建 HTTP 连接管理器，复制 endpoint/token/host 字符串并设置超时参数。
// 名称：aws_credentials_provider_new_ecs
// 地址：0x4169cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_ecs(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 *local_a8;
  undefined1 *local_a4;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_74;
  void *local_70;
  undefined4 local_6c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_40 [36];
  int *local_1c;
  void *local_18;
  int *local_14;

  local_18 = (void *)0x0;
  local_1c = (int *)0x0;
  aws_mem_acquire_many(param_1,2,&local_18,0x18,&local_1c,0x14);
  if (local_18 == (void *)0x0) {
    return (void *)0x0;
  }
  memset(local_18,0,0x18);
  memset(local_1c,0,0x14);
  aws_credentials_provider_init_base(local_18,param_1,&DAT_006726ac,local_1c);
  memset(auStack_40,0,0x24);
  if (param_2[9] != 0) {
    aws_tls_connection_options_init_from_ctx(auStack_40,param_2[9]);
    local_b8 = param_2[3];
    uStack_b4 = param_2[4];
    iVar4 = aws_tls_connection_options_set_server_name(auStack_40,param_1,&local_b8);
    if (iVar4 != 0) {
      local_14 = (int *)aws_logger_get();
      if (local_14 != (int *)0x0) {
        uVar5 = (**(code **)(*local_14 + 4))(local_14,0x1802);
        pvVar3 = local_18;
        if (1 < uVar5) {
          pcVar7 = *(code **)*local_14;
          uVar6 = aws_last_error();
          uVar6 = aws_error_debug_str(uVar6);
          (*pcVar7)(local_14,2,0x1802,
                    "(id=%p): failed to create a tls connection options with error %s",pvVar3,uVar6)
          ;
        }
      }
      goto LAB_00416c60;
    }
  }
  memset(&local_54,0,0x14);
  local_54 = 0;
  local_50 = 0;
  local_4c = FUN_00415f38(2,0,1,1000,0);
  memset(&local_b0,0,0x58);
  piVar1 = local_1c;
  local_b0 = param_2[2];
  local_ac = 10000;
  local_a8 = &local_54;
  local_98 = param_2[3];
  uStack_94 = param_2[4];
  if (param_2[0xb] == 0) {
    if (param_2[9] == 0) {
      local_90 = 0x50;
    }
    else {
      local_90 = 0x1bb;
    }
  }
  else {
    local_90 = param_2[0xb];
  }
  local_74 = 2;
  local_6c = 0x4169a7;
  local_70 = local_18;
  if (param_2[9] == 0) {
    local_a4 = (undefined1 *)0x0;
  }
  else {
    local_a4 = auStack_40;
  }
  local_1c[1] = param_2[10];
  if (local_1c[1] == 0) {
    local_1c[1] = g_aws_credentials_provider_http_function_table;
  }
  iVar4 = (**(code **)local_1c[1])(param_1,&local_b0);
  piVar2 = local_1c;
  *piVar1 = iVar4;
  if (*local_1c != 0) {
    if (param_2[7] != 0) {
      iVar4 = aws_string_new_from_cursor(param_1,param_2 + 7);
      piVar2[4] = iVar4;
      if (local_1c[4] == 0) goto LAB_00416c60;
    }
    piVar1 = local_1c;
    iVar4 = aws_string_new_from_cursor(param_1,param_2 + 5);
    piVar2 = local_1c;
    piVar1[3] = iVar4;
    if (local_1c[3] != 0) {
      iVar4 = aws_string_new_from_cursor(param_1,param_2 + 3);
      piVar2[2] = iVar4;
      if (local_1c[2] != 0) {
        uVar6 = param_2[1];
        *(undefined4 *)((int)local_18 + 8) = *param_2;
        *(undefined4 *)((int)local_18 + 0xc) = uVar6;
        aws_tls_connection_options_clean_up(auStack_40);
        return local_18;
      }
    }
  }
LAB_00416c60:
  aws_tls_connection_options_clean_up(auStack_40);
  aws_credentials_provider_destroy(local_18);
  return (void *)0x0;
}
