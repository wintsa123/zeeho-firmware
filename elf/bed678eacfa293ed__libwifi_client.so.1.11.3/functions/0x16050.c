// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x16050
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* std::vector<network::SubElement, std::allocator<network::SubElement>
   >::vector(std::vector<network::SubElement, std::allocator<network::SubElement> > const&) */

vector<network::SubElement,std::allocator<network::SubElement>> * __thiscall
std::vector<network::SubElement,std::allocator<network::SubElement>>::vector
          (vector<network::SubElement,std::allocator<network::SubElement>> *this,vector *param_1)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  string *psVar4;
  string *this_00;
  string *psVar5;

  uVar2 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  pvVar1 = (void *)0x0;
  if ((int)uVar2 >> 5 != 0) {
    if (0x3ffffff < (uint)((int)uVar2 >> 5)) {
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar2);
  }
  *(uint *)(this + 8) = uVar2 + (int)pvVar1;
  iVar3 = *(int *)param_1;
  this_00 = (string *)((int)pvVar1 + 8);
  psVar5 = *(string **)(param_1 + 4);
  *(void **)this = pvVar1;
  *(void **)(this + 4) = pvVar1;
  for (psVar4 = (string *)(iVar3 + 8); psVar5 != psVar4 + -8; psVar4 = psVar4 + 0x20) {
    *(undefined4 *)(this_00 + -8) = *(undefined4 *)(psVar4 + -8);
    *(undefined4 *)(this_00 + -4) = *(undefined4 *)(psVar4 + -4);
    std::__cxx11::string::string(this_00,psVar4);
    this_00 = this_00 + 0x20;
  }
  *(string **)(this + 4) = this_00 + -8;
  return this;
}
