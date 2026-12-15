// 功能：隧道一次性身份连接转换回调：首次调用置已使用标记并走成功回调，再次调用以错误 0x817 拒绝，防止代理认证信息被重复利用
// 名称：s_one_time_identity_connect_transform
// 地址：0x44b77a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_one_time_identity_connect_transform
               (int param_1,undefined4 param_2,code *param_3,code *param_4,undefined4 param_5)

{
  if (*(int *)(*(int *)(param_1 + 0xc) + 4) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 1;
    (*param_4)(param_2,param_5);
  }
  else {
    (*param_3)(param_2,0x817,param_5);
  }
  return;
}
