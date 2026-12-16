// 功能：实现 direct_log_printf：输出日志或调试信息；调用 direct_log_default、direct_vsnprintf、direct_mutex_lock、direct_mutex_unlock、direct_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：direct_log_printf
// 地址：0x18e00
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_printf(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  undefined4 uVar2;
  char acStack_7f8 [2000];
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((param_1 == 0) && (param_1 = direct_log_default(), param_1 == 0)) {
    uVar2 = 0x192fa3ab;
  }
  else {
    iVar1 = direct_vsnprintf(acStack_7f8,2000,param_2,&uStack_8);
    if (iVar1 < 0) {
      uVar2 = 0x192fa3a9;
    }
    else if (iVar1 < 2000) {
      direct_mutex_lock(param_1 + 8);
      uVar2 = (**(code **)(param_1 + 0x24))(param_1,acStack_7f8,iVar1);
      direct_mutex_unlock(param_1 + 8);
    }
    else {
      __s = direct_malloc(iVar1 + 1U);
      if (__s == (char *)0x0) {
        uVar2 = 0x192fa3b2;
      }
      else {
        iVar1 = direct_vsnprintf(__s,iVar1 + 1U,param_2,&uStack_8);
        if (iVar1 < 0) {
          direct_free(__s);
          uVar2 = 0x192fa3a9;
        }
        else {
          direct_mutex_lock(param_1 + 8);
          uVar2 = (**(code **)(param_1 + 0x24))(param_1,__s,iVar1);
          direct_mutex_unlock(param_1 + 8);
          if (__s != acStack_7f8) {
            direct_free(__s);
          }
        }
      }
    }
  }
  return uVar2;
}
