// 功能：组合两个64位哈希值：把两个哈希拼成8字节输入，用调用者传入的初始哈希对（与参数顺序对应）调用哈希混合核心，返回组合后的64位结果。
// 名称：aws_hash_combine
// 地址：0x567bac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8
aws_hash_combine(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_1;
  uStack_14 = param_2;
  local_10 = param_4;
  local_c = param_3;
  FUN_0056556a(&local_18,8,&local_10,&local_c);
  return CONCAT44(local_c,local_10);
}
