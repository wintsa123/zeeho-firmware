// 功能：DeleteArray<CryptoBuffer>：非空时先析构数组各 CryptoBuffer（含元素清理），再按分配头定位并 Aws::Free 整块内存。
// 名称：DeleteArray<Aws::Utils::CryptoBuffer>
// 地址：0x33e3ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::DeleteArray<Aws::Utils::CryptoBuffer>(Aws::Utils::CryptoBuffer*) */

void Aws::DeleteArray<Aws::Utils::CryptoBuffer>(CryptoBuffer *param_1)

{
  uint *puVar1;
  uint local_28 [3];
  CryptoBuffer *local_1c;
  uint local_18;
  undefined1 local_11;
  int local_10;
  CryptoBuffer *local_c;

  if (param_1 != (CryptoBuffer *)0x0) {
    local_11 = ShouldDestroyArrayMembers<Aws::Utils::CryptoBuffer>();
    local_c = (CryptoBuffer *)0x0;
    if ((bool)local_11) {
      local_28[0] = 4;
      local_28[1] = 4;
      puVar1 = std::max<unsigned_int>(local_28,local_28 + 1);
      local_18 = *puVar1;
      local_1c = param_1 + -local_18;
      local_28[2] = *(uint *)local_1c;
      for (local_10 = local_28[2]; local_10 != 0; local_10 = local_10 + -1) {
        (*(code *)**(undefined4 **)(param_1 + local_10 * 0xc + -0xc))
                  (param_1 + local_10 * 0xc + -0xc);
      }
      local_c = local_1c;
    }
    else {
      local_c = param_1;
    }
    Free(local_c);
  }
  return;
}
