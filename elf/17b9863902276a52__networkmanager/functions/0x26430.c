// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_00024698、FUN_00024b08、std::__cxx11::string::_M_dispose、strchr，使用字符串 "SupplicantController"，并访问全局量 LAB_00025a40_1，根据条件分支处理。
// 名称：FUN_00026430
// 地址：0x26430
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00026430(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_70;
  undefined1 auStack_6c [24];
  undefined1 *local_54;
  undefined4 uStack_50;
  undefined1 local_4c [16];
  string asStack_3c [32];

  FUN_00017c9c(auStack_6c,"SupplicantController","SupplicantController","updateCtrlWpaInterface",0);
  local_54 = local_4c;
  local_4c[0] = 0;
  uStack_50 = 0;
  FUN_00024698(asStack_3c,"interface");
  iVar1 = FUN_00024b08(param_1,asStack_3c,0);
  std::__cxx11::string::_M_dispose();
  if ((iVar1 == 0) &&
     (local_70 = iVar1, pcVar2 = strchr((char *)(*param_1 + 0x4c),10), pcVar2 != (char *)0x0)) {
    *pcVar2 = '\0';
    std::__cxx11::string::assign((char *)&local_54);
    __android_log_print(4,"SupplicantController","New itfName=%s,mSCtrlImpl->mCurCtrlInterface=%s",
                        local_54,*(undefined4 *)(*param_1 + 0x20));
    iVar4 = *param_1;
    iVar1 = std::operator==((string *)&local_54,(string *)(iVar4 + 0x20));
    if (iVar1 == 0) {
      iVar1 = FUN_000255b6(iVar4 + 0x10b4,(string *)&local_54);
      iVar4 = *param_1;
      if (-1 < iVar1) {
        local_70 = *(int *)(iVar1 * 0x1c + *(int *)(iVar4 + 0x10b8) + 0x18);
      }
      iVar1 = FUN_000255b6(iVar4 + 0x10b4,iVar4 + 8);
      iVar4 = *param_1;
      if (iVar1 < 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(iVar1 * 0x1c + *(int *)(iVar4 + 0x10b8) + 0x18);
      }
      iVar1 = FUN_000255b6(iVar4 + 0x10b4,iVar4 + 0x20);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar1 * 0x1c + *(int *)(*param_1 + 0x10b8) + 0x18);
      }
      if (local_70 == 0) {
        if (iVar1 != 0) {
          __android_log_print(4,"SupplicantController","Generate a New Interace! Sync interface!!");
          wpa_cli_unregister_cmd_sock(iVar1);
          local_70 = wpa_cli_attach(local_54,"/var/run/wpa_supplicant/",
                                    *(undefined4 *)(*param_1 + 0x3c),&LAB_00025a40_1,*param_1);
          if (local_70 == 0) {
            uVar5 = 6;
            pcVar2 = "Attach wpa client[%s] fail, Break!";
            puVar3 = local_54;
          }
          else {
            std::__cxx11::string::_M_assign((string *)(*param_1 + 0x20));
            uVar5 = 4;
            puVar3 = *(undefined1 **)(*param_1 + 0x20);
            pcVar2 = "current ctrl Interface change to %s";
          }
          __android_log_print(uVar5,"SupplicantController",pcVar2,puVar3);
          FUN_00025580(*param_1 + 0x10b4,(string *)&local_54,&local_70);
        }
      }
      else {
        iVar4 = std::operator==((string *)(*param_1 + 8),(string *)(*param_1 + 0x20));
        if (iVar4 == 0) {
          __android_log_print(4,"SupplicantController","Sync interface to default!");
          wpa_cli_detach(iVar1);
          iVar1 = *param_1;
          std::__cxx11::string::string(asStack_3c,(string *)(iVar1 + 0x20));
          android::SortedVectorImpl::remove((void *)(iVar1 + 0x10b4));
          std::__cxx11::string::_M_dispose();
          wpa_cli_register_cmd_sock(uVar5);
          std::__cxx11::string::_M_assign((string *)(*param_1 + 0x20));
        }
      }
    }
  }
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_6c);
  return 0;
}
