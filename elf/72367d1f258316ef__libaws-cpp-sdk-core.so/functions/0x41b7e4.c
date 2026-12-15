// 功能：STS Web Identity 获取连接回调：连接获取失败时记录错误日志并完成请求；成功时保存连接并调用 0x41b5d0 发送请求。
// 名称：FUN_0041b7e4
// 地址：0x41b7e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041b7e4(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 2 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar5 = *(undefined4 *)(param_3 + 4);
      uVar3 = aws_error_str(param_2);
      (*pcVar4)(piVar1,3,0x1802,
                "id=%p: STS_WEB_IDENTITY provider failed to acquire a connection, error code %d(%s)"
                ,uVar5,param_2,uVar3);
    }
    FUN_0041af44(param_3);
  }
  else {
    *(int *)(param_3 + 0x10) = param_1;
    FUN_0041b5d0(param_3);
  }
  return;
}
