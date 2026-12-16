// 功能：按链表遍历返回 cJSON 数组的第 n 个子节点，索引越界或节点为空返回空指针
// 名称：FUN_0031c24c
// 地址：0x31c24c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0031c24c(int param_1,int param_2)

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
