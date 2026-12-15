// 功能：按值复制并返回凭据对象的 16 字节过期时间 DateTime。
// 名称：GetExpiration
// 地址：0x3a4176
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::GetExpiration() const */

undefined4 * Aws::Auth::AWSCredentials::GetExpiration(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(in_r1 + 0x4c);
  uVar2 = *(undefined4 *)(in_r1 + 0x50);
  uVar3 = *(undefined4 *)(in_r1 + 0x54);
  *in_r0 = *(undefined4 *)(in_r1 + 0x48);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  return in_r0;
}
