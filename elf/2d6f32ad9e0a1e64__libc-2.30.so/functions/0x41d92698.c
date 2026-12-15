// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_41d92698
// 地址：0x41d92698
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d92698(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_2 >> (*param_1 & 0xff);
  if ((param_1[1] <= uVar1) || (param_1[uVar1 + 5] == 0)) {
    return 0xffffffff;
  }
  iVar2 = *(int *)((int)param_1 +
                  param_1[uVar1 + 5] + (param_2 >> (param_1[2] & 0xff) & param_1[3]) * 4);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)((int)param_1 + iVar2 + (param_2 & param_1[4]) * 4);
}
