// 功能：实现 inflateSetDictionary：设置、写入或发送数据；调用 adler32、FUN_00014910，操作全局量 LAB_0001594e，根据条件分支处理，读写参数对象字段。
// 名称：inflateSetDictionary
// 地址：0x1592c
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateSetDictionary(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if ((param_1 == 0) || (piVar3 = *(int **)(param_1 + 0x1c), piVar3 == (int *)0x0)) {
    return 0xfffffffe;
  }
  iVar2 = *piVar3;
  if (piVar3[2] == 0) {
    if (iVar2 != 10) goto LAB_0001594e;
  }
  else if (iVar2 != 10) {
    return 0xfffffffe;
  }
  uVar1 = adler32(0,0,0,iVar2,param_4);
  iVar2 = adler32(uVar1,param_2,param_3);
  if (piVar3[6] != iVar2) {
    return 0xfffffffd;
  }
LAB_0001594e:
  iVar2 = FUN_00014910(param_1,param_2 + param_3,param_3);
  if (iVar2 == 0) {
    piVar3[3] = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
    *piVar3 = 0x1e;
  }
  return uVar1;
}
