// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdd6、FUN_0003ce4c、FUN_0003132a、FUN_0003cd9c、DNSServiceSetDefaultDomainForUser，使用字符串 "%3d: DNSServiceSetDefaultDomainForUser(unread…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0003665c
// 地址：0x3665c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003665c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_504 [256];
  undefined1 auStack_404 [1016];

  FUN_0003cdd6(param_1 + 0x6c,*(undefined4 *)(param_1 + 0x70));
  iVar1 = FUN_0003ce4c(param_1 + 0x6c,*(undefined4 *)(param_1 + 0x70),auStack_404,0x3f1);
  if ((iVar1 < 0) || (iVar1 = FUN_0003132a(auStack_504,auStack_404), iVar1 == 0)) {
    FUN_0003cd9c(0,"%3d: DNSServiceSetDefaultDomainForUser(unreadable parameters)",
                 *(undefined4 *)(param_1 + 8));
    uVar2 = 0xfffefffc;
  }
  else {
    uVar2 = 0;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(1,"%3d: DNSServiceSetDefaultDomainForUser(%##s)",*(undefined4 *)(param_1 + 8),
                   auStack_504);
      uVar2 = 0;
    }
  }
  return uVar2;
}
