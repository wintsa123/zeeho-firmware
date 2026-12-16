// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001384c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012f60
// 地址：0x12f60
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f60(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined1 auStack_78 [16];
  uint local_68;
  int local_40;

  if ((*(short *)(param_1 + 0xe) < 0) ||
     (iVar1 = FUN_0001384c((int)*(short *)(param_1 + 0xe),auStack_78), iVar1 < 0)) {
    *param_3 = 0;
  }
  else {
    *param_3 = (uint)((local_68 & 0xf000) == 0x2000);
    if (local_40 != 0) {
      *param_2 = local_40;
      *(int *)(param_1 + 0x4c) = local_40;
      if ((local_68 & 0xf000) != 0x8000) {
        return 0x800;
      }
      if (*(int *)(param_1 + 0x28) == 0xaac5) {
        return 0x400;
      }
      return 0x800;
    }
  }
  *param_2 = 0x400;
  return 0x800;
}
