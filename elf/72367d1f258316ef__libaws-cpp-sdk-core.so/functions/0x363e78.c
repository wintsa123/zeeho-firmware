// 功能：静态初始化保护函数：当参数为 1/0xffff 时构造 DAT_00688f10 处的 ios_base::Init 并注册退出析构；该全局对象参与事件流哈希类型名表的初始化。
// 名称：FUN_00363e78
// 地址：0x363e78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00363e78(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688f10);
    __aeabi_atexit(&DAT_00688f10,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
    DAT_00688f14 = Aws::Utils::HashingUtils::HashString("BOOL_TRUE");
    DAT_00688f18 = Aws::Utils::HashingUtils::HashString("BOOL_FALSE");
    DAT_00688f1c = Aws::Utils::HashingUtils::HashString("BYTE");
    DAT_00688f20 = Aws::Utils::HashingUtils::HashString("INT16");
    DAT_00688f24 = Aws::Utils::HashingUtils::HashString("INT32");
    DAT_00688f28 = Aws::Utils::HashingUtils::HashString("INT64");
    DAT_00688f2c = Aws::Utils::HashingUtils::HashString("BYTE_BUFFER");
    DAT_00688f30 = Aws::Utils::HashingUtils::HashString("STRING");
    DAT_00688f34 = Aws::Utils::HashingUtils::HashString("TIMESTAMP");
    DAT_00688f38 = Aws::Utils::HashingUtils::HashString("UUID");
  }
  return;
}
