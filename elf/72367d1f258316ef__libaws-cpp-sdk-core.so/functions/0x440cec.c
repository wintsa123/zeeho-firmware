// 功能：创建 HTTP/2 请求流对象：分配 400 字节并设置虚表、连接与消息字段、哨兵链表、引用计数，把 HTTP/1.1 消息转换为 HTTP/2 消息并读取请求方法/消息体流，初始化互斥锁和跨线程任务；转换或初始化失败时记录日志并清理
// 名称：aws_h2_stream_new_request
// 地址：0x440cec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h2_stream_new_request(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  undefined4 *local_1c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("client_connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0xec);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0xed);
  }
  local_1c = (undefined4 *)aws_mem_calloc(*(undefined4 *)(param_1 + 0x18),1,400);
  *local_1c = &s_h2_stream_vtable;
  local_1c[1] = *(undefined4 *)(param_1 + 0x18);
  local_1c[2] = param_1;
  local_1c[4] = *(undefined4 *)(param_2 + 8);
  local_1c[5] = *(undefined4 *)(param_2 + 0xc);
  local_1c[6] = *(undefined4 *)(param_2 + 0x10);
  local_1c[7] = *(undefined4 *)(param_2 + 0x14);
  local_1c[8] = *(undefined4 *)(param_2 + 0x18);
  local_1c[9] = *(undefined4 *)(param_2 + 0x1c);
  local_1c[10] = *(undefined4 *)(param_2 + 0x20);
  local_1c[0x2a] = local_1c + 0x1c;
  *(undefined4 *)local_1c[0x2a] = 0xffffffff;
  *(undefined8 *)(local_1c + 0xe) = 0xff;
  *(undefined8 *)(local_1c + 0x10) = 0xff;
  *(undefined8 *)(local_1c + 0x12) = 0xff;
  *(undefined8 *)(local_1c + 0x14) = 0xff;
  *(undefined8 *)(local_1c + 0x16) = 0xff;
  *(undefined8 *)(local_1c + 0x18) = 0xff;
  FUN_004401b4(local_1c + 0x43);
  FUN_004401b4(local_1c + 0x5b);
  FUN_0043ff4c(local_1c + 0xb,1);
  local_20 = aws_http_message_get_protocol_version(*(undefined4 *)(param_2 + 4));
  if (local_20 == 2) {
    uVar2 = aws_http2_message_new_from_http1(local_1c[1],*(undefined4 *)(param_2 + 4));
    local_1c[0x42] = uVar2;
    if (local_1c[0x42] == 0) {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_24 + 4))(local_24,0x805), 1 < uVar3)) {
        pcVar6 = *(code **)*local_24;
        uVar4 = local_1c[3];
        uVar5 = local_1c[2];
        uVar2 = aws_h2_stream_state_to_str(local_1c[0x3e]);
        (*pcVar6)(local_24,2,0x805,"id=%u connection=%p state=%s: %s",uVar4,uVar5,uVar2,
                  "Stream failed to create the HTTP/2 message from HTTP/1.1 message");
      }
      goto LAB_00441050;
    }
  }
  else {
    if (local_20 != 3) {
      FUN_0043fe40(0x80c);
      goto LAB_00441050;
    }
    local_1c[0x42] = *(undefined4 *)(param_2 + 4);
    aws_http_message_acquire(local_1c[0x42]);
  }
  memset(&local_38,0,8);
  iVar1 = aws_http_message_get_request_method(*(undefined4 *)(param_2 + 4),&local_38);
  if (iVar1 == 0) {
    uVar2 = aws_http_str_to_method(local_38,uStack_34);
    local_1c[0xc] = uVar2;
    local_1c[0x3e] = 0;
    *(bool *)((int)local_1c + 0x165) = *(char *)(param_2 + 0x24) == '\0';
    *(undefined1 *)(local_1c + 0x5f) = *(undefined1 *)(param_2 + 0x24);
    local_28 = aws_http_message_get_body_stream(*(undefined4 *)(param_2 + 4));
    if (local_28 != 0) {
      local_2c = aws_mem_calloc(local_1c[1],1,0x18);
      uVar2 = aws_input_stream_acquire(local_28);
      *(undefined4 *)(local_2c + 8) = uVar2;
      *(bool *)(local_2c + 0x14) = *(char *)(local_1c + 0x5f) == '\0';
      FUN_00440430(local_1c + 0x43,local_2c);
    }
    *(undefined8 *)(local_1c + 0x60) = 0xff;
    *(undefined8 *)(local_1c + 0x62) = 0xff;
    local_1c[0x57] = 0xe;
    local_1c[0x5a] = 0;
    iVar1 = aws_mutex_init(local_1c + 0x4e);
    if (iVar1 == 0) {
      aws_channel_task_init(local_1c + 0x2e,0x441091,local_1c,"HTTP/2 stream cross-thread work");
      return local_1c;
    }
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x805), 1 < uVar3)) {
      pcVar6 = *(code **)*local_30;
      uVar7 = local_1c[3];
      uVar8 = local_1c[2];
      uVar2 = aws_h2_stream_state_to_str(local_1c[0x3e]);
      uVar4 = aws_last_error();
      uVar5 = aws_last_error();
      uVar5 = aws_error_name(uVar5);
      (*pcVar6)(local_30,2,0x805,"id=%u connection=%p state=%s: Mutex init error %d (%s).",uVar7,
                uVar8,uVar2,uVar4,uVar5);
    }
  }
LAB_00441050:
  FUN_004413d4(local_1c);
  return (undefined4 *)0x0;
}
