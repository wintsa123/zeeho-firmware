// 功能：将传入 DateTime 拷贝到 Bearer 令牌对象的过期时间字段（偏移 0x18）。
// 名称：SetExpiration
// 地址：0x3a52a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerToken::SetExpiration(Aws::Utils::DateTime const&) */

void __thiscall Aws::Auth::AWSBearerToken::SetExpiration(AWSBearerToken *this,DateTime *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x1c) = uVar1;
  this[0x20] = *(AWSBearerToken *)(param_1 + 8);
  return;
}
