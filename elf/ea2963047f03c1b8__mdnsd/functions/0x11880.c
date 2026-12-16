// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0002d10c、FUN_00011c42、FUN_0003cd9c、FUN_0003d258、FUN_0003d184，使用字符串 "/etc/resolv.conf"，并访问全局量 DAT_0007ad20，根据条件分支处理。
// 名称：FUN_00011880
// 地址：0x11880
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00011880(void)

{
  int iVar1;
  int local_38 [5];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_24 = 4;
  uStack_20 = 0x1010101;
  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0002d10c(&DAT_0007ad20,0,0);
  iVar1 = FUN_00011c42(&DAT_0007ad20,"/etc/resolv.conf");
  if (iVar1 < 0) {
    FUN_0003cd9c(0,"Unable to parse DNS server list. Unicast DNS-SD unavailable");
  }
  FUN_0003d258(&DAT_0007ad20,"/etc/mdnsd.conf",&DAT_00064270,&DAT_00064170,0);
  FUN_0003d184(local_38,&local_24);
  if (DAT_00064270 != '\0') {
    FUN_0002cf34(&DAT_0007ad20,&DAT_00064270,0,0);
  }
  if (local_38[0] != 0) {
    FUN_0002d10c(&DAT_0007ad20,local_38,0);
  }
  FUN_000264d0(&DAT_0007ad20);
  return;
}
