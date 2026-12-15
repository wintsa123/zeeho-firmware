// 功能：实现 call_once<void(std::thread::*)(),std::thread*>：处理相关业务逻辑；调用 block、__tls_get_addr、lambda、pthread_once、__throw_system_error，操作全局量 PTR_41d68798、PTR_41d68b64，根据条件分支处理。
// 名称：call_once<void(std::thread::*)(),std::thread*>
// 地址：0x41c9af8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41c9afce) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::call_once<void (std::thread::*)(), std::thread*>(std::once_flag&, void
   (std::thread::*&&)(), std::thread*&&) */

void std::call_once<void(std::thread::*)(),std::thread*>
               (once_flag *param_1,_func_void *param_2,thread **param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  _func_void *local_18;
  thread **pptStack_14;

  local_18 = param_2;
  pptStack_14 = param_3;
  uVar1 = __tls_get_addr(&PTR_41d68798);
  *(_func_void ***)uVar1 = &local_18;
  puVar2 = (undefined4 *)__tls_get_addr(&PTR_41d68b64);
  *puVar2 = call_once<void(std::thread::*)(),std::thread*>(std::once_flag&,void(std::thread::*&&)(),std::thread*&&)
            ::{lambda()#2}::_FUN;
  iVar3 = pthread_once((pthread_once_t *)param_1,__once_proxy);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar3);
  }
  return;
}
