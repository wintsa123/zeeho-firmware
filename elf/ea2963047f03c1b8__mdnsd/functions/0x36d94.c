// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036cc8、FUN_00035cc8、FUN_0003cd9c，使用字符串 "%3d: SendServiceRemovalNotification: %##s is …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036d94
// 地址：0x36d94
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036d94(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_00036cc8(*(undefined4 *)(param_1 + 0x748),*(undefined4 *)(param_1 + 0x744),
                       *(undefined4 *)(iVar2 + 4),local_1c,0x41,0,0);
  if (iVar1 == 0) {
    FUN_00035cc8(*(undefined4 *)(iVar2 + 4),local_1c[0]);
    *(undefined1 *)(iVar2 + 0xd) = 0;
  }
  else {
    FUN_0003cd9c(0,"%3d: SendServiceRemovalNotification: %##s is not valid DNS-SD SRV name",
                 *(undefined4 *)(*(int *)(iVar2 + 4) + 8),*(undefined4 *)(param_1 + 0x748));
  }
  return;
}
