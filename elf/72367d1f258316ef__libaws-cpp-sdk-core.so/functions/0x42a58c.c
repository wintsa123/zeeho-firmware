// 功能：创建客户端 H1 请求流：调用 aws_h1_stream_new_request 分配流，校验连接无错误后解析请求方法与路径并写入流字段，返回流指针，失败记录日志
// 名称：FUN_0042a58c
// 地址：0x42a58c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0042a58c(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_64;
  uint local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  int local_48 [2];
  undefined4 local_40 [2];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int local_20;
  undefined4 *local_1c;

  local_1c = (undefined4 *)aws_h1_stream_new_request(param_1,param_2);
  if (local_1c == (undefined4 *)0x0) {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x801), 1 < uVar2)) {
      pcVar5 = *(code **)*local_30;
      uVar3 = aws_last_error();
      uVar4 = aws_last_error();
      uVar4 = aws_error_name(uVar4);
      (*pcVar5)(local_30,2,0x801,"id=%p: Cannot create request stream, error %d (%s)",param_1,uVar3,
                uVar4);
    }
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_20 = param_1;
    aws_h1_connection_lock_synced_data(param_1);
    local_24 = *(int *)(local_20 + 0x1a0);
    aws_h1_connection_unlock_synced_data(local_20);
    if (local_24 == 0) {
      aws_http_message_get_request_method(*(undefined4 *)(param_2 + 4),&local_50);
      uVar3 = aws_http_str_to_method(local_50,local_4c);
      local_1c[0xc] = uVar3;
      aws_http_message_get_request_path(*(undefined4 *)(param_2 + 4),&local_58);
      local_28 = (int *)aws_logger_get();
      if (local_28 != (int *)0x0) {
        uVar2 = (**(code **)(*local_28 + 4))(local_28,0x805);
        puVar1 = local_1c;
        if (4 < uVar2) {
          pcVar5 = *(code **)*local_28;
          aws_http_version_to_str(local_48,*(undefined4 *)(local_20 + 0x1c));
          if (local_48[0] < 0) {
            local_64 = 0;
          }
          else {
            aws_http_version_to_str(local_40,*(undefined4 *)(local_20 + 0x1c));
            local_64 = local_40[0];
          }
          aws_http_version_to_str(auStack_38,*(undefined4 *)(local_20 + 0x1c));
          (*pcVar5)(local_28,5,0x805,
                    "id=%p: Created client request on connection=%p: %.*s %.*s %.*s",puVar1,param_1,
                    local_50 & ~((int)local_50 >> 0x1f),local_4c,local_58 & ~((int)local_58 >> 0x1f)
                    ,local_54,local_64,local_34);
        }
      }
    }
    else {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x801), 1 < uVar2)) {
        pcVar5 = *(code **)*local_2c;
        uVar3 = aws_error_name(local_24);
        (*pcVar5)(local_2c,2,0x801,"id=%p: Cannot create request stream, error %d (%s)",param_1,
                  local_24,uVar3);
      }
      FUN_00428868(local_24);
      (**(code **)*local_1c)(local_1c);
      local_1c = (undefined4 *)0x0;
    }
  }
  return local_1c;
}
