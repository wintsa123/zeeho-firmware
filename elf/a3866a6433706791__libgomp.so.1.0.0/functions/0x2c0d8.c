// 功能：实现 GOACC_wait：执行同步、等待或加解锁操作；调用 FUN_0002b890、acc_wait_all、acc_wait_all_async，根据条件分支处理。
// 名称：GOACC_wait
// 地址：0x2c0d8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOACC_wait(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *local_14;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_2 != 0) {
    local_14 = &uStack_8;
    FUN_0002b890(param_1,param_2,&local_14);
    return;
  }
  if (param_1 == -2) {
    acc_wait_all();
    return;
  }
  acc_wait_all_async();
  return;
}
