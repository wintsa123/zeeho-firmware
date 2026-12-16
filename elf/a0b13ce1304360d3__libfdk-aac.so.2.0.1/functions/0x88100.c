// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a46ec，操作全局量 DAT_000c7470、LAB_00088150，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00088100
// 地址：0x88100
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00088100(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_000a46ec(param_2,param_1,&local_14);
  uVar2 = param_4 + 1U & ~((int)(param_4 + 1U) >> 0x1f);
  if (0x4e < (int)uVar2) {
    uVar2 = 0x4f;
  }
  uVar3 = param_3 + local_14;
  iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)(int)(&DAT_000c7470)[uVar2]) >> 0x20) * 2;
  if (-1 < (int)uVar3) {
    if (0x7fffffff >> (uVar3 & 0xff) < iVar1) {
      return param_1;
    }
    if (uVar3 != 0) {
      iVar1 = iVar1 << (uVar3 & 0xff);
      goto LAB_00088150;
    }
  }
  iVar1 = iVar1 >> (-uVar3 & 0xff);
LAB_00088150:
  return (int)((ulonglong)((longlong)iVar1 * (longlong)param_1) >> 0x20) << 1;
}
