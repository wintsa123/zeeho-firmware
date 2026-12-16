// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、android::Mutex::lock、FUN_00023740、__android_log_print、kill，使用字符串 "DhcpController"，并访问全局量 LAB_000239bc，根据条件分支处理。
// 名称：FUN_00023944
// 地址：0x23944
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00023944(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  __pid_t _Var3;
  int *piVar4;
  string *psVar5;
  char *pcVar6;
  char *pcVar7;
  __pid_t *p_Var8;
  undefined1 auStack_98 [4];
  Mutex *local_94;
  undefined1 auStack_90 [24];
  undefined1 *local_78;
  undefined4 uStack_74;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  FUN_00017c9c(auStack_90,"DhcpController","DhcpController","restartDhcpServer",0);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_78 = local_70;
  uStack_74 = 0;
  local_94 = (Mutex *)(param_1 + 0x14);
  local_2c = 0;
  local_70[0] = 0;
  local_60 = 0;
  local_5c = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  uStack_28 = 0;
  uStack_48 = uStack_58;
  uStack_40 = uStack_58;
  uStack_38 = uStack_58;
  uStack_30 = uStack_58;
  uStack_24 = uStack_58;
  android::Mutex::lock(local_94);
  iVar1 = FUN_00023740(param_1,param_2);
  if (iVar1 < 0) {
    uVar2 = 5;
    pcVar7 = (char *)*param_2;
    pcVar6 = "Unknown network dhcp information of %s";
LAB_000239bc:
    __android_log_print(uVar2,"DhcpController",pcVar6,pcVar7);
  }
  else {
    p_Var8 = *(__pid_t **)(iVar1 * 0x1c + *(int *)(param_1 + 4) + 0x18);
    if (*p_Var8 < 1) {
      pcVar7 = (char *)*param_2;
      pcVar6 = "[%s]\'s DHCP server has never been started, so no restart, Break";
LAB_00023a46:
      uVar2 = 6;
      goto LAB_000239bc;
    }
    iVar1 = kill(*p_Var8,0xf);
    if (iVar1 < 0) {
      piVar4 = __errno_location();
      pcVar7 = strerror(*piVar4);
      __android_log_print(6,"DhcpController","Line:%d, kill fail, errno:%s",0xc1,pcVar7);
    }
    _Var3 = waitpid(*p_Var8,(int *)0x0,0);
    if (_Var3 < 0) {
      piVar4 = __errno_location();
      pcVar7 = strerror(*piVar4);
      __android_log_print(6,"DhcpController","Line:%d, waitpid fail, errno:%s",0xc4,pcVar7);
    }
    uVar2 = *param_2;
    *p_Var8 = 0;
    Network_getLocalAddrIpv4(uVar2,auStack_98,&local_60,0x40);
    iVar1 = std::__cxx11::string::compare((char *)(p_Var8 + 7));
    if ((iVar1 == 0) || (iVar1 = Network_setLocalAddrIpv4(*param_2,p_Var8[7]), -1 < iVar1)) {
      pcVar7 = (char *)std::__cxx11::string::append((char *)&local_78);
      psVar5 = (string *)std::__cxx11::string::append(pcVar7);
      pcVar7 = (char *)std::__cxx11::string::append(psVar5);
      std::__cxx11::string::append(pcVar7);
      iVar1 = FUN_0002348c(param_1,p_Var8,&local_78);
      if (iVar1 < 0) {
        pcVar7 = (char *)*param_2;
        pcVar6 = "Set %s\'s dhcpd config file fail, Break";
      }
      else {
        _Var3 = fork();
        *p_Var8 = _Var3;
        if (_Var3 < 0) {
          piVar4 = __errno_location();
          pcVar7 = strerror(*piVar4);
          pcVar6 = "fork failed (%s)";
        }
        else {
          if (_Var3 != 0) {
            uVar2 = 0;
            android::Mutex::Autolock::~Autolock((Autolock *)&local_94);
            goto LAB_00023b00;
          }
          iVar1 = execl("/usr/sbin/udhcpd","/usr/sbin/udhcpd",&DAT_00029231,local_78,0);
          if (iVar1 == 0) goto LAB_00023b14;
          piVar4 = __errno_location();
          pcVar7 = strerror(*piVar4);
          pcVar6 = "execl failed (%s)";
        }
      }
      goto LAB_00023a46;
    }
    __android_log_print(6,"DhcpController","restartDhcpServer Network_setLocalAddrIpv4 fail, Break!"
                       );
  }
LAB_00023b14:
  uVar2 = 0xffffffff;
  android::Mutex::Autolock::~Autolock((Autolock *)&local_94);
LAB_00023b00:
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_90);
  return uVar2;
}
