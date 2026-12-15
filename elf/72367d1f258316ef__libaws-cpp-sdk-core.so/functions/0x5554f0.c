// 功能：解析模板字符串并初始化结果字节缓冲；入参 param_1、param_2、param_3、param_4、param_5、param_6，主要调用 aws_byte_buf_init、FUN_00555184、s_append_template_prefix_to_buffer、aws_logger_get，返回状态码（0 成功、-1 失败等）。
// 名称：aws_byte_buf_init_from_resolved_templated_string
// 地址：0x5554f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_byte_buf_init_from_resolved_templated_string
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,code *param_5,
          undefined4 param_6,byte param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  int local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_68 = param_3;
  uStack_64 = param_4;
  local_60 = param_2;
  local_5c = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_util.c"
                     ,0x172);
  }
  memset(&local_38,0,0xc);
  iVar2 = aws_byte_buf_init(local_60,local_5c,local_68);
  if (iVar2 == 0) {
    local_3c = (uint)(param_7 ^ 1);
    local_44 = 0;
    local_4c = 0;
    while( true ) {
      iVar2 = FUN_00555184(local_68,uStack_64,0x7b,&local_44,&local_4c);
      if (iVar2 == 0) break;
      iVar2 = s_append_template_prefix_to_buffer
                        (local_60,(undefined4)local_44,local_44._4_4_,&local_3c,param_7);
      if (iVar2 != 0) {
        local_2c = (int *)aws_logger_get();
        if ((local_2c != (int *)0x0) &&
           (uVar4 = (**(code **)(*local_2c + 4))(local_2c,0x3c04), 1 < uVar4)) {
          (**(code **)*local_2c)
                    (local_2c,2,0x3c04,
                     "Failed to append to buffer while evaluating templated sting.");
        }
        goto LAB_0055588a;
      }
      if ((local_3c & 1) == 0) {
        iVar2 = aws_byte_buf_append_byte_dynamic(local_60,0x7b);
        if (iVar2 != 0) {
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar4 = (**(code **)(*local_28 + 4))(local_28,0x3c04), 1 < uVar4)) {
            (**(code **)*local_28)
                      (local_28,2,0x3c04,"Failed to append to resolved template buffer.");
          }
          goto LAB_0055588a;
        }
        aws_byte_cursor_advance(auStack_70,&local_4c,1);
        local_68 = (undefined4)local_4c;
        uStack_64 = local_4c._4_4_;
      }
      else {
        iVar2 = aws_byte_cursor_starts_with(&local_4c,&DAT_00687978);
        if (iVar2 == 0) {
          aws_byte_cursor_advance(auStack_70,&local_4c,1);
          local_54 = 0;
          cVar1 = FUN_00555184((undefined4)local_4c,local_4c._4_4_,0x7d,&local_44,&local_54);
          if (cVar1 != '\x01') {
            local_20 = (int *)aws_logger_get();
            if ((local_20 != (int *)0x0) &&
               (uVar4 = (**(code **)(*local_20 + 4))(local_20,0x3c04), 1 < uVar4)) {
              (**(code **)*local_20)(local_20,2,0x3c04,"Unmatched closing curly.");
            }
            goto LAB_0055588a;
          }
          aws_byte_cursor_advance(auStack_70,&local_54,1);
          local_68 = (undefined4)local_54;
          uStack_64 = local_54._4_4_;
          iVar2 = (*param_5)((undefined4)local_44,local_44._4_4_,param_6,&local_38);
          if (iVar2 != 0) {
            local_1c = (int *)aws_logger_get();
            if ((local_1c != (int *)0x0) &&
               (uVar4 = (**(code **)(*local_1c + 4))(local_1c,0x3c04), 1 < uVar4)) {
              (**(code **)*local_1c)(local_1c,2,0x3c04,"Failed to resolve template.");
            }
            goto LAB_0055588a;
          }
          iVar2 = FUN_00555230(local_60,local_38,uStack_34,&local_3c,param_7);
          if (iVar2 != 0) {
            local_18 = (int *)aws_logger_get();
            if ((local_18 != (int *)0x0) &&
               (uVar4 = (**(code **)(*local_18 + 4))(local_18,0x3c04), 1 < uVar4)) {
              (**(code **)*local_18)(local_18,2,0x3c04,"Failed to append resolved value.");
            }
            goto LAB_0055588a;
          }
          aws_owning_cursor_clean_up(&local_38);
        }
        else {
          iVar2 = aws_byte_buf_append_byte_dynamic(local_60,0x7b);
          if (iVar2 != 0) {
            local_24 = (int *)aws_logger_get();
            if ((local_24 != (int *)0x0) &&
               (uVar4 = (**(code **)(*local_24 + 4))(local_24,0x3c04), 1 < uVar4)) {
              (**(code **)*local_24)
                        (local_24,2,0x3c04,"Failed to append to resolved template buffer.");
            }
            goto LAB_0055588a;
          }
          aws_byte_cursor_advance(auStack_70,&local_4c,2);
          local_68 = (undefined4)local_4c;
          uStack_64 = local_4c._4_4_;
        }
      }
    }
    iVar2 = FUN_00555230(local_60,(undefined4)local_44,local_44._4_4_,&local_3c,param_7);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar4 = (**(code **)(*local_14 + 4))(local_14,0x3c04), 1 < uVar4)) {
        (**(code **)*local_14)(local_14,2,0x3c04,"Failed to append to resolved template buffer.");
      }
LAB_0055588a:
      aws_byte_buf_clean_up(local_60);
      aws_owning_cursor_clean_up(&local_38);
      uVar3 = FUN_00554320(0x3c06);
    }
  }
  else {
    uVar3 = FUN_00554320(0x3c06);
  }
  return uVar3;
}
