// 功能：实现 BTSrv_getLocalBtName：查询、读取或获取所需数据；调用 memset、pthread_mutex_lock、strlen、memcpy、is_log_enable，使用字符串 "goc-ipc"，并访问全局量 DAT_00048fc4，根据条件分支处理。
// 名称：BTSrv_getLocalBtName
// 地址：0x1a700
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getLocalBtName(void *param_1,size_t param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  memset(param_1,0,param_2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  sVar2 = strlen(local_name);
  if (sVar2 <= param_2) {
    param_2 = sVar2;
  }
  memcpy(param_1,local_name,param_2);
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","local_name:%s",local_name);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","local pszName :%s",param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
