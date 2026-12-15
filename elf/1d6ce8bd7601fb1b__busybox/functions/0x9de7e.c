// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7fffffff、0xffffffff，返回处理结果。
// 名称：FUN_0009de7e
// 地址：0x9de7e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009de7e(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = 0;
  param_1[7] = uVar1;
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  if ((param_2 != (uint *)0x0) &&
     (uVar2 = *param_2, param_1[4] = uVar2 & 0x7fffffff, (int)uVar2 < 0)) {
    *param_1 = 0xffffffff;
  }
  return 0;
}
