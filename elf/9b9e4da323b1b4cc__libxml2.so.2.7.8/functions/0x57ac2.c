// 功能：实现 xmlDebugDumpNode：输出日志或调试信息；调用 FUN_0005672c、FUN_0005705c，根据条件分支处理。
// 名称：xmlDebugDumpNode
// 地址：0x57ac2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDebugDumpNode(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_9c [27];
  undefined4 local_30;

  if (param_1 == 0) {
    param_1 = stdout;
  }
  uVar1 = FUN_0005672c(local_9c);
  local_9c[0] = param_1;
  local_30 = param_3;
  FUN_0005705c(uVar1,param_2);
  return;
}
