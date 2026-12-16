// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3fa464
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<aws_http_header>::Optional(aws_http_header const&) */

Optional<aws_http_header> * __thiscall
Aws::Crt::Optional<aws_http_header>::Optional
          (Optional<aws_http_header> *this,aws_http_header *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  puVar1 = operator_new(0x14,this);
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *puVar1 = *(undefined4 *)param_1;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  *(Optional<aws_http_header> **)(this + 0x14) = this;
  return this;
}
