// 功能：OTAManager：停止 OTAThread。
// 名称：stopOTAThread
// 地址：0x1366ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00136692) */
/* CarbitECSDK::OTAManager::stopOTAThread(std::condition_variable&, std::thread*&) */

void __thiscall
CarbitECSDK::OTAManager::stopOTAThread
          (OTAManager *this,condition_variable *param_1,thread **param_2)

{
  pthread_t pVar1;
  thread *ptVar2;
  pthread_t pVar3;

  std::condition_variable::notify_all(param_1);
  if (*param_2 == (thread *)0x0) {
    return;
  }
  pVar3 = *(pthread_t *)*param_2;
  pVar1 = pthread_self();
  if (pVar1 == pVar3) {
    std::thread::detach(*param_2);
  }
  else {
    std::thread::join(*param_2);
  }
  ptVar2 = *param_2;
  if (ptVar2 != (thread *)0x0) {
    if (*(int *)ptVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    operator_delete(ptVar2);
  }
  *param_2 = (thread *)0x0;
  return;
}
