// 功能：实现 inflateReset2：清理、释放相关资源或注销对象；调用 inflateReset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inflateReset2
// 地址：0x42156fe4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateReset2(int param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(code **)(param_1 + 0x24) != (code *)0x0)) &&
      (piVar2 = *(int **)(param_1 + 0x1c), piVar2 != (int *)0x0)) &&
     ((param_1 == *piVar2 && (piVar2[1] - 0x3f34U < 0x20)))) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0;
    }
    else {
      iVar3 = ((int)param_2 >> 4) + 5;
      if ((int)param_2 < 0x30) {
        param_2 = param_2 & 0xf;
      }
    }
    if (param_2 == 0 || param_2 - 8 < 8) {
      if ((piVar2[0xe] != 0) && (param_2 != piVar2[10])) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
        piVar2[0xe] = 0;
      }
      piVar2[3] = iVar3;
      piVar2[10] = param_2;
      uVar1 = inflateReset(param_1);
      return uVar1;
    }
  }
  return 0xfffffffe;
}
