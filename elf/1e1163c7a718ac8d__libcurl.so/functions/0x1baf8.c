// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ba98、close、FUN_0001985c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001baf8
// 地址：0x1baf8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001baf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int __fd;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  if ((iVar3 != 0) && (__fd = *(int *)(iVar3 + 0x94), __fd != -1)) {
    if ((int)((uint)*(byte *)(iVar3 + 0x13c) << 0x1d) < 0) {
      iVar1 = *(int *)(param_1 + 0xc);
      iVar2 = *(int *)(param_1 + 0x10);
      if (__fd == *(int *)(iVar1 + (iVar2 + 0x42) * 4)) {
        FUN_0001ba98(param_2,iVar1,((*(byte *)(iVar3 + 0x13c) ^ 2) & 3) >> 1,__fd,param_4);
        iVar1 = *(int *)(param_1 + 0xc);
        iVar2 = *(int *)(param_1 + 0x10);
        *(undefined4 *)(iVar1 + (iVar2 + 0x42) * 4) = 0xffffffff;
      }
      *(undefined4 *)(iVar3 + 0x94) = 0xffffffff;
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0x40) = 0;
      }
    }
    else {
      close(__fd);
      *(undefined4 *)(iVar3 + 0x94) = 0xffffffff;
    }
    FUN_0001985c(iVar3 + 0x98);
    *(byte *)(iVar3 + 0x13c) = *(byte *)(iVar3 + 0x13c) & 0xf3;
    *(undefined8 *)(iVar3 + 0x120) = 0;
    *(undefined8 *)(iVar3 + 0x128) = 0;
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  return;
}
