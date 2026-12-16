// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6、FUN_00054846、FUN_00020e90、FUN_0005a710、FUN_0005a760，使用字符串 "Could not find peer entry for GO and frequenc…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00060990
// 地址：0x60990
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00060990(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;

  iVar1 = FUN_00053cd6(param_1,param_2 + 0x1ba);
  if ((iVar1 == 0) || (*(int *)(param_2 + 0x5dc) < 1)) {
    FUN_00054846(param_1,
                 "Could not find peer entry for GO and frequency to send Device Discoverability Request"
                );
  }
  else {
    iVar2 = FUN_00020e90(100);
    if (iVar2 != 0) {
      iVar6 = iVar1 + 0x20;
      cVar5 = *(char *)(iVar1 + 0x1d0) + '\x01';
      if (cVar5 == '\0') {
        cVar5 = '\x01';
      }
      *(char *)(iVar1 + 0x1d0) = cVar5;
      FUN_0005a710(iVar2,5,*(undefined1 *)(iVar1 + 0x1d0));
      uVar3 = FUN_0005a760(iVar2);
      FUN_0005ac98(iVar2,(int *)(param_2 + 0x20));
      FUN_0005ada0(iVar2,iVar6,iVar1 + 0x5e0,*(undefined4 *)(iVar1 + 0x600));
      FUN_0005a79c(iVar2,uVar3);
      FUN_00054846(param_1,
                   "Sending Device Discoverability Request to GO %02x:%02x:%02x:%02x:%02x:%02x for client %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(iVar1 + 0x20),*(undefined1 *)(iVar1 + 0x21),
                   *(undefined1 *)(iVar1 + 0x22),*(undefined1 *)(iVar1 + 0x23),
                   *(undefined1 *)(iVar1 + 0x24),*(undefined1 *)(iVar1 + 0x25),
                   *(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                   *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                   *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
      param_1[0x159] = iVar1;
      param_1[0x15a] = *(int *)(param_2 + 0x20);
      *(undefined2 *)(param_1 + 0x15b) = *(undefined2 *)(param_2 + 0x24);
      param_1[0x123] = 10;
      uVar4 = *(uint *)(*param_1 + 0x8a4);
      if (uVar4 == 0) {
        uVar4 = 1000;
      }
      else if (999 < uVar4) {
        uVar4 = 1000;
      }
      iVar1 = FUN_00057b48(param_1,*(undefined4 *)(param_2 + 0x5dc),iVar6,*param_1 + 0x84c,iVar6,
                           *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4),uVar4);
      if (-1 < iVar1) {
        FUN_00020f40(iVar2);
        return 0;
      }
      FUN_00054846(param_1,"Failed to send Action frame");
      FUN_00020f40(iVar2);
    }
  }
  return 0xffffffff;
}
