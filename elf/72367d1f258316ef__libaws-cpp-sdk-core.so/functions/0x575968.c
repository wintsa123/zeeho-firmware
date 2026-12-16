// 功能：按索引遍历 cJSON 子节点：从 child 开始沿 next 走 param_2 步，返回对应节点或空
// 名称：FUN_00575968
// 地址：0x575968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00575968(int param_1,int param_2)

{
  int local_18;
  undefined4 *local_c;

  if (param_1 == 0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = *(undefined4 **)(param_1 + 8);
    for (local_18 = param_2; (local_c != (undefined4 *)0x0 && (local_18 != 0));
        local_18 = local_18 + -1) {
      local_c = (undefined4 *)*local_c;
    }
  }
  return local_c;
}
