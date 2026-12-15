// 功能：CJsonObject：执行赋值操作。
// 名称：operator=
// 地址：0x172d4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::TEMPNAMEPLACEHOLDERVALUE(neb::CJsonObject const&) */

CJsonObject * __thiscall neb::CJsonObject::operator=(CJsonObject *this,CJsonObject *param_1)

{
  char *__src;
  size_t __n;
  size_t *psVar1;
  size_t local_4c;
  char *local_48;
  char acStack_40 [16];
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  ToString_abi_cxx11_();
  __src = local_48;
  local_30 = local_28;
  if (local_48 == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    do {
      do {
        if (local_48 != acStack_40) {
          operator_delete(local_48);
        }
        __cxa_end_cleanup();
      } while (local_30 == local_28);
      operator_delete(local_30);
    } while( true );
  }
  __n = strlen(local_48);
  local_4c = __n;
  if (__n < 0x10) {
    psVar1 = local_28;
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*__src);
      goto LAB_0001730a;
    }
    if (__n == 0) goto LAB_0001730a;
  }
  else {
    psVar1 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_4c);
    local_28[0] = local_4c;
    local_30 = psVar1;
  }
  memcpy(psVar1,__src,__n);
  psVar1 = local_30;
LAB_0001730a:
  *(undefined1 *)((int)psVar1 + local_4c) = 0;
  local_2c = local_4c;
  Parse(this,(string *)&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (local_48 != acStack_40) {
    operator_delete(local_48);
  }
  return this;
}
