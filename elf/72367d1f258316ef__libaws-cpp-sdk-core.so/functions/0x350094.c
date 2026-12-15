// 功能：Crypto 算法名哈希初始化：构造局部 ios_base::Init，并把 AES/CBC/PKCS5Padding、AES/CTR/NoPadding、AES/GCM/NoPadding 的 HashString 结果写入 DAT_00688e34/38/3c。
// 名称：FUN_00350094
// 地址：0x350094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00350094(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688e30);
    __aeabi_atexit(&DAT_00688e30,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
    DAT_00688e34 = Aws::Utils::HashingUtils::HashString("AES/CBC/PKCS5Padding");
    DAT_00688e38 = Aws::Utils::HashingUtils::HashString("AES/CTR/NoPadding");
    DAT_00688e3c = Aws::Utils::HashingUtils::HashString("AES/GCM/NoPadding");
  }
  return;
}
