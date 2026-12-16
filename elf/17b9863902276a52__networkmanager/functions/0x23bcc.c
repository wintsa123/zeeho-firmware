// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00017c9c、android::Mutex::lock、FUN_00023740、std::__cxx11::string::find、operator_new，使用字符串 "DhcpController"，并访问全局量 LAB_00023c34，根据条件分支处理。
// 名称：FUN_00023bcc
// 地址：0x23bcc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00023bcc(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  size_t __n;
  char *pcVar4;
  string *psVar5;
  void *local_80;
  Mutex *local_7c;
  char local_78 [32];
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  char *local_40;
  undefined4 uStack_3c;
  char local_38 [20];

  FUN_00017c9c(local_78 + 8,"DhcpController","DhcpController","setLocalIpAddr",0);
  local_7c = (Mutex *)(param_1 + 0x14);
  local_58 = local_50;
  local_50[0] = 0;
  uStack_54 = 0;
  local_40 = local_38;
  local_38[0] = '\0';
  uStack_3c = 0;
  local_78[0] = '\0';
  local_78[1] = '\0';
  local_78[2] = '\0';
  local_78[3] = '\0';
  local_78[4] = '\0';
  local_78[5] = '\0';
  local_78[6] = '\0';
  local_78[7] = '\0';
  android::Mutex::lock(local_7c);
  iVar1 = FUN_00023740(param_1,param_2);
  if (iVar1 < 0) {
    iVar1 = std::__cxx11::string::find(param_2,0x2723c);
    if ((iVar1 != -1) || (iVar1 = std::__cxx11::string::find(param_2,0x27241), iVar1 != -1)) {
      pvVar3 = operator_new(0xf4);
      FUN_000230b0(pvVar3,param_2);
      local_80 = pvVar3;
      FUN_00023b94(param_1,param_2,&local_80);
      goto LAB_00023c34;
    }
    pcVar4 = "Unsupported network device, Break!";
LAB_00023c92:
    uVar2 = 6;
  }
  else {
    local_80 = *(void **)(iVar1 * 0x1c + *(int *)(param_1 + 4) + 0x18);
LAB_00023c34:
    __n = *(size_t *)((int)local_80 + 0x20);
    if ((__n != param_3[1]) ||
       ((__n != 0 &&
        (iVar1 = memcmp(*(void **)((int)local_80 + 0x1c),(void *)*param_3,__n), iVar1 != 0)))) {
      iVar1 = std::__cxx11::string::rfind((char)param_3,0x2e);
      if (iVar1 != -1) {
        std::__cxx11::string::assign((string *)&local_58,(uint)param_3,0);
        std::__cxx11::string::assign((string *)&local_40,(uint)param_3,iVar1 + 1);
        iVar1 = atoi(local_40);
        if (iVar1 < 0x32) {
          psVar5 = (string *)((int)local_80 + 0x34);
          std::__cxx11::string::_M_assign(psVar5);
          std::__cxx11::string::append((char *)psVar5);
          psVar5 = (string *)((int)local_80 + 0x4c);
          std::__cxx11::string::_M_assign(psVar5);
        }
        else {
          snprintf(local_78,8,".%d",iVar1 + 1);
          psVar5 = (string *)((int)local_80 + 0x34);
          std::__cxx11::string::_M_assign(psVar5);
          std::__cxx11::string::append((char *)psVar5);
          psVar5 = (string *)((int)local_80 + 0x4c);
          std::__cxx11::string::_M_assign(psVar5);
        }
        std::__cxx11::string::append((char *)psVar5);
        psVar5 = (string *)((int)local_80 + 0x7c);
        std::__cxx11::string::_M_assign(psVar5);
        std::__cxx11::string::append((char *)psVar5);
        std::__cxx11::string::_M_assign((string *)((int)local_80 + 0x1c));
        uVar2 = 0;
        android::Mutex::Autolock::~Autolock((Autolock *)&local_7c);
        goto LAB_00023d76;
      }
      pcVar4 = "Invalid IP address Break!";
      goto LAB_00023c92;
    }
    uVar2 = 5;
    pcVar4 = "Same IP address, Break!";
  }
  __android_log_print(uVar2,"DhcpController",pcVar4);
  uVar2 = 0xffffffff;
  android::Mutex::Autolock::~Autolock((Autolock *)&local_7c);
LAB_00023d76:
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(local_78 + 8);
  return uVar2;
}
