// 功能：STS 重试令牌获取回调：获取成功时保存 token 并调用 0x41974c 发起签名请求；失败记录日志并销毁请求上下文。
// 名称：FUN_00419a60
// 地址：0x419a60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00419a60(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;

  if (param_2 == 0) {
    *(undefined4 *)(param_4 + 0xfc) = param_3;
    FUN_0041974c(*(undefined4 *)(param_4 + 4),param_4);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar5 = *(undefined4 *)(param_4 + 4);
      uVar3 = aws_error_debug_str(param_2);
      (*pcVar4)(piVar1,2,0x1802,"(id=%p): failed to acquire retry token: %s",uVar5,uVar3);
    }
    FUN_00418d72(param_4);
  }
  return;
}
