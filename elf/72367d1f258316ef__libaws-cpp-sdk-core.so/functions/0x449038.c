// 功能：代理连接成功后继续流程：若连接回调槽 +0x7c 为空则通知回调并置状态 4；否则调用 0x448e90 创建最终连接，失败保存错误并销毁上下文，成功则通知最终连接回调并置状态 4
// 名称：FUN_00449038
// 地址：0x449038
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00449038(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_004487f8(param_1,*(undefined4 *)(param_1 + 0x10),0);
  }
  else {
    iVar1 = FUN_00448e90(param_1);
    if (iVar1 != 0) {
      uVar2 = aws_last_error();
      *(undefined4 *)(param_1 + 8) = uVar2;
      FUN_00448a34(param_1);
      return;
    }
    FUN_004487f8(param_1,*(undefined4 *)(param_1 + 0x14),0);
  }
  *(undefined4 *)(param_1 + 4) = 4;
  return;
}
