// 功能：读取 DH 的生成元 g：调用 DH_get0_pqg(*param_1,0,0,&g) 并返回 g 指针。
// 名称：FUN_00502728
// 地址：0x502728
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00502728(undefined4 *param_1)

{
  undefined4 local_c;

  local_c = 0;
  DH_get0_pqg(*param_1,0,0,&local_c);
  return local_c;
}
