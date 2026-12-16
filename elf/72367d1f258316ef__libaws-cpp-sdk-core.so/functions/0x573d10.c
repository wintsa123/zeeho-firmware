// 功能：设置 cJSON 数字值：把双精度值写入节点，并将 +0x14 的整数视图饱和到 INT_MIN 至 INT_MAX
// 名称：cJSON_SetNumberHelper
// 地址：0x573d10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_SetNumberHelper(int param_1)

{
  double in_d0;
  undefined4 local_18;
  undefined4 uStack_14;

  if (in_d0 < 2147483647.0) {
    if (-2147483648.0 < in_d0) {
      *(int *)(param_1 + 0x14) = (int)(longlong)in_d0;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0x80000000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
  }
  local_18 = SUB84(in_d0,0);
  uStack_14 = (undefined4)((ulonglong)in_d0 >> 0x20);
  *(undefined4 *)(param_1 + 0x18) = local_18;
  *(undefined4 *)(param_1 + 0x1c) = uStack_14;
  return *(undefined4 *)(param_1 + 0x18);
}
