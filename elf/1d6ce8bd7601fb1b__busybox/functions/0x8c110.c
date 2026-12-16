// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008c110
// 地址：0x8c110
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c110(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((param_2 & 0xffffeff0) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffeff0 | param_2;
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
