// 功能：Url：比较两个值是否相等。
// 名称：operator==
// 地址：0x1da284
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::Url const&) const */

undefined4 __thiscall AlibabaCloud::OSS::Url::operator==(Url *this,Url *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::operator==((string *)this,(string *)param_1);
  if (((((iVar1 == 0) ||
        (iVar1 = std::operator==((string *)(this + 0x18),(string *)(param_1 + 0x18)), iVar1 == 0))
       || (iVar1 = std::operator==((string *)(this + 0x30),(string *)(param_1 + 0x30)), iVar1 == 0))
      || ((iVar1 = std::operator==((string *)(this + 0x48),(string *)(param_1 + 0x48)), iVar1 == 0
          || (iVar1 = std::operator==((string *)(this + 0x60),(string *)(param_1 + 0x60)),
             iVar1 == 0)))) ||
     ((*(int *)(this + 0x78) != *(int *)(param_1 + 0x78) ||
      ((iVar1 = std::operator==((string *)(this + 0x7c),(string *)(param_1 + 0x7c)), iVar1 == 0 ||
       (iVar1 = std::operator==((string *)(this + 0x94),(string *)(param_1 + 0x94)), iVar1 == 0)))))
     ) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
