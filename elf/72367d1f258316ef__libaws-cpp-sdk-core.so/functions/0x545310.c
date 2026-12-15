// 功能：从公钥数据新建 ECC 密钥对对象，内部按曲线分派到具体实现；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：aws_ecc_key_pair_new_from_public_key
// 地址：0x545310
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_ecc_key_pair_new_from_public_key
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = (*DAT_00687834)(param_1,param_2,param_3,param_4);
  return uVar1;
}
