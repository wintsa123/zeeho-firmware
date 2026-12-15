// 功能：实现 xmlBufAddLen：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7ffffffe、0x7fffffff，返回处理结果。
// 名称：xmlBufAddLen
// 地址：0x82568
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufAddLen(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if ((param_1 == (int *)0x0) || (param_1[8] != 0)) {
    return 0xffffffff;
  }
  uVar2 = param_1[6];
  uVar1 = param_1[2];
  bVar4 = uVar1 <= uVar2;
  if (uVar2 != uVar1) {
    bVar4 = 0x7ffffffe < uVar1;
  }
  uVar3 = param_1[1];
  if (!bVar4) {
    param_1[6] = uVar1;
    uVar2 = uVar1;
  }
  uVar1 = param_1[5];
  bVar4 = uVar3 <= uVar1;
  if (uVar1 != uVar3) {
    bVar4 = 0x7ffffffe < uVar3;
  }
  if (!bVar4) {
    param_1[5] = uVar3;
    uVar1 = uVar3;
  }
  if (param_2 <= uVar2 - uVar1) {
    param_2 = param_2 + uVar1;
    param_1[5] = param_2;
    uVar1 = uVar2;
    if (0x7ffffffe < uVar2) {
      uVar1 = 0x7fffffff;
    }
    param_1[2] = uVar1;
    uVar1 = 0x7fffffff;
    if (param_2 < 0x7fffffff) {
      uVar1 = param_2;
    }
    param_1[1] = uVar1;
    if (param_2 < uVar2) {
      *(undefined1 *)(*param_1 + param_2) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}
