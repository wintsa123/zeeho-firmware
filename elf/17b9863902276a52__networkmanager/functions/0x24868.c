// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、wpa_cli_detach、android::VectorImpl::clear、kill、__errno_location，使用字符串 "SupplicantController"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024868
// 地址：0x24868
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00024868(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  __pid_t _Var3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined1 auStack_38 [28];

  iVar6 = 0;
  pcVar7 = (char *)0x0;
  FUN_00017c9c(auStack_38,"SupplicantController","SupplicantController","stopSupplicant",0);
  iVar5 = *param_1;
  if (*(int *)(iVar5 + 0x44) < 1) {
    uVar1 = 5;
    pcVar4 = "Supplicant server is not running";
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x10bc);
    for (; iVar6 != iVar5; iVar6 = iVar6 + 1) {
      wpa_cli_detach(*(undefined4 *)(iVar6 * 0x1c + *(int *)(*param_1 + 0x10b8) + 0x18));
    }
    android::VectorImpl::clear();
    iVar5 = kill(*(__pid_t *)(*param_1 + 0x44),0xf);
    if (iVar5 < 0) {
      piVar2 = __errno_location();
      pcVar7 = strerror(*piVar2);
      __android_log_print(6,"SupplicantController","%s kill fail, errno:%s","stopSupplicant",pcVar7)
      ;
    }
    _Var3 = waitpid(*(__pid_t *)(*param_1 + 0x44),(int *)0x0,0);
    if (_Var3 < 0) {
      piVar2 = __errno_location();
      pcVar7 = strerror(*piVar2);
      __android_log_print(6,"SupplicantController","%s waitpid fail, errno:%s","stopSupplicant",
                          pcVar7);
    }
    iVar5 = *param_1;
    uVar1 = 3;
    *(undefined4 *)(iVar5 + 0x44) = 0;
    pcVar4 = "Supplicant stopped successfully";
  }
  __android_log_print(uVar1,"SupplicantController",pcVar4,iVar5,pcVar7);
  FUN_00017d80(auStack_38);
  return 0;
}
