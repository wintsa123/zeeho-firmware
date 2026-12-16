// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xfffffffd。
// 名称：FUN_4202b2d0
// 地址：0x4202b2d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b2d0(int param_1,uint *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (-1 < iVar1 << 0x1f) {
    *param_2 = *param_2 & 0xfffffffe;
    iVar1 = *(int *)(param_1 + 8);
  }
  if (-1 < iVar1 << 0x1e) {
    *param_2 = *param_2 & 0xfffffffd;
  }
  return;
}
