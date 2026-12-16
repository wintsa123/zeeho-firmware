// 功能：内部函数：作为内部辅助例程执行数据处理；调用 try_get_word，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001211a
// 地址：0x1211a
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001211a(undefined4 param_1,uint *param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;

  uVar3 = *param_2 & 3;
  if (uVar3 == 1) {
    uVar2 = (undefined1)*(undefined2 *)((int)param_2 + 6);
  }
  else if (uVar3 == 2) {
    uVar2 = (undefined1)(param_2[1] >> 8);
  }
  else if (uVar3 == 0) {
    iVar1 = try_get_word(param_1,*param_2,param_2 + 1,0,param_4);
    if (iVar1 == 0) {
      *param_3 = 0;
      return 0;
    }
    uVar2 = *(undefined1 *)((int)param_2 + 7);
  }
  else {
    uVar2 = (undefined1)param_2[1];
  }
  *param_3 = uVar2;
  *param_2 = *param_2 + 1;
  return 1;
}
