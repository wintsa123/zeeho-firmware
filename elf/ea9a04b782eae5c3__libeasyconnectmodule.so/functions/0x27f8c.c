// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x27f8c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>
   >::vector(std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> > const&) */

vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>> *
__thiscall
std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
::vector(vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
         *this,vector *param_1)

{
  ECOTAUpdateSoftware *this_00;
  uint uVar1;
  uint uVar2;
  ECOTAUpdateSoftware *pEVar3;
  ECOTAUpdateSoftware *pEVar4;

  uVar2 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar1 = ((int)uVar2 >> 3) * 0x3e0f83e1;
  this_00 = (ECOTAUpdateSoftware *)0x0;
  if (uVar1 != 0) {
    if (0x7c1f07 < uVar1) {
      std::__throw_bad_alloc();
    }
    this_00 = operator_new(uVar2);
  }
  pEVar3 = *(ECOTAUpdateSoftware **)param_1;
  pEVar4 = *(ECOTAUpdateSoftware **)(param_1 + 4);
  *(ECOTAUpdateSoftware **)(this + 8) = this_00 + uVar2;
  *(ECOTAUpdateSoftware **)this = this_00;
  *(ECOTAUpdateSoftware **)(this + 4) = this_00;
  for (; pEVar4 != pEVar3; pEVar3 = pEVar3 + 0x108) {
    ECSDKFrameWork::ECOTAUpdateSoftware::ECOTAUpdateSoftware(this_00,pEVar3);
    this_00 = this_00 + 0x108;
  }
  *(ECOTAUpdateSoftware **)(this + 4) = this_00;
  return this;
}
