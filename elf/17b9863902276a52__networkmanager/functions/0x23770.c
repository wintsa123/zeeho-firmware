// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、android::Mutex::lock、FUN_00023740、__android_log_print、Network_setLocalAddrIpv4，使用字符串 "DhcpController"，并访问全局量 DAT_00028f43，根据条件分支处理。
// 名称：FUN_00023770
// 地址：0x23770
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00023770(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  __pid_t *p_Var6;
  Mutex *local_34;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"DhcpController","DhcpController","stopDhcpServer",0);
  local_34 = (Mutex *)(param_1 + 0x14);
  android::Mutex::lock(local_34);
  iVar1 = FUN_00023740(param_1,param_2);
  if ((iVar1 < 0) ||
     (p_Var6 = *(__pid_t **)(iVar1 * 0x1c + *(int *)(param_1 + 4) + 0x18), *p_Var6 < 1)) {
    __android_log_print(6,"DhcpController","%s\'s dhcp server is not running, Break;");
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = Network_setLocalAddrIpv4(*param_2,&DAT_00028f43);
    if (iVar1 < 0) {
      __android_log_print(6,"DhcpController","Network_setLocalAddrIpv4 fail in %s","stopDhcpServer")
      ;
    }
    iVar1 = kill(*p_Var6,0xf);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,"DhcpController","Line:%d, kill fail, errno:%s",0xa2,pcVar3);
    }
    _Var4 = waitpid(*p_Var6,(int *)0x0,0);
    if (_Var4 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,"DhcpController","Line:%d, waitpid fail, errno:%s",0xa5,pcVar3);
    }
    uVar5 = 0;
    *p_Var6 = 0;
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  FUN_00017d80(auStack_30);
  return uVar5;
}
