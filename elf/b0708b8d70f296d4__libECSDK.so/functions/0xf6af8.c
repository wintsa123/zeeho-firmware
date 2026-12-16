// 功能：实现 call_once<void(&)()>：处理相关业务逻辑；调用 block、__tls_get_addr、lambda、pthread_once、__throw_system_error，操作全局量 PTR_0032d308、PTR_0032d960，根据条件分支处理。
// 名称：call_once<void(&)()>
// 地址：0xf6af8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f6b3a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::call_once<void (&)()>(std::once_flag&, void (&)()) */

void std::call_once<void(&)()>(once_flag *param_1,_func_void *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  _func_void *local_14;

  local_14 = param_2;
  piVar1 = (int *)__tls_get_addr(&PTR_0032d308);
  *piVar1 = (int)&local_14;
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_0032d960);
  *puVar2 = call_once<void(&)()>(std::once_flag&,void(&)())::{lambda()#2}::_FUN;
  iVar3 = pthread_once((pthread_once_t *)param_1,__once_proxy);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar3);
  }
  return;
}
