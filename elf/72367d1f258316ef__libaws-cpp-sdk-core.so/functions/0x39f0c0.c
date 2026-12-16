// 功能：条件变量等待循环：在 unique_lock 下反复 wait，直到谓词 3913bc 返回真（缓冲区已有足够空间或 EOF）。
// 名称：FUN_0039f0c0
// 地址：0x39f0c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0039f0c0(unique_lock *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  unique_lock *local_c;

  local_18 = param_3;
  uStack_14 = param_4;
  local_10 = param_2;
  local_c = param_1;
  while (cVar1 = FUN_003913bc(&local_18), cVar1 != '\x01') {
    std::condition_variable::wait(local_c);
  }
  return;
}
