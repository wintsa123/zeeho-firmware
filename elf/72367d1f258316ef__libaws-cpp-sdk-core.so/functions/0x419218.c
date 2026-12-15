// 功能：STS AssumeRole HTTP 响应处理：读取状态码，非 200 记 0x180b；根据错误类型调用 retry_strategy_schedule_retry（完成回调 0x419199）；成功时记录 token 成功、读取时钟得到过期时间并 XML 解析响应创建凭证，解析失败记 0x180a；最终清理上下文。
// 名称：FUN_00419218
// 地址：0x419218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00419218(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 *puStack_54;
  undefined8 local_50;
  int local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  undefined8 local_38;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  undefined4 *local_1c;

  local_48 = 0;
  local_20 = *(int *)(param_3[1] + 0x10);
  param_3[0x40] = param_2;
  local_1c = param_3;
  iVar1 = (**(code **)(*(int *)(local_20 + 0x1c) + 0x1c))(param_1,&local_48);
  local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
  if (iVar1 == 0) {
    if (local_48 != 200) {
      local_1c[0x40] = 0x180b;
    }
    (**(code **)(*(int *)(local_20 + 0x1c) + 0x20))(param_1);
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x1802), 4 < uVar2)) {
      (**(code **)*local_24)
                (local_24,5,0x1802,"(id=%p): AssumeRole call completed with http status %d",
                 local_1c[1],local_48);
    }
    if ((param_2 != 0) || (local_48 != 200)) {
      (**(code **)(*(int *)(local_20 + 0x1c) + 0x24))(local_1c[7]);
      local_28 = aws_credentials_provider_compute_retry_error_type(local_48,param_2);
      FUN_00418ca8(local_1c);
      if (local_28 != 3) {
        iVar1 = aws_retry_strategy_schedule_retry(local_1c[0x3f],local_28,0x419199,local_1c);
        if (iVar1 == 0) {
          return;
        }
        local_2c = (int *)aws_logger_get();
        local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
        if (local_2c != (int *)0x0) {
          uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x1802);
          local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
          if (1 < uVar2) {
            pcVar4 = *(code **)*local_2c;
            uVar5 = local_1c[1];
            uVar3 = aws_last_error();
            uVar3 = aws_error_str(uVar3);
            (*pcVar4)(local_2c,2,0x1802,"(id=%p): failed to schedule retry: %s",uVar5,uVar3);
            local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
          }
        }
        goto LAB_0041954a;
      }
    }
    local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
    if ((param_2 == 0) &&
       (local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38), local_48 == 200)) {
      iVar1 = aws_retry_token_record_success(local_1c[0x3f]);
      if (iVar1 == 0) {
        local_50 = 0xff;
        iVar1 = (**(code **)(local_20 + 0x24))(&local_50);
        local_38 = CONCAT44(local_38._4_4_,(undefined4)local_38);
        if (iVar1 == 0) {
          local_38 = FUN_00418c68((undefined4)local_50,local_50._4_4_,1000000000,1,0);
          uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_64 = 0;
          local_58 = 0;
          puStack_54 = (undefined4 *)uStack_60;
          aws_byte_cursor_from_buf(&local_64,local_1c + 0x3b);
          local_58 = 0x418f4f;
          puStack_54 = local_1c;
          iVar1 = aws_xml_parse(*(undefined4 *)(local_1c[1] + 4),&local_64);
          if (iVar1 == 0) {
            if (((local_1c[3] != 0) && (local_1c[4] != 0)) && (local_1c[5] != 0)) {
              uVar3 = aws_credentials_new_from_string
                                (*local_1c,local_1c[3],local_1c[4],local_1c[5],
                                 local_38 + (ulonglong)*(ushort *)(local_20 + 0xc));
              local_1c[2] = uVar3;
            }
            if (local_1c[2] == 0) {
              local_1c[0x40] = 0x180a;
              local_3c = (int *)aws_logger_get();
              if (local_3c != (int *)0x0) {
                uVar2 = (**(code **)(*local_3c + 4))(local_3c,0x1802);
                if (1 < uVar2) {
                  (**(code **)*local_3c)
                            (local_3c,2,0x1802,
                             "(id=%p): credentials document was corrupted, treating as an error.",
                             local_1c[1]);
                }
              }
            }
          }
          else {
            uVar3 = aws_last_error();
            local_1c[0x40] = uVar3;
            local_40 = (int *)aws_logger_get();
            if (local_40 != (int *)0x0) {
              uVar2 = (**(code **)(*local_40 + 4))(local_40,0x1802);
              if (1 < uVar2) {
                pcVar4 = *(code **)*local_40;
                uVar5 = local_1c[2];
                uVar3 = aws_error_debug_str(local_1c[0x40]);
                (*pcVar4)(local_40,2,0x1802,"(id=%p): credentials parsing failed with error %s",
                          uVar5,uVar3);
              }
            }
            local_1c[0x40] = 0x180a;
          }
        }
      }
      else {
        local_44 = (int *)aws_logger_get();
        if (local_44 != (int *)0x0) {
          uVar2 = (**(code **)(*local_44 + 4))(local_44,0x1802);
          if (1 < uVar2) {
            pcVar4 = *(code **)*local_44;
            uVar5 = local_1c[1];
            uVar3 = aws_last_error();
            uVar3 = aws_error_str(uVar3);
            (*pcVar4)(local_44,2,0x1802,"(id=%p): failed to register operation success: %s",uVar5,
                      uVar3);
          }
        }
      }
    }
  }
LAB_0041954a:
  FUN_00418d72(local_1c);
  return;
}
