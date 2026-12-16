// 功能：Cognito 获取连接回调：失败记录日志；成功保存连接、构造请求并创建/激活 HTTP stream，异常时记录原因并结束请求。
// 名称：FUN_0041448c
// 地址：0x41448c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041448c(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_1c = *(int *)(*(int *)(param_3 + 4) + 0x10);
  local_18 = param_3;
  if (param_1 == 0) {
    local_2c = (int *)aws_logger_get();
    local_68 = param_2;
    if ((local_2c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x1802), 1 < uVar1)) {
      pcVar4 = *(code **)*local_2c;
      uVar5 = *(undefined4 *)(local_18 + 4);
      uVar2 = aws_error_debug_str(param_2);
      (*pcVar4)(local_2c,2,0x1802,
                "(id=%p): Cognito credentials provider failed to acquire http connection: %s",uVar5,
                uVar2);
    }
  }
  else {
    *(int *)(param_3 + 0x10) = param_1;
    iVar3 = FUN_00414230(param_3);
    if (iVar3 == 0) {
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_60 = 0x30;
      uStack_5c = *(undefined4 *)(local_18 + 0x14);
      uStack_4c = 0x414035;
      uStack_44 = 0x413e81;
      local_58 = param_3;
      uStack_34 = uStack_3c;
      local_14 = (**(code **)(*(int *)(local_1c + 8) + 0x10))(param_1,&local_60);
      if (local_14 == 0) {
        local_68 = aws_last_error();
        local_24 = (int *)aws_logger_get();
        if ((local_24 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x1802), 1 < uVar1)) {
          pcVar4 = *(code **)*local_24;
          uVar5 = *(undefined4 *)(local_18 + 4);
          uVar2 = aws_error_debug_str(local_68);
          (*pcVar4)(local_24,2,0x1802,
                    "(id=%p): Cognito credentials provider failed to create http stream: %s",uVar5,
                    uVar2);
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)(local_1c + 8) + 0x14))(local_14);
        if (iVar3 == 0) {
          return;
        }
        local_68 = aws_last_error();
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x1802), 1 < uVar1)) {
          pcVar4 = *(code **)*local_20;
          uVar5 = *(undefined4 *)(local_18 + 4);
          uVar2 = aws_error_debug_str(local_68);
          (*pcVar4)(local_20,2,0x1802,
                    "(id=%p): Cognito credentials provider failed to activate http stream: %s",uVar5
                    ,uVar2);
        }
      }
    }
    else {
      local_68 = aws_last_error();
      local_28 = (int *)aws_logger_get();
      if ((local_28 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x1802), 1 < uVar1)) {
        pcVar4 = *(code **)*local_28;
        uVar5 = *(undefined4 *)(local_18 + 4);
        uVar2 = aws_error_debug_str(local_68);
        (*pcVar4)(local_28,2,0x1802,
                  "(id=%p): Cognito credentials provider failed to create http request: %s",uVar5,
                  uVar2);
      }
    }
  }
  (**(code **)(*(int *)(local_1c + 8) + 0x20))(local_14);
  FUN_00413c6a(local_18,local_68);
  return;
}
