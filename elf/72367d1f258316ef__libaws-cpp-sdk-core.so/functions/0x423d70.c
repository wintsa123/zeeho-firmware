// 功能：内部发起 HTTP 客户端连接：校验并复制连接选项，解析主机名，分配连接 bootstrap 上下文并保存回调、TLS/代理/ALPN/监控及 H2 设置，随后调用 socket channel 引导函数发起连接；失败销毁上下文并返回 -1。
// 名称：aws_http_client_connect_internal
// 地址：0x423d70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_client_connect_internal(void *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 *puStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  void *local_b4;
  undefined4 local_b0 [7];
  undefined4 local_94;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_84 [8];
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;

  if (param_1 == (void *)0x0) {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x801), 1 < uVar1)) {
      (**(code **)*local_24)(local_24,2,0x801,"static: http connection options are null.");
    }
    uVar2 = FUN_004219fc(0x22);
    return uVar2;
  }
  local_28 = (undefined4 *)0x0;
  local_14 = 0;
  local_18 = 0;
  memcpy(auStack_90,param_1,0x68);
  memset(&local_94,0,4);
  if (local_3c == (undefined4 *)0x0) {
    local_3c = &local_94;
  }
  memset(local_b0,0,0x1c);
  if (local_38 == (undefined4 *)0x0) {
    local_38 = local_b0;
  }
  iVar3 = s_validate_http_client_connection_options(auStack_90);
  if (iVar3 == 0) {
    if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("options.proxy_options == NULL",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                       ,0x41b);
    }
    local_14 = aws_string_new_from_cursor(local_8c,auStack_84);
    if (local_14 != 0) {
      local_b4 = (void *)0x0;
      local_b8 = 0;
      aws_mem_acquire_many(local_8c,3,&local_28,0x68,&local_b4,local_38[1] << 3,&local_b8,4);
      memset(local_28,0,0x68);
      *local_28 = local_8c;
      *(bool *)(local_28 + 1) = local_74 != 0;
      *(undefined1 *)((int)local_28 + 5) = local_58;
      *(undefined1 *)((int)local_28 + 6) = local_44;
      local_28[2] = local_54;
      local_28[10] = local_50;
      local_28[0xb] = local_4c;
      local_28[0xc] = local_48;
      local_28[0xd] = param_2;
      local_28[0x10] = *local_3c;
      uVar2 = local_38[1];
      uVar4 = local_38[2];
      uVar5 = local_38[3];
      local_28[0x11] = *local_38;
      local_28[0x12] = uVar2;
      local_28[0x13] = uVar4;
      local_28[0x14] = uVar5;
      uVar2 = local_38[5];
      uVar4 = local_38[6];
      local_28[0x15] = local_38[4];
      local_28[0x16] = uVar2;
      local_28[0x17] = uVar4;
      local_28[0xe] = local_60;
      local_28[0xf] = uStack_5c;
      if (local_38[1] != 0) {
        memcpy(local_b4,(void *)*local_38,local_38[1] << 3);
        local_28[0x11] = local_b4;
      }
      if (local_40 != 0) {
        iVar3 = aws_http_alpn_map_init_copy(local_8c,local_b8,local_40);
        if (iVar3 != 0) goto LAB_004240fe;
        local_28[0x18] = local_b8;
      }
      if (local_68 != (undefined4 *)0x0) {
        uVar2 = local_68[1];
        uVar4 = local_68[2];
        uVar5 = local_68[3];
        local_28[4] = *local_68;
        local_28[5] = uVar2;
        local_28[6] = uVar4;
        local_28[7] = uVar5;
        uVar2 = local_68[5];
        local_28[8] = local_68[4];
        local_28[9] = uVar2;
      }
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x801), 5 < uVar1)) {
        pcVar6 = *(code **)*local_1c;
        uVar2 = FUN_00421b18(local_14);
        (*pcVar6)(local_1c,6,0x801,"static: attempting to initialize a new client channel to %s:%u",
                  uVar2,local_7c);
      }
      uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_d8 = 0;
      local_d0 = 0;
      local_c8 = 0;
      local_c0 = 0;
      local_e8 = local_88;
      uStack_d4 = uStack_e4;
      uStack_cc = uStack_e4;
      puStack_c4 = (undefined4 *)uStack_e4;
      uStack_bc = uStack_e4;
      uStack_e4 = FUN_00421b18(local_14);
      local_e0 = local_7c;
      local_dc = local_78;
      local_d8 = local_74;
      local_d0 = 0x4235a5;
      uStack_cc = 0x423859;
      local_c8 = CONCAT31(local_c8._1_3_,local_58);
      puStack_c4 = local_28;
      local_c0 = local_34;
      uStack_bc = local_30;
      local_18 = (*(code *)*DAT_00672924)(&local_e8);
      if (local_18 == 0) {
        aws_string_destroy(local_14);
        return 0;
      }
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x801), 1 < uVar1)) {
        pcVar6 = *(code **)*local_20;
        uVar2 = aws_last_error();
        uVar4 = aws_last_error();
        uVar4 = aws_error_name(uVar4);
        (*pcVar6)(local_20,2,0x801,
                  "static: Failed to initiate socket channel for new client connection, error %d (%s)."
                  ,uVar2,uVar4);
      }
    }
  }
LAB_004240fe:
  if (local_28 != (undefined4 *)0x0) {
    aws_http_client_bootstrap_destroy(local_28);
  }
  if (local_14 != 0) {
    aws_string_destroy(local_14);
  }
  return 0xffffffff;
}
