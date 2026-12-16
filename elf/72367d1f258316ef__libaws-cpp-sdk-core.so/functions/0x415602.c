// 功能：创建默认凭证提供者链：初始化 TLS 上下文，按配置依次构造环境、profile、web identity、process、ECS/IMDS 提供者，组装 chain 并注入缓存包装器。
// 名称：aws_credentials_provider_new_chain_default
// 地址：0x415602
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_credentials_provider_new_chain_default(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 auStack_174 [84];
  undefined1 auStack_120 [8];
  undefined4 local_118;
  undefined4 uStack_114;
  int local_110;
  undefined4 uStack_10c;
  char *local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f4;
  undefined4 uStack_f0;
  int *local_ec;
  uint local_e8;
  undefined4 local_e4;
  void *pvStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  void *pvStack_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_90;
  void *pvStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int aiStack_60 [5];
  undefined4 local_4c;
  void *local_48;
  void *local_44;
  void *local_40;
  int *local_3c;
  int *local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_40 = (void *)0x0;
  local_44 = (void *)0x0;
  aws_mem_acquire_many(param_1,2,&local_40,0x18,&local_44,8);
  if (local_40 == (void *)0x0) {
    return (void *)0x0;
  }
  memset(local_40,0,0x18);
  memset(local_44,0,8);
  aws_credentials_provider_init_base(local_40,param_1,&DAT_0067267c,local_44);
  uVar4 = param_2[1];
  *(undefined4 *)((int)local_40 + 8) = *param_2;
  *(undefined4 *)((int)local_40 + 0xc) = uVar4;
  FUN_00414fd0(local_44,1);
  memset(&local_4c,0,8);
  local_4c = 0x415595;
  local_48 = local_40;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  if (param_2[3] == 0) {
    local_38 = (int *)aws_logger_get();
    if ((local_38 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_38 + 4))(local_38,0x1802), 3 < uVar3)) {
      (**(code **)*local_38)
                (local_38,4,0x1802,
                 "(id=%p): TLS context not provided, initializing a new one for credentials provider."
                 ,local_40);
    }
    aws_tls_ctx_options_init_default_client(auStack_174,param_1);
    local_14 = aws_tls_client_ctx_new(param_1,auStack_174);
    aws_tls_ctx_options_clean_up(auStack_174);
    if (local_14 == 0) {
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_3c + 4))(local_3c,0x1802), pvVar2 = local_40, 1 < uVar3)) {
        pcVar5 = *(code **)*local_3c;
        uVar4 = aws_last_error();
        uVar4 = aws_error_debug_str(uVar4);
        (*pcVar5)(local_3c,2,0x1802,"(id=%p): failed to create a TLS context with error %s",pvVar2,
                  uVar4);
      }
      goto LAB_00415b0e;
    }
  }
  else {
    local_14 = aws_tls_ctx_acquire(param_2[3]);
  }
  memset(aiStack_60,0,0x14);
  local_34 = 0;
  if (*(char *)(param_2 + 7) != '\x01') {
    memset(auStack_120,0,8);
    local_18 = aws_credentials_provider_new_environment(param_1,auStack_120);
    if (local_18 == 0) goto LAB_00415b0e;
    piVar1 = aiStack_60 + local_34;
    local_34 = local_34 + 1;
    *piVar1 = local_18;
  }
  memset(&local_90,0,0x30);
  local_6c = param_2[2];
  local_68 = local_14;
  local_90 = local_4c;
  pvStack_8c = local_48;
  local_70 = param_2[4];
  local_88 = param_2[5];
  uStack_84 = param_2[6];
  local_1c = aws_credentials_provider_new_profile(param_1,&local_90);
  if (local_1c != 0) {
    piVar1 = aiStack_60 + local_34;
    local_34 = local_34 + 1;
    *piVar1 = local_1c;
    FUN_00414f44(local_44,1);
  }
  memset(&local_d0,0,0x40);
  local_c8 = param_2[2];
  local_c0 = local_14;
  local_d0 = local_4c;
  pvStack_cc = local_48;
  local_c4 = param_2[4];
  local_b8 = param_2[5];
  uStack_b4 = param_2[6];
  local_24 = aws_credentials_provider_new_sts_web_identity(param_1,&local_d0);
  if (local_24 != 0) {
    piVar1 = aiStack_60 + local_34;
    local_34 = local_34 + 1;
    *piVar1 = local_24;
    FUN_00414f44(local_44,1);
  }
  memset(&local_e4,0,0x14);
  local_e4 = local_4c;
  pvStack_e0 = local_48;
  local_d4 = param_2[4];
  local_dc = param_2[5];
  uStack_d8 = param_2[6];
  local_20 = aws_credentials_provider_new_process(param_1,&local_e4);
  if (local_20 != 0) {
    piVar1 = aiStack_60 + local_34;
    local_34 = local_34 + 1;
    *piVar1 = local_20;
    FUN_00414f44(local_44,1);
  }
  local_28 = FUN_00415060(param_1,&local_4c,param_2[2],local_14);
  if (local_28 != 0) {
    piVar1 = aiStack_60 + local_34;
    local_34 = local_34 + 1;
    *piVar1 = local_28;
    FUN_00414f44(local_44,1);
  }
  if (5 < local_34) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("index <= providers_size",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials_provider_default_chain.c"
                     ,0x17e);
  }
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_f4 = 0;
  local_ec = aiStack_60;
  local_e8 = local_34;
  local_2c = aws_credentials_provider_new_chain(param_1,&local_f4);
  if (local_2c != 0) {
    aws_credentials_provider_release(local_18);
    aws_credentials_provider_release(local_1c);
    aws_credentials_provider_release(local_20);
    aws_credentials_provider_release(local_24);
    aws_credentials_provider_release(local_28);
    uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_118 = 0;
    local_100 = 0;
    local_110 = local_2c;
    local_108 = "lloc_nodeEEEPSt13_Rb_tree_nodeIS8_EPKSI_PSt18_Rb_tree_node_baseRT_";
    uStack_104 = 0;
    uStack_fc = uStack_114;
    local_30 = aws_credentials_provider_new_cached(param_1,&local_118);
    if (local_30 != 0) {
      aws_credentials_provider_release(local_2c);
      *(int *)((int)local_44 + 4) = local_30;
      aws_tls_ctx_release(local_14);
      return local_40;
    }
  }
LAB_00415b0e:
  if (local_30 == 0) {
    if (local_2c == 0) {
      aws_credentials_provider_release(local_28);
      aws_credentials_provider_release(local_1c);
      aws_credentials_provider_release(local_20);
      aws_credentials_provider_release(local_24);
      aws_credentials_provider_release(local_18);
    }
    else {
      aws_credentials_provider_release(local_2c);
    }
  }
  else {
    aws_credentials_provider_release(local_30);
  }
  aws_tls_ctx_release(local_14);
  aws_mem_release(param_1,local_40);
  return (void *)0x0;
}
