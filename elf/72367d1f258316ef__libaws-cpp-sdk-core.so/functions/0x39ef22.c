// 功能：条件变量等待循环：在 unique_lock 保护下反复 wait，直到谓词 38fcb8 返回真（日志队列停止或为空等条件）。
// 名称：FUN_0039ef22
// 地址：0x39ef22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0039ef22(unique_lock *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  unique_lock *local_c;

  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  while (cVar1 = FUN_0038fcb8(&local_14), cVar1 != '\x01') {
    std::condition_variable::wait(local_c);
  }
  return;
}
