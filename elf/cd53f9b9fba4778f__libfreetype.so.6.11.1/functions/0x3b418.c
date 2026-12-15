// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x206、0xfffffff8，返回处理结果。
// 名称：FUN_0003b418
// 地址：0x3b418
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003b418(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  if (0xffff < param_2) {
    return 0;
  }
  iVar2 = param_1 + 6;
  param_1 = param_1 + 0x206;
  uVar1 = param_2 >> 8;
  if (uVar1 == 0) {
    if (CONCAT11(*(undefined1 *)(iVar2 + param_2 * 2),*(undefined1 *)(iVar2 + param_2 * 2 + 1)) != 0
       ) {
      param_1 = 0;
    }
    return param_1;
  }
  iVar2 = (CONCAT11(*(undefined1 *)(iVar2 + uVar1 * 2),*(undefined1 *)(iVar2 + uVar1 * 2 + 1)) &
          0xfffffff8) + param_1;
  if (param_1 == iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}
