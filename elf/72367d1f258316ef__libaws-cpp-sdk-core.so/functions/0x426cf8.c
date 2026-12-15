// 功能：组装底层 HTTP 连接选项并调用系统 vtable 发起新连接：从管理器读取 host、端口、bootstrap、TLS/代理/监控选项与回调，调用 vtable 创建连接，失败记录错误码与字符串并返回 -1。
// 名称：FUN_00426cf8
// 地址：0x426cf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00426cf8(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 *local_cc;
  undefined1 auStack_c8 [44];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 *local_8c;
  undefined1 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined1 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 *local_28;
  int *local_14;

  local_cc = param_1;
  memset(&local_80,0,0x68);
  local_80 = 0x68;
  local_78 = local_cc[0x1a];
  local_64 = local_cc[0x21];
  local_7c = *local_cc;
  local_40 = local_cc;
  aws_byte_cursor_from_string(&local_d8,local_cc[0x2a]);
  local_74 = local_d8;
  uStack_70 = uStack_d4;
  local_6c = local_cc[0x2f];
  local_44 = local_cc[0x1b];
  local_68 = local_cc + 0x1c;
  local_3c = 0x427751;
  local_38 = 0x427909;
  local_48 = *(undefined1 *)(local_cc + 0x39);
  local_5c = local_cc + 0x2b;
  local_34 = *(undefined1 *)(local_cc + 0x30);
  memset(&local_9c,0,0x1c);
  if (local_cc[0x31] != 0) {
    local_9c = *(undefined4 *)(local_cc[0x31] + 0x10);
    local_98 = FUN_00424a08(local_cc[0x31]);
  }
  local_90 = local_cc[0x32];
  local_84 = *(undefined1 *)(local_cc + 0x33);
  local_94 = 0x427689;
  local_8c = &LAB_00427488_1;
  local_28 = &local_9c;
  iVar1 = aws_http_connection_monitoring_options_is_valid(local_cc + 0x24);
  if (iVar1 != 0) {
    local_58 = local_cc + 0x24;
  }
  memset(auStack_c8,0,0x2c);
  if (local_cc[0x22] != 0) {
    aws_http_proxy_options_init_from_config(auStack_c8,local_cc[0x22]);
    local_60 = auStack_c8;
  }
  iVar1 = (**(code **)local_cc[1])(&local_80);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x806), 1 < uVar2)) {
      pcVar5 = *(code **)*local_14;
      uVar3 = aws_last_error();
      uVar4 = aws_last_error();
      uVar4 = aws_error_str(uVar4);
      (*pcVar5)(local_14,2,0x806,"id=%p: http connection creation failed with error code %d(%s)",
                local_cc,uVar3,uVar4);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
