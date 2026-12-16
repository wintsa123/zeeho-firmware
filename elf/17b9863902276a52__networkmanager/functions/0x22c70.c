// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_00021c88、FUN_00021dec、std::__cxx11::string::_M_dispose、access，使用字符串 "WifiConfig"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022c70
// 地址：0x22c70
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_00022c70(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  FILE *__stream;
  __ssize_t _Var5;
  char *pcVar6;
  undefined4 uVar7;
  char *__s;
  char *local_78;
  size_t local_74;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [28];

  FUN_00017c9c(auStack_70,"WifiConfig","WifiConfig","getSupplicantDefultCfgFileContent",0);
  uVar7 = *(undefined4 *)(param_1 + 0x60);
  FUN_00021c88(auStack_40,"ap_scan");
  iVar2 = FUN_00021dec(param_1,uVar7,auStack_40);
  std::__cxx11::string::_M_dispose();
  iVar3 = access(*(char **)(param_1 + 0x60),0);
  if ((iVar3 == 0) && (iVar2 == 0)) {
    pcVar4 = *(char **)(param_1 + 0x60);
  }
  else {
    pcVar4 = "/usr/local/etc/wifimanager/wpa_0_8.conf";
  }
  __stream = fopen64(pcVar4,"r");
  if (__stream != (FILE *)0x0) {
    FUN_0002251a(param_1 + 0x30);
    bVar1 = false;
    local_78 = calloc(0x400,1);
    while( true ) {
      _Var5 = getline(&local_78,&local_74,__stream);
      pcVar4 = local_78;
      if ((_Var5 == -1) || (local_74 == 0)) break;
      pcVar6 = strchr(local_78,0x7b);
      if (pcVar6 == (char *)0x0) {
        pcVar6 = strchr(pcVar4,0x7d);
        if (pcVar6 == (char *)0x0) {
          if (((0x19 < (byte)(*pcVar4 - 10)) ||
              (-1 < (int)((0x2000009U >> (uint)(byte)(*pcVar4 - 10)) << 0x1f))) &&
             (pcVar6 = strchr(pcVar4,0x3d), pcVar4 = local_78, pcVar6 != (char *)0x0)) {
            __s = pcVar6 + 1;
            *pcVar6 = '\0';
            pcVar6 = strrchr(__s,10);
            if (pcVar6 != (char *)0x0) {
              *pcVar6 = '\0';
            }
            if (bVar1) {
              FUN_00021c88(auStack_58,pcVar4);
              FUN_00021c88(auStack_40,__s);
              FUN_00022bbc(param_1,auStack_58,auStack_40);
            }
            else {
              FUN_00021c88(auStack_58,pcVar4);
              FUN_00021c88(auStack_40,__s);
              FUN_00022b44(param_1,auStack_58,auStack_40);
            }
            std::__cxx11::string::_M_dispose();
            std::__cxx11::string::_M_dispose();
          }
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = true;
        FUN_0002251a(param_1 + 0x48);
      }
    }
    free(local_78);
    fclose(__stream);
  }
  FUN_00017d80(auStack_70);
  return;
}
