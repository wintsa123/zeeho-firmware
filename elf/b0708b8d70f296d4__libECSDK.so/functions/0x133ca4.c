// 功能：实现 close：清理、释放相关资源或注销对象；调用 CarbitECSDK::NetworkOTA::close、ecLog、pthread_mutex_lock、std::__throw_system_error、FUN_001969d8，使用字符串 "DEBUG"，根据条件分支处理，读写参数对象字段。
// 名称：close
// 地址：0x133ca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::close() */

void __thiscall CarbitECSDK::NetworkOTA::close(NetworkOTA *this)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  ecLog(1,1,"DEBUG","[NetworkOTA]close");
  __mutex = (pthread_mutex_t *)(this + 0x20);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int *)(this + 0x18) != 0) {
    FUN_001969d8();
    *(undefined4 *)(this + 0x18) = 0;
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(__mutex);
  return;
}
