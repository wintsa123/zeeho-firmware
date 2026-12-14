// 功能：实现 deflateSetHeader：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x401001、0x29a，返回处理结果。
// 名称：deflateSetHeader
// 地址：0x42153d60
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 deflateSetHeader(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) ||
     ((piVar4 = *(int **)(param_1 + 0x1c), piVar4 == (int *)0x0 || (param_1 != *piVar4)))) {
    return 0xfffffffe;
  }
  iVar6 = piVar4[1];
  uVar1 = iVar6 - 0x5b;
  if (uVar1 < 0x17) {
    uVar2 = 0x401001 >> (uVar1 & 0xff);
  }
  else {
    uVar2 = 1;
  }
  uVar5 = (uint)(iVar6 != 0x2a && iVar6 != 0x45);
  if (uVar1 < 0x17) {
    uVar2 = ~uVar2 & 1;
  }
  if (iVar6 == 0x29a) {
    uVar5 = 0;
  }
  if (((uVar2 & uVar5 & (iVar6 - 0x39U & 0xffffffef) != 0) == 0) && (piVar4[6] == 2)) {
    piVar4[7] = param_2;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}
