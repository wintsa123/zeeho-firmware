// 功能：将对端设置应用 H2 解码器并同步流控：遍历连接 +0x17c 的设置项，与当前值比较后按设置 ID 更新 HEADER_TABLE_SIZE/ENABLE_PUSH（必要时调用 decoder 设置函数），初始窗口大小变化时遍历所有活动流调用 aws_h2_stream_window_size_change 并检查溢出，异常返回 H2 协议错误
// 名称：FUN_00436cec
// 地址：0x436cec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00436cec(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_6c [8];
  undefined4 local_64;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  uint local_14;

  local_18 = param_2;
  iVar2 = FUN_00433054(param_2 + 0x17c);
  if (iVar2 == 0) {
    local_1c = (int *)0x0;
    local_20 = FUN_004336ac(local_18 + 0x17c);
    local_1c = (int *)(local_20 + -8);
    local_24 = *local_1c;
    local_28 = *(undefined4 *)(local_18 + 0xd8);
    for (local_14 = 0; local_14 < (uint)local_1c[1]; local_14 = local_14 + 1) {
      if (*(int *)(local_18 + (*(int *)(local_14 * 8 + local_24) + 0x58) * 4) !=
          *(int *)(local_14 * 8 + local_24 + 4)) {
        switch(*(undefined4 *)(local_14 * 8 + local_24)) {
        case 1:
          aws_h2_decoder_set_setting_header_table_size
                    (local_28,*(undefined4 *)(local_14 * 8 + local_24 + 4));
          break;
        case 2:
          aws_h2_decoder_set_setting_enable_push
                    (local_28,*(undefined4 *)(local_14 * 8 + local_24 + 4));
          break;
        case 4:
          local_2c = *(int *)(local_14 * 8 + local_24 + 4) -
                     *(int *)(local_18 + (*(int *)(local_14 * 8 + local_24) + 0x58) * 4);
          aws_hash_iter_begin(auStack_6c,local_18 + 0x1a0);
          while (cVar1 = aws_hash_iter_done(auStack_6c), cVar1 != '\x01') {
            local_30 = local_64;
            aws_hash_iter_next(auStack_6c);
            aws_h2_stream_window_size_change(&local_40,local_30,local_2c,1);
            iVar2 = aws_h2err_failed(local_40,local_3c);
            if (iVar2 != 0) {
              local_34 = (int *)aws_logger_get();
              if ((local_34 != (int *)0x0) &&
                 (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x801), 1 < uVar3)) {
                (**(code **)*local_34)
                          (local_34,2,0x801,"id=%p: %s",local_18,
                           "Connection error, change to SETTINGS_INITIAL_WINDOW_SIZE from internal caused a stream\'s flow-control window to exceed the maximum size"
                          );
              }
              if (local_1c[5] != 0) {
                (*(code *)local_1c[5])(local_18,local_3c,local_1c[4]);
              }
              aws_mem_release(*(undefined4 *)(local_18 + 0x18),local_1c);
              *param_1 = local_40;
              param_1[1] = local_3c;
              return param_1;
            }
          }
          break;
        case 5:
          aws_h2_decoder_set_setting_max_frame_size
                    (local_28,*(undefined4 *)(local_14 * 8 + local_24 + 4));
        }
        *(undefined4 *)(local_18 + (*(int *)(local_14 * 8 + local_24) + 0x58) * 4) =
             *(undefined4 *)(local_14 * 8 + local_24 + 4);
      }
    }
    if (local_1c[5] != 0) {
      (*(code *)local_1c[5])(local_18,0,local_1c[4]);
    }
    FUN_00434154(local_18);
    memcpy((void *)(local_18 + 0x2e0),(void *)(local_18 + 0x160),0x1c);
    FUN_00434194(local_18);
    aws_mem_release(*(undefined4 *)(local_18 + 0x18),local_1c);
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    local_38 = (int *)aws_logger_get();
    if ((local_38 != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_38 + 4))(local_38,0x801), 1 < uVar3)) {
      (**(code **)*local_38)
                (local_38,2,0x801,"id=%p: %s",local_18,
                 "Received a malicious extra SETTINGS acknowledgment");
    }
    aws_h2err_from_h2_code(param_1,1);
  }
  return param_1;
}
