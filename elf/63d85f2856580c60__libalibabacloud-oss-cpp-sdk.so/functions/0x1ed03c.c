// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x1ed03c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>
   const&, std::move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> const&) */

bool std::operator==(move_iterator *param_1,move_iterator *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>::base
                    ((move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> *)param_1);
  iVar2 = move_iterator<AlibabaCloud::OSS::LifeCycleTransition*>::base
                    ((move_iterator<AlibabaCloud::OSS::LifeCycleTransition*> *)param_2);
  return iVar1 == iVar2;
}
