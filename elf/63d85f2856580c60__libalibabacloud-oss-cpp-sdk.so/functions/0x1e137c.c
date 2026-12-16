// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
// 地址：0x1e137c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag* std::__copy_move_a2<false, AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*>(AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*) */

Tag * std::__copy_move_a2<false,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
                (Tag *param_1,Tag *param_2,Tag *param_3)

{
  Tag *pTVar1;
  Tag *pTVar2;
  Tag *pTVar3;
  Tag *local_1c;
  Tag *local_18;
  Tag *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pTVar1 = __niter_base<AlibabaCloud::OSS::Tag*>(param_1);
  pTVar2 = __niter_base<AlibabaCloud::OSS::Tag*>(local_18);
  pTVar3 = __niter_base<AlibabaCloud::OSS::Tag*>(local_1c);
  pTVar1 = __copy_move_a<false,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
                     (pTVar1,pTVar2,pTVar3);
  pTVar1 = __niter_wrap<AlibabaCloud::OSS::Tag*>(&local_1c,pTVar1);
  return pTVar1;
}
