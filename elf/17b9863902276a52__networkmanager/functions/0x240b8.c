// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、access、file、__android_log_print、__errno_location，使用字符串 "SoftapController"，并访问全局量 LAB_000240f4，根据条件分支处理。
// 名称：FUN_000240b8
// 地址：0x240b8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000240b8(int param_1,undefined4 *param_2)

{
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_38 [28];

  FUN_00017c9c(auStack_38,"SoftapController","SoftapController","startSoftap",0);
  iVar1 = access((char *)*param_2,0);
  if (iVar1 != 0) {
    pcVar6 = (char *)*param_2;
    pcVar5 = "config file(%s) not existed. will not startap\n";
    goto LAB_000240f4;
  }
  uVar8 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x20) != 0) {
    __android_log_print(5,"SoftapController","SoftAP is already running");
    goto LAB_000240fe;
  }
  _Var2 = fork();
  if (_Var2 < 0) {
    piVar3 = __errno_location();
    pcVar6 = strerror(*piVar3);
    pcVar5 = "fork failed (%s)";
LAB_000240f4:
    __android_log_print(6,"SoftapController",pcVar5,pcVar6);
  }
  else {
    if (_Var2 != 0) {
      *(__pid_t *)(*(int *)(param_1 + 4) + 0x20) = _Var2;
      __android_log_print(3,"SoftapController","SoftAP started successfully");
      iVar1 = usleep(200000);
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        pcVar6 = strerror(*piVar3);
        uVar8 = 0x7f;
        pcVar5 = "Line:%d, usleep fail,errno:%s";
        goto LAB_0002416c;
      }
      iVar7 = *(int *)(param_1 + 4);
      uVar4 = wpa_cli_attach(*(undefined4 *)(iVar7 + 8),"/var/run/hostapd/",0,0x243d1,iVar7);
      iVar1 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar7 + 4) = uVar4;
      if (*(int *)(iVar1 + 4) != 0) goto LAB_000240fe;
      pcVar6 = *(char **)(iVar1 + 8);
      pcVar5 = "Attach hostapd client[%s] fail, Break!";
      goto LAB_000240f4;
    }
    prctl(1,9);
    iVar1 = execl("/usr/local/bin/hostapd","/usr/local/bin/hostapd",*param_2,0);
    if (iVar1 != 0) {
      piVar3 = __errno_location();
      pcVar6 = strerror(*piVar3);
      uVar8 = 0x78;
      pcVar5 = "Line:[%d], execl failed (%s)";
LAB_0002416c:
      __android_log_print(6,"SoftapController",pcVar5,uVar8,pcVar6);
    }
  }
  uVar8 = 0xffffffff;
LAB_000240fe:
  FUN_00017d80(auStack_38);
  return uVar8;
}
