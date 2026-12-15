// 功能：STS 重试任务完成回调：无错误时进入 0x41974c 构建并签名 STS 请求；有错误时记录日志并销毁请求上下文。
// 名称：FUN_00419198
// 地址：0x419198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00419198(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;

  if (param_2 == 0) {
    FUN_0041974c(*(undefined4 *)(param_3 + 4),param_3);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar5 = *(undefined4 *)(param_3 + 4);
      uVar3 = aws_last_error();
      uVar3 = aws_error_str(uVar3);
      (*pcVar4)(piVar1,2,0x1802,"(id=%p): retry task failed: %s",uVar5,uVar3);
    }
    FUN_00418d72(param_3);
  }
  return;
}
