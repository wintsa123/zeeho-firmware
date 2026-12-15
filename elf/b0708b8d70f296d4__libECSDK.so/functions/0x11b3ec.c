// 功能：ECContext：设置 CarUuid。
// 名称：setCarUuid
// 地址：0x11b3ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011b430) */
/* WARNING: Removing unreachable block (ram,0x0011b432) */
/* WARNING: Removing unreachable block (ram,0x0011b438) */
/* CarbitECSDK::ECContext::setCarUuid(char const*) */

undefined4 __thiscall CarbitECSDK::ECContext::setCarUuid(ECContext *this,char *param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar3 = 0xfffffffe;
  }
  else {
    sVar2 = strlen(param_1);
    std::__cxx11::string::_M_replace((string *)(this + 0x1c),0,*(uint *)(this + 0x20),param_1,sVar2)
    ;
    uVar3 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar3;
}
