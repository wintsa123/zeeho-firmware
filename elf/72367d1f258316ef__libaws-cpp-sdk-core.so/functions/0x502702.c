// 功能：读取 DH 的素数参数 p：调用 DH_get0_pqg(*param_1,&p,0,0) 并返回 p 指针。
// 名称：FUN_00502702
// 地址：0x502702
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00502702(undefined4 *param_1)

{
  undefined4 local_c;

  local_c = 0;
  DH_get0_pqg(*param_1,&local_c,0,0);
  return local_c;
}
