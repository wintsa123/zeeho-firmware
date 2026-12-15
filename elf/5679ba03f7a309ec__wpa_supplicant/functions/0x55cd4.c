// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_00054d1c、FUN_0005918a、FUN_00054846、c，使用字符串 "Unknown peer Listen channel: country=%c%c(0x%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055cd4
// 地址：0x55cd4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00055cd4(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  FUN_00024f92(param_3 + 8);
  FUN_00054d1c(param_1,param_3,0,param_4);
  iVar3 = *(int *)(param_4 + 0x1c);
  if (iVar3 != 0) {
    iVar3 = FUN_0005918a(*(undefined1 *)(iVar3 + 3),*(undefined1 *)(iVar3 + 4));
    if (iVar3 < 0) {
      puVar1 = *(undefined1 **)(param_4 + 0x1c);
      FUN_00054846(param_1,
                   "Unknown peer Listen channel: country=%c%c(0x%02x) reg_class=%u channel=%u",
                   *puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
    }
    else {
      FUN_00054846(param_1,"Update peer %02x:%02x:%02x:%02x:%02x:%02x Listen channel: %u -> %u MHz",
                   *(undefined1 *)(param_3 + 0x20),*(undefined1 *)(param_3 + 0x21),
                   *(undefined1 *)(param_3 + 0x22),*(undefined1 *)(param_3 + 0x23),
                   *(undefined1 *)(param_3 + 0x24),*(undefined1 *)(param_3 + 0x25),
                   *(undefined4 *)(param_3 + 0x10),iVar3);
      *(int *)(param_3 + 0x10) = iVar3;
    }
  }
  if (*(int *)(param_4 + 8) != 0) {
    FUN_00020f40(*(undefined4 *)(param_3 + 0x1a8));
    uVar2 = FUN_00020fc0(*(undefined4 *)(param_4 + 8));
    *(undefined4 *)(param_3 + 0x1a8) = uVar2;
  }
  if ((int)(*(uint *)(param_3 + 0x608) << 0x1f) < 0) {
    *(uint *)(param_3 + 0x608) = *(uint *)(param_3 + 0x608) & 0xfffffffe;
    FUN_00054846(param_1,"Completed device entry based on data from GO Negotiation Request");
  }
  else {
    FUN_00054846(param_1,
                 "Created device entry based on GO Neg Req: %02x:%02x:%02x:%02x:%02x:%02x dev_capab=0x%x group_capab=0x%x name=\'%s\' listen_freq=%d"
                 ,*(undefined1 *)(param_3 + 0x20),*(undefined1 *)(param_3 + 0x21),
                 *(undefined1 *)(param_3 + 0x22),*(undefined1 *)(param_3 + 0x23),
                 *(undefined1 *)(param_3 + 0x24),*(undefined1 *)(param_3 + 0x25),
                 *(undefined1 *)(param_3 + 0xfa),*(undefined1 *)(param_3 + 0xfb),param_3 + 0x2e,
                 *(undefined4 *)(param_3 + 0x10));
  }
  uVar4 = *(uint *)(param_3 + 0x608);
  *(uint *)(param_3 + 0x608) = uVar4 & 0xffffefff;
  if ((int)(uVar4 << 0x18) < 0) {
    FUN_00054846(param_1,"Do not report rejected device");
    return;
  }
  (**(code **)(*param_1 + 0x8d0))
            (*(undefined4 *)(*param_1 + 0x8ac),param_2,param_3 + 0x20,
             ((uVar4 ^ 0x8000) & 0xffff) >> 0xf);
  *(uint *)(param_3 + 0x608) = *(uint *)(param_3 + 0x608) | 0x8002;
  return;
}
