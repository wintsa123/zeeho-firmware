// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080ebc、FUN_0009c6cc、FUN_0009d07a、FUN_0009c61e，使用字符串 "/proc/uptime"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005c5f4
// 地址：0x5c5f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005c5f4(longlong *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_34;
  uint local_30;
  undefined1 auStack_2c [32];

  uVar1 = FUN_00080ebc("/proc/uptime");
  iVar2 = FUN_0009c6cc(auStack_2c,0x1c,uVar1);
  if ((iVar2 != 0) && (iVar2 = FUN_0009d07a(auStack_2c,"%lu.%lu",&local_30,&local_34), iVar2 == 2))
  {
    *param_1 = (ulonglong)*(uint *)(DAT_000d9a80 + 0x18) * (ulonglong)local_30 +
               (ulonglong)(*(uint *)(DAT_000d9a80 + 0x18) * local_34) / 100;
  }
  FUN_0009c61e(uVar1);
  return;
}
