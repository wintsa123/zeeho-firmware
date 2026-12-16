// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DomainNameLengthLimit、mDNSPlatformMemCopy、AppendDomainName、debugf_、mDNS_StartQuery，使用字符串 "\v_dns-update\x04_udp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00148e44
// 地址：0x148e44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00148e44(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_3 == 0x21) {
    iVar3 = *(int *)(param_2 + 0x100);
    if (iVar3 == 0) {
      if (*(int *)(param_2 + 800) == 0) {
        pcVar1 = "\v_dns-update\x04_udp";
      }
      else {
        pcVar1 = "\x0f_dns-update-tls\x04_tcp";
      }
    }
    else if (iVar3 == 1) {
      if (*(int *)(param_2 + 800) == 0) {
        pcVar1 = "";
      }
      else {
        pcVar1 = "\x0e_dns-query-tls\x04_tcp";
      }
    }
    else if (iVar3 == 2) {
      if (*(int *)(param_2 + 800) == 0) {
        pcVar1 = "\b_dns-llq\x04_udp";
      }
      else {
        pcVar1 = "\f_dns-llq-tls\x04_tcp";
      }
    }
    else {
      pcVar1 = "";
    }
    iVar3 = param_2 + 0x460;
    uVar2 = DomainNameLengthLimit(pcVar1,pcVar1 + 0x100);
    if (uVar2 < 0x101) {
      iVar4 = *(int *)(param_2 + 0x100);
      if (iVar4 == 0) {
        if (*(int *)(param_2 + 800) == 0) {
          pcVar1 = "\v_dns-update\x04_udp";
        }
        else {
          pcVar1 = "\x0f_dns-update-tls\x04_tcp";
        }
      }
      else if (iVar4 == 1) {
        if (*(int *)(param_2 + 800) == 0) {
          pcVar1 = "";
        }
        else {
          pcVar1 = "\x0e_dns-query-tls\x04_tcp";
        }
      }
      else if (iVar4 == 2) {
        if (*(int *)(param_2 + 800) == 0) {
          pcVar1 = "\b_dns-llq\x04_udp";
        }
        else {
          pcVar1 = "\f_dns-llq-tls\x04_tcp";
        }
      }
      else {
        pcVar1 = "";
      }
      mDNSPlatformMemCopy(iVar3,pcVar1,uVar2);
    }
    else {
      *(undefined1 *)(param_2 + 0x460) = 0;
    }
    AppendDomainName(iVar3,param_2 + 0x108);
    debugf_("lookupDNSPort %##s",iVar3);
  }
  *(undefined4 *)(param_2 + 0x33c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x444) = 0;
  *(undefined4 *)(param_2 + 0x448) = 0;
  *(undefined4 *)(param_2 + 0x44c) = 0;
  *(undefined4 *)(param_2 + 0x450) = 0;
  *(undefined4 *)(param_2 + 0x454) = 0;
  *(undefined4 *)(param_2 + 0x458) = 0;
  *(short *)(param_2 + 0x560) = (short)param_3;
  *(int *)(param_2 + 0x58c) = param_2;
  *(undefined4 *)(param_2 + 0x588) = 0x14a0fd;
  *(undefined2 *)(param_2 + 0x562) = 1;
  *(undefined4 *)(param_2 + 0x568) = 1;
  *(undefined4 *)(param_2 + 0x570) = 1;
  *(undefined4 *)(param_2 + 0x564) = 0;
  *(undefined4 *)(param_2 + 0x56c) = 0;
  *(undefined4 *)(param_2 + 0x574) = 0;
  *(undefined1 *)(param_2 + 0x57e) = 0;
  *(undefined1 *)(param_2 + 0x57f) = 0;
  *(undefined4 *)(param_2 + 0x578) = 0;
  *(undefined1 *)(param_2 + 0x57c) = 0;
  *(undefined1 *)(param_2 + 0x57d) = 0;
  *(undefined4 *)(param_2 + 0x584) = 0;
  mDNS_StartQuery(param_1,param_2 + 0x32c,0,param_4);
  return;
}
