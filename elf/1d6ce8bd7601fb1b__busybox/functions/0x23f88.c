// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080ebc、FUN_0009c6cc、FUN_0009127c、FUN_0009d07a、FUN_0009c61e，使用字符串 "/proc/stat"，并访问全局量 LAB_00023fb4，根据条件分支处理。
// 名称：FUN_00023f88
// 地址：0x23f88
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00023f88(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_114;
  undefined1 auStack_110 [3];
  char local_10d [253];

  uVar1 = FUN_00080ebc("/proc/stat");
  iVar3 = -1;
  do {
    while( true ) {
      iVar2 = FUN_0009c6cc(auStack_110,0x100,uVar1);
      if (iVar2 == 0) goto LAB_00023fb4;
      iVar2 = FUN_0009127c(auStack_110);
      if (iVar2 == 0) break;
      if (((local_10d[0] != ' ') &&
          (iVar2 = FUN_0009d07a(local_10d,&LAB_000aca14,&local_114), iVar2 == 1)) &&
         (iVar3 < local_114)) {
        iVar3 = local_114;
      }
    }
  } while (iVar3 == -1);
LAB_00023fb4:
  FUN_0009c61e(uVar1);
  return iVar3 + 1;
}
