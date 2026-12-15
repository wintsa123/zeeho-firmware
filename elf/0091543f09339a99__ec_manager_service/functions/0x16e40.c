// 功能：构造空的动作名→处理函数映射表对象（std::map/红黑树）：写入虚表 PTR_FUN_000170a8，树头指针指向自身 +8，计数置 0。
// 名称：FUN_00016e40
// 地址：0x16e40
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00016e40(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[4] = param_1 + 2;
  param_1[5] = param_1 + 2;
  *param_1 = &PTR_FUN_000170a8_1_0002a8c4;
  return;
}
