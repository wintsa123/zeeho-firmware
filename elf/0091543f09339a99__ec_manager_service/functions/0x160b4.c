// 功能：构造 0x18 字节对象：设置 vtable 0x2a80c，初始化 +4 字段并清零 +0xc 指针向量，然后调用 0x160a0 把 +4 字段地址追加进向量。
// 名称：FUN_000160b4
// 地址：0x160b4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000160b4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015d74_1_0002a80c;
  param_1[1] = &optarg;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_000160a0();
  return param_1;
}
