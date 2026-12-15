// 功能：SsoSession：比较两个值是否相等。
// 名称：operator==
// 地址：0x3a48e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SsoSession::TEMPNAMEPLACEHOLDERVALUE(Aws::Config::Profile::SsoSession
   const&) const */

undefined4 __thiscall
Aws::Config::Profile::SsoSession::operator==(SsoSession *this,SsoSession *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = std::operator==((string *)this,(string *)param_1);
  if ((((iVar2 == 0) ||
       (iVar2 = std::operator==((string *)(this + 0x18),(string *)(param_1 + 0x18)), iVar2 == 0)) ||
      (iVar2 = std::operator==((string *)(this + 0x30),(string *)(param_1 + 0x30)), iVar2 == 0)) ||
     (bVar1 = std::operator==((map *)(this + 0x48),(map *)(param_1 + 0x48)), !bVar1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
