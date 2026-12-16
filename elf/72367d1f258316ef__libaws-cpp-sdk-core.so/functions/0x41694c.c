// 功能：销毁 ECS 提供者实现：释放保存的端点/令牌等字符串，并销毁 HTTP 连接管理器或走默认清理路径。
// 名称：FUN_0041694c
// 地址：0x41694c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041694c(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    aws_string_destroy(piVar1[3]);
    aws_string_destroy(piVar1[4]);
    aws_string_destroy(piVar1[2]);
    if (*piVar1 == 0) {
      FUN_004169a6(param_1);
    }
    else {
      (**(code **)(piVar1[1] + 4))(*piVar1);
    }
  }
  return;
}
