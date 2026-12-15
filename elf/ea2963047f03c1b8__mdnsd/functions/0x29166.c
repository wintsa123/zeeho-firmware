// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00030da4、FUN_0001b950、FUN_0001bb38，使用字符串 "RegisterHostnameRecord: registration cancelle…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00029166
// 地址：0x29166
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00029166(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = *(int *)(param_2 + 0x44);
  if (iVar2 == 0) {
    FUN_0003cd9c(0,"RegisterHostnameRecord: registration cancelled");
    return;
  }
  if ((*(int *)(param_2 + 0x30) == 0) && (*(int *)(param_2 + 0x20) != 0)) {
    iVar3 = param_2 + 0x20;
    uVar4 = param_1;
    iVar5 = param_2;
    iVar1 = FUN_00030da4(iVar3);
    if (iVar1 == 0) {
      if (*(char *)(iVar2 + 0x150) == '\0') {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"Advertising hostname %##s IPv4 %.4a (NAT gateway\'s external address)",
                       *(undefined4 *)(iVar2 + 0x16c),iVar3,uVar4,iVar5,param_3);
        }
        *(undefined1 *)(iVar2 + 0x150) = 0x20;
        *(undefined4 *)(*(int *)(iVar2 + 0x170) + 4) = *(undefined4 *)(param_2 + 0x20);
        FUN_0001b950(param_1,iVar2 + 0x14c);
        return;
      }
      if (*(int *)(*(int *)(iVar2 + 0x170) + 4) != *(int *)(param_2 + 0x20)) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,
                       "Updating hostname %p %##s IPv4 from %.4a to %.4a (NAT gateway\'s external address)"
                       ,param_2,*(undefined4 *)(iVar2 + 0x16c),*(int *)(iVar2 + 0x170) + 4,iVar3,
                       param_3);
        }
        FUN_0001bb38(param_1,iVar2 + 0x14c);
        return;
      }
    }
  }
  return;
}
