// 功能：实现 DNSServiceConstructFullName：处理相关业务逻辑；调用 strlen、entry、strncasecmp，使用字符串 "_tcp"，并访问全局量 LAB_000111c0，根据条件分支处理。
// 名称：DNSServiceConstructFullName
// 地址：0x110bc
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4 DNSServiceConstructFullName(byte *param_1,char *param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  if (param_3 == (char *)0x0) {
    return 0xfffefffc;
  }
  pbVar8 = param_1 + 0x3ed;
  sVar1 = strlen(param_3);
  iVar2 = entry(param_3);
  if (sVar1 - iVar2 < 6) {
    return 0xfffefffc;
  }
  if (param_4 == (char *)0x0) {
    return 0xfffefffc;
  }
  if (*param_4 == '\0') {
    return 0xfffefffc;
  }
  iVar3 = strncasecmp(param_3 + ((sVar1 - iVar2) - 4),"_tcp",4);
  if ((iVar3 != 0) && (iVar2 = strncasecmp(param_3 + ((sVar1 - iVar2) - 4),"_udp",4), iVar2 != 0)) {
    return 0xfffefffc;
  }
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    pbVar7 = (byte *)(param_2 + -1);
    pbVar6 = param_1;
    while( true ) {
      pbVar7 = pbVar7 + 1;
      bVar5 = *pbVar7;
      if (bVar5 == 0) break;
      if (bVar5 < 0x21) {
        if (pbVar8 <= pbVar6 + 4) goto LAB_000111c0;
        *pbVar6 = 0x5c;
        pbVar6[1] = 0x30;
        pbVar6[2] = bVar5 / 10 + 0x30;
        bVar5 = bVar5 % 10 + 0x30;
        pbVar6 = pbVar6 + 3;
      }
      else if ((bVar5 == 0x2e) || (bVar5 == 0x5c)) {
        if (pbVar8 <= pbVar6 + 2) goto LAB_000111c0;
        *pbVar6 = 0x5c;
        pbVar6 = pbVar6 + 1;
      }
      else if (pbVar8 <= pbVar6 + 1) goto LAB_000111c0;
      *pbVar6 = bVar5;
      pbVar6 = pbVar6 + 1;
    }
    param_1 = pbVar6 + 1;
    *pbVar6 = 0x2e;
  }
  pbVar7 = (byte *)(param_3 + -1);
  pbVar6 = param_1;
  while( true ) {
    pbVar7 = pbVar7 + 1;
    if (*pbVar7 == 0) break;
    if (pbVar8 <= pbVar6 + 1) goto LAB_000111c0;
    *pbVar6 = *pbVar7;
    pbVar6 = pbVar6 + 1;
  }
  iVar2 = entry(param_3);
  pbVar7 = pbVar6;
  if (iVar2 == 0) {
    pbVar7 = pbVar6 + 1;
    if (pbVar8 <= pbVar7) goto LAB_000111c0;
    *pbVar6 = 0x2e;
  }
  pbVar4 = (byte *)(param_4 + -1);
  pbVar6 = pbVar7;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    if (*pbVar4 == 0) break;
    if (pbVar8 <= pbVar6 + 1) goto LAB_000111c0;
    *pbVar6 = *pbVar4;
    pbVar6 = pbVar6 + 1;
  }
  iVar2 = entry(param_4);
  pbVar7 = pbVar6;
  if (iVar2 == 0) {
    pbVar7 = pbVar6 + 1;
    if (pbVar8 <= pbVar7) {
LAB_000111c0:
      *pbVar6 = 0;
      return 0xfffefffc;
    }
    *pbVar6 = 0x2e;
  }
  *pbVar7 = 0;
  return 0;
}
