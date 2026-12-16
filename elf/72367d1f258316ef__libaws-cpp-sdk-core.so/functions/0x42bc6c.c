// 功能：入站响应头回调：打印每个头，若收到 Connection: close 且并非 200 升级响应，则把连接标记为最后一条流并在锁内设置关闭标志，随后调用流的头回调并返回其结果
// 名称：FUN_0042bc6c
// 地址：0x42bc6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042bc6c(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  undefined4 uStack_40;
  int *local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  char local_29;
  undefined4 local_28;
  int *local_24;
  int local_20;
  int local_1c;

  local_20 = *(int *)(param_2 + 0xe4);
  local_1c = param_2;
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x805), 5 < uVar1))
  {
    (**(code **)*local_24)
              (local_24,6,0x805,"id=%p: Incoming header: %.*s: %.*s",local_20,
               param_1[1] & ~(param_1[1] >> 0x1f),param_1[2],param_1[3] & ~(param_1[3] >> 0x1f),
               param_1[4]);
  }
  local_28 = aws_h1_decoder_get_header_block(*(undefined4 *)(local_1c + 0xe8));
  if (*param_1 == 6) {
    if (((*(int *)(local_20 + 0x30) == 3) && (*(int *)(local_20 + 0xa8) != 0)) &&
       (**(int **)(local_20 + 0xa8) == 200)) {
      local_29 = '\x01';
    }
    else {
      local_29 = '\0';
    }
    if ((local_29 != '\x01') &&
       (iVar2 = aws_byte_cursor_eq_c_str_ignore_case(param_1 + 3,"close"), iVar2 != 0)) {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x805), 5 < uVar1)) {
        (**(code **)*local_30)
                  (local_30,6,0x805,
                   "id=%p: Received \'Connection: close\' header. This will be the final stream on this connection."
                   ,local_20);
      }
      *(undefined1 *)(local_20 + 299) = 1;
      aws_h1_connection_lock_synced_data(local_1c);
      *(undefined4 *)(local_1c + 0x1a0) = 0x80a;
      aws_h1_connection_unlock_synced_data(local_1c);
      if (*(int *)(local_1c + 0x38) != 0) {
        if (*(char *)(local_20 + 0x128) != '\x01') {
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x805), 4 < uVar1)) {
            (**(code **)*local_34)
                      (local_34,5,0x805,
                       "id=%p: Received \'Connection: close\' header, no more request data will be sent."
                       ,local_20);
          }
          FUN_0042afb8(local_20);
        }
        FUN_00429cec(local_1c,0,1,0,0);
      }
    }
  }
  if (*(int *)(local_20 + 0x14) != 0) {
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_50 = param_1[1];
    iStack_4c = param_1[2];
    local_48 = param_1[3];
    local_44 = param_1[4];
    local_38 = (**(code **)(local_20 + 0x14))
                         (local_20,local_28,&local_50,1,*(undefined4 *)(local_20 + 0x10));
    if (local_38 != 0) {
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x805), iVar2 = local_20, 1 < uVar1)) {
        pcVar5 = *(code **)*local_3c;
        uVar3 = aws_last_error();
        uVar4 = aws_last_error();
        uVar4 = aws_error_name(uVar4);
        (*pcVar5)(local_3c,2,0x805,"id=%p: Incoming header callback raised error %d (%s).",iVar2,
                  uVar3,uVar4);
      }
      return 0xffffffff;
    }
  }
  return 0;
}
