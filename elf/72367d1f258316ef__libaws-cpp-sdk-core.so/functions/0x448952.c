// 功能：代理连接失败或关闭处理：状态 4 时记录代理通道关闭日志并触发成功路径回调，否则用参数错误、保存错误或默认错误 3 记录连接失败日志并通知失败回调，最后销毁用户数据
// 名称：FUN_00448952
// 地址：0x448952
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00448952(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int local_14;

  if (*(int *)(param_3 + 4) == 4) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 3 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar3 = aws_http_connection_get_channel(param_1);
      (*pcVar4)(piVar1,4,0x801,"(%p) Proxy connection (channel %p) shutting down.",param_1,uVar3);
    }
    FUN_00448860(param_3,param_2);
  }
  else {
    local_14 = param_2;
    if (param_2 == 0) {
      local_14 = *(int *)(param_3 + 8);
    }
    if (local_14 == 0) {
      local_14 = 3;
    }
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 2 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,3,0x801,"(%p) Error %d while connecting to \"%s\" via proxy.",param_1,
                 local_14,*(int *)(param_3 + 0x24) + 8);
    }
    FUN_004487f8(param_3,0,local_14);
  }
  aws_http_proxy_user_data_destroy(param_3);
  return;
}
