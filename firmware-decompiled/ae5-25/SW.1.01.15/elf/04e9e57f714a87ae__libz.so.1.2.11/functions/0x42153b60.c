// 功能：实现 deflateGetDictionary：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deflateGetDictionary
// 地址：0x42153b60
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 deflateGetDictionary(int param_1,void *param_2,size_t *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
      (piVar3 = *(int **)(param_1 + 0x1c), piVar3 != (int *)0x0)) && (param_1 == *piVar3)) {
    iVar1 = piVar3[1];
    uVar2 = (uint)(iVar1 != 0x2a && iVar1 != 0x45);
    if (iVar1 - 0x5bU < 0x17) {
      uVar4 = ~(0x401001U >> (iVar1 - 0x5bU & 0xff)) & 1;
    }
    else {
      uVar4 = 1;
    }
    if (iVar1 == 0x29a) {
      uVar2 = 0;
    }
    if ((uVar4 & uVar2 & (iVar1 - 0x39U & 0xffffffef) != 0) == 0) {
      uVar4 = piVar3[0x1b] + piVar3[0x1d];
      uVar2 = piVar3[0xb];
      if (uVar4 <= (uint)piVar3[0xb]) {
        uVar2 = uVar4;
      }
      if (param_2 != (void *)0x0 && uVar2 != 0) {
        memcpy(param_2,(void *)(piVar3[0xe] + (uVar4 - uVar2)),uVar2);
      }
      if (param_3 != (size_t *)0x0) {
        *param_3 = uVar2;
      }
      return 0;
    }
  }
  return 0xfffffffe;
}
