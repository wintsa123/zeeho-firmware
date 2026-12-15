// 功能：实现 __kfifo_skip_r：处理相关业务逻辑；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：__kfifo_skip_r
// 地址：0x2953f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00295436) */

void __kfifo_skip_r(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 8);
  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + (uVar3 & uVar4));
  uVar2 = (uint)bVar1;
  if (param_2 != 1) {
    uVar4 = uVar4 & uVar3 + 1;
  }
  if (param_2 != 1) {
    uVar2 = (uint)CONCAT11(*(undefined1 *)(*(int *)(param_1 + 0x10) + uVar4),bVar1);
  }
  *(uint *)(param_1 + 4) = uVar3 + param_2 + uVar2;
  return;
}
