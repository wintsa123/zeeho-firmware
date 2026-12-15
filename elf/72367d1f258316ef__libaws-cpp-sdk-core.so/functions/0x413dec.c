// 功能：Cognito 重试令牌任务回调：成功时清理旧请求并重新发送，失败时记录错误日志并把错误回调给请求上下文。
// 名称：FUN_00413dec
// 地址：0x413dec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00413dec(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;

  if (param_2 == 0) {
    FUN_00413b50(param_3);
    puVar4 = *(undefined4 **)(*(int *)(param_3 + 4) + 0x10);
    (**(code **)(puVar4[2] + 8))(*puVar4,0x41448d,param_3);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2)) {
      pcVar5 = *(code **)*piVar1;
      uVar6 = *(undefined4 *)(param_3 + 4);
      uVar3 = aws_error_str(param_2);
      (*pcVar5)(piVar1,2,0x1802,"(id=%p): Cognito credentials provider retry task failed: %s",uVar6,
                uVar3);
    }
    FUN_00413c6a(param_3,param_2);
  }
  return;
}
