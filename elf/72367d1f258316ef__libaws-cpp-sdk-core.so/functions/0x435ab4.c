// 功能：按入站帧查找对应活动 H2 流：在活动流哈希表按 stream id 查找；不存在时依据 stream id 奇偶、连接角色和 GOAWAY/上次流 ID 判断是否属于 IDLE 非法帧、应忽略还是新建，非法时记录帧类型日志并返回 H2 PROTOCOL_ERROR，必要时在已关闭流缓存中处理
// 名称：s_get_active_stream_for_incoming_frame
// 地址：0x435ab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
s_get_active_stream_for_incoming_frame
          (undefined4 *param_1,int param_2,uint param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint local_4c;
  int local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  uint local_24;
  int *local_20;
  int *local_1c;
  undefined1 local_17;
  char local_16;
  undefined1 local_15;
  uint local_14;

  *param_5 = 0;
  local_48 = 0;
  local_14 = param_3;
  aws_hash_table_find(param_2 + 0x1a0,param_3,&local_48);
  if (local_48 == 0) {
    local_15 = (param_3 & 1) != 0;
    if (((bool)local_15) && (*(int *)(param_2 + 0x38) != 0)) {
      local_16 = '\x01';
    }
    else {
      local_16 = '\0';
    }
    local_17 = local_16 == '\0';
    if (((local_16 != '\0') && (*(uint *)(param_2 + 0x2c) <= param_3)) ||
       (((bool)local_17 && (*(uint *)(param_2 + 0x19c) < param_3)))) {
      local_44 = (int *)aws_logger_get();
      if ((local_44 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_44 + 4))(local_44,0x801), 1 < uVar1)) {
        pcVar4 = *(code **)*local_44;
        uVar2 = aws_h2_frame_type_to_str(param_4);
        (*pcVar4)(local_44,2,0x801,"id=%p: Illegal to receive %s frame on stream id=%u state=IDLE",
                  param_2,uVar2,param_3);
      }
      aws_h2err_from_h2_code(param_1,1);
    }
    else if (((bool)local_17) && (*(uint *)(param_2 + 500) < param_3)) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x801), 5 < uVar1)) {
        pcVar4 = *(code **)*local_1c;
        uVar2 = aws_h2_frame_type_to_str(param_4);
        (*pcVar4)(local_1c,6,0x801,
                  "id=%p: Ignoring %s frame on stream id=%u because GOAWAY sent with last-stream-id=%u"
                  ,param_2,uVar2,param_3,*(undefined4 *)(param_2 + 500));
      }
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      local_4c = 0;
      iVar3 = aws_cache_find(*(undefined4 *)(param_2 + 0x1e4),local_14,&local_4c);
      if (iVar3 == 0) {
        if (local_4c == 0) {
          if (param_4 == 2) {
            *param_1 = 0;
            param_1[1] = 0;
          }
          else {
            local_20 = (int *)aws_logger_get();
            if ((local_20 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x801), 1 < uVar1)) {
              pcVar4 = *(code **)*local_20;
              uVar2 = aws_h2_frame_type_to_str(param_4);
              (*pcVar4)(local_20,2,0x801,
                        "id=%p: Illegal to receive %s frame on stream id=%u, no memory of closed stream (ID skipped, or removed from cache)"
                        ,param_2,uVar2,param_3);
            }
            aws_h2err_from_h2_code(param_1,1);
          }
        }
        else if (param_4 == 2) {
          *param_1 = 0;
          param_1[1] = 0;
        }
        else {
          local_24 = local_4c;
          if (local_4c == 3) {
            local_28 = (int *)aws_logger_get();
            if ((local_28 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x801), 5 < uVar1)) {
              pcVar4 = *(code **)*local_28;
              uVar2 = aws_h2_frame_type_to_str(param_4);
              (*pcVar4)(local_28,6,0x801,
                        "id=%p: Ignoring %s frame on stream id=%u because RST_STREAM was recently sent."
                        ,param_2,uVar2,param_3);
            }
            *param_1 = 0;
            param_1[1] = 0;
          }
          else {
            if (local_4c < 4) {
              if (local_4c == 1) {
                if ((param_4 == 8) || (param_4 == 3)) {
                  local_3c = (int *)aws_logger_get();
                  if ((local_3c != (int *)0x0) &&
                     (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x801), 5 < uVar1)) {
                    pcVar4 = *(code **)*local_3c;
                    uVar2 = aws_h2_frame_type_to_str(param_4);
                    (*pcVar4)(local_3c,6,0x801,
                              "id=%p: Ignoring %s frame on stream id=%u because END_STREAM flag was recently sent."
                              ,param_2,uVar2,param_3);
                  }
                  *param_1 = 0;
                  param_1[1] = 0;
                  return param_1;
                }
                local_38 = (int *)aws_logger_get();
                if ((local_38 != (int *)0x0) &&
                   (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x801), 1 < uVar1)) {
                  pcVar4 = *(code **)*local_38;
                  uVar2 = aws_h2_frame_type_to_str(param_4);
                  (*pcVar4)(local_38,2,0x801,
                            "id=%p: Illegal to receive %s frame on stream id=%u after END_STREAM has been received."
                            ,param_2,uVar2,param_3);
                }
                aws_h2err_from_h2_code(param_1,5);
                return param_1;
              }
              if (local_4c == 2) {
                local_2c = (int *)aws_logger_get();
                if ((local_2c != (int *)0x0) &&
                   (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x801), 1 < uVar1)) {
                  pcVar4 = *(code **)*local_2c;
                  uVar2 = aws_h2_frame_type_to_str(param_4);
                  (*pcVar4)(local_2c,2,0x801,
                            "id=%p: Illegal to receive %s frame on stream id=%u after RST_STREAM has been received"
                            ,param_2,uVar2,param_3);
                }
                local_30 = aws_h2_frame_new_rst_stream(*(undefined4 *)(param_2 + 0x18),param_3,5);
                if (local_30 != 0) {
                  aws_h2_connection_enqueue_outgoing_frame(param_2,local_30);
                  *param_1 = 0;
                  param_1[1] = 0;
                  return param_1;
                }
                local_34 = (int *)aws_logger_get();
                if ((local_34 != (int *)0x0) &&
                   (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x801), 1 < uVar1)) {
                  pcVar4 = *(code **)*local_34;
                  uVar2 = aws_last_error();
                  uVar2 = aws_error_name(uVar2);
                  (*pcVar4)(local_34,2,0x801,"id=%p: Error creating RST_STREAM frame, %s",param_2,
                            uVar2);
                }
                aws_h2err_from_last_error(param_1);
                return param_1;
              }
            }
            local_40 = (int *)aws_logger_get();
            if ((local_40 != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_40 + 4))(local_40,0x801), 1 < uVar1)) {
              (**(code **)*local_40)
                        (local_40,2,0x801,
                         "id=%p: Invalid state fo cached closed stream, stream id=%u",param_2,
                         param_3);
            }
            aws_h2err_from_h2_code(param_1,2);
          }
        }
      }
      else {
        aws_h2err_from_last_error(param_1);
      }
    }
  }
  else {
    *param_5 = *(undefined4 *)(local_48 + 4);
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}
