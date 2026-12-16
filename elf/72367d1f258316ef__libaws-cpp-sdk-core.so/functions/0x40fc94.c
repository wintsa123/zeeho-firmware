// 功能：按凭证/签名类型分派实际签名计算：类型 0/2 走 HMAC-SHA256，类型 1 走 ECC 签名，其他算法报 0x1800。
// 名称：s_calculate_signature_value
// 地址：0x40fc94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_calculate_signature_value(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x14);
  if (uVar2 == 2) {
LAB_0040fcb2:
    uVar1 = FUN_0040fa6c(param_1);
  }
  else {
    if (uVar2 < 3) {
      if (uVar2 == 0) goto LAB_0040fcb2;
      if (uVar2 == 1) {
        uVar1 = FUN_0040fb6e(param_1);
        return uVar1;
      }
    }
    uVar1 = FUN_0040bd84(0x1800);
  }
  return uVar1;
}
