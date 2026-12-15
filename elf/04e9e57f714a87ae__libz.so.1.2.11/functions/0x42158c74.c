// 功能：实现 inflateGetDictionary：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inflateGetDictionary
// 地址：0x42158c74
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateGetDictionary(int param_1,void *param_2,int *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) ||
      (piVar3 = *(int **)(param_1 + 0x1c), piVar3 == (int *)0x0)) ||
     ((param_1 != *piVar3 || (0x1f < piVar3[1] - 0x3f34U)))) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (piVar3[0xc] != 0 && param_2 != (void *)0x0) {
      pvVar2 = memcpy(param_2,(void *)(piVar3[0xd] + piVar3[0xe]),piVar3[0xc] - piVar3[0xd]);
      memcpy((void *)((piVar3[0xc] - piVar3[0xd]) + (int)pvVar2),(void *)piVar3[0xe],piVar3[0xd]);
    }
    uVar1 = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = piVar3[0xc];
      return 0;
    }
  }
  return uVar1;
}
