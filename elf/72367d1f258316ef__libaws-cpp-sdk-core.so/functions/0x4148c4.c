// 功能：校验 Cognito 配置选项：要求 TLS 上下文、client bootstrap、endpoint 与 identity 均存在，缺失时记录日志并返回 -1。
// 名称：FUN_004148c4
// 地址：0x4148c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004148c4(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar3 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x28) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x1802,
                 "(static) Cognito credentials provider options must include a TLS context");
    }
    uVar3 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x24) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x1802,
                 "(static) Cognito credentials provider options must include a client bootstrap");
    }
    uVar3 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x1802,
                 "(static) Cognito credentials provider options must have a non-empty endpoint");
    }
    uVar3 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x1802), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x1802,
                 "(static) Cognito credentials provider options must have a non-empty identity");
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
