// 功能：实现 __asan_addr_is_in_fake_stack：检查条件或比较数据并返回判断结果；调用 FUN_0003c6e8，根据条件分支处理，读写参数对象字段。
// 名称：__asan_addr_is_in_fake_stack
// 地址：0x3ec5c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __asan_addr_is_in_fake_stack
              (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14 [2];

  if (param_1 == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_0003c6e8(param_1,param_2,&local_18,local_14);
  if ((piVar1 == (int *)0x0) || (*piVar1 != 0x41b58ab3)) {
    return 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_18;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_14[0];
  }
  return piVar1[3];
}
