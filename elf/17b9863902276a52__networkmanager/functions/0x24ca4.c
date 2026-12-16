// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、snprintf、std::__cxx11::string::assign、std::__cxx11::string::append、FUN_00024698，使用字符串 "SupplicantController"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024ca4
// 地址：0x24ca4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00024ca4(int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char local_68 [32];
  undefined1 *local_48;
  undefined4 uStack_44;
  undefined1 local_40 [16];
  undefined1 auStack_30 [24];

  FUN_00017c9c(local_68 + 8,"SupplicantController","SupplicantController","removeNetwork",0);
  local_48 = local_40;
  uStack_44 = 0;
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_68[4] = '\0';
  local_68[5] = '\0';
  local_68[6] = '\0';
  local_68[7] = '\0';
  local_40[0] = 0;
  if (*(int *)(*param_1 + 4) < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    snprintf(local_68,8,"%d",*(int *)(*param_1 + 4));
    pcVar1 = (char *)std::__cxx11::string::assign((char *)&local_48);
    std::__cxx11::string::append(pcVar1);
    FUN_00024698(auStack_30,local_48);
    uVar2 = FUN_00024b08(param_1,auStack_30,1);
    std::__cxx11::string::_M_dispose();
  }
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(local_68 + 8);
  return uVar2;
}
