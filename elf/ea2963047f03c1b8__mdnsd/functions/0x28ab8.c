// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000310a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028ab8
// 地址：0x28ab8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00028ab8(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (*(char *)(param_2 + 8) != '\0') {
      bVar1 = *(byte *)(param_1 + 0x1aa0);
      iVar2 = FUN_000310a8(param_2 + 0x11b4,param_2 + 0x12b4);
      iVar3 = (uint)*(byte *)(param_1 + 0x1be0) + (uint)*(byte *)(param_1 + 0x1ce0) + 0xd +
              iVar2 + (uint)bVar1;
    }
    iVar2 = FUN_000310a8(param_2 + 0x12b4,param_2 + 0x13b4);
    iVar2 = iVar2 + 0x44;
  }
  return iVar2 + iVar3 + 0x23;
}
