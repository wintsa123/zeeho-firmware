// 功能：FIFO 环形缓冲区读取并推进读指针：从指定通道复制数据到缓冲并更新读偏移。
// 名称：FUN_000534e8
// 地址：0x534e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint FUN_000534e8(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint __n;

  iVar3 = param_1 * 0x14;
  uVar1 = *(uint *)(&DAT_00159898 + iVar3);
  uVar2 = *(int *)((int)&DAT_00159890 + iVar3 + 4) - uVar1;
  if (param_3 <= uVar2) {
    uVar2 = param_3;
  }
  if (param_2 != (void *)0x0) {
    uVar1 = *(int *)((int)&DAT_00159890 + iVar3) - 1U & uVar1;
    __n = *(int *)((int)&DAT_00159890 + iVar3) - uVar1;
    if (uVar2 <= __n) {
      __n = uVar2;
    }
    memcpy(param_2,(void *)(uVar1 + (&DAT_00159888)[param_1 * 5]),__n);
    memcpy((void *)((int)param_2 + __n),(void *)(&DAT_00159888)[param_1 * 5],uVar2 - __n);
    uVar1 = *(uint *)(&DAT_00159898 + iVar3);
  }
  *(uint *)(&DAT_00159898 + param_1 * 0x14) = uVar1 + uVar2;
  return uVar2;
}
