// 功能：进程凭证提供者的命令执行回调：运行 credentials_process 命令并解析输出的 AccessKeyId/SecretAccessKey/SessionToken/Expiration JSON，成功生成凭证，失败记录日志，最终通过用户回调返回结果并清理命令结果与凭证。
// 名称：FUN_004171e6
// 地址：0x4171e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004171e6(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  char *local_5c;
  char *pcStack_58;
  char *local_54;
  char *local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int local_40;
  int local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;

  local_1c = *(undefined4 **)(param_1 + 0x10);
  local_14 = 0;
  local_34 = FUN_00417160(*local_1c);
  iVar1 = aws_run_command_result_init(*(undefined4 *)(param_1 + 4),&local_40);
  if (iVar1 == 0) {
    iVar1 = aws_run_command(*(undefined4 *)(param_1 + 4),&local_34,&local_40);
    if (((iVar1 == 0) && (local_40 == 0)) && (local_3c != 0)) {
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_5c = "AccessKeyId";
      pcStack_58 = "SecretAccessKey";
      local_54 = "SessionToken";
      local_50 = "Expiration";
      uVar3 = *(undefined4 *)(param_1 + 4);
      aws_byte_cursor_from_string(&local_30,local_3c);
      local_14 = aws_parse_credentials_from_json_document(uVar3,local_30,uStack_2c,&local_5c);
      if (local_14 == 0) {
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x1802), 3 < uVar2)) {
          (**(code **)*local_24)
                    (local_24,4,0x1802,
                     "(id=%p) Process credentials provider failed to parse credentials from command output (output is not logged in case sensitive information)."
                     ,param_1);
        }
      }
      else {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x1802), 3 < uVar2)) {
          (**(code **)*local_20)
                    (local_20,4,0x1802,
                     "(id=%p) Process credentials provider successfully sourced credentials.",
                     param_1);
        }
      }
    }
    else {
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x1802), 1 < uVar2)) {
        pcVar5 = *(code **)*local_28;
        uVar3 = FUN_00417160(*local_1c);
        uVar4 = aws_last_error();
        uVar4 = aws_error_str(uVar4);
        (*pcVar5)(local_28,2,0x1802,
                  "(id=%p) Failed to source credentials from running process credentials provider with command: %s, err:%s"
                  ,param_1,uVar3,uVar4);
      }
    }
  }
  local_18 = 0;
  if ((local_14 == 0) && (local_18 = aws_last_error(), local_18 == 0)) {
    local_18 = 0x180f;
  }
  (*param_2)(local_14,local_18,param_3);
  aws_run_command_result_cleanup(&local_40);
  aws_credentials_release(local_14);
  return 0;
}
