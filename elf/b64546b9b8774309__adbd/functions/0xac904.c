// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fileno、ioctl，操作全局量 DAT_000e6460、DAT_000e644c，根据条件分支处理，返回处理结果。
// 名称：FUN_000ac904
// 地址：0xac904
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac904(void)

{
  int iVar1;

  DAT_000e6460 = DAT_000e644c;
  DAT_000e6468 = DAT_000e6454;
  DAT_000e646c = DAT_000e6458;
  DAT_000e6470 = (undefined2)DAT_000e645c;
  DAT_000e6464 = DAT_000e6450 & 0xfff7ffff;
  if (DAT_000e647c != 0) {
    iVar1 = fileno(DAT_000e6474);
    iVar1 = ioctl(iVar1,0x5406,&DAT_000e6460);
    if (iVar1 == -1) {
      return 0;
    }
  }
  return 1;
}
