// 功能：实现 xmlBufGetInputBase：查询、读取或获取所需数据；调用 FUN_00081fa0，使用字符串 "Input reference outside of the buffer"，根据条件分支处理，读写参数对象字段。
// 名称：xmlBufGetInputBase
// 地址：0x82f44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlBufGetInputBase(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if (param_1 == (int *)0x0 || param_2 == 0) {
    return 0xffffffff;
  }
  uVar1 = 0xffffffff;
  if (param_1[8] == 0) {
    uVar3 = param_1[6];
    uVar1 = param_1[2];
    bVar4 = uVar1 <= uVar3;
    if (uVar3 != uVar1) {
      bVar4 = 0x7ffffffe < uVar1;
    }
    if (!bVar4) {
      param_1[6] = uVar1;
      uVar3 = uVar1;
    }
    uVar1 = param_1[1];
    bVar4 = uVar1 <= (uint)param_1[5];
    if (param_1[5] != uVar1) {
      bVar4 = 0x7ffffffe < uVar1;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    if (!bVar4) {
      param_1[5] = uVar1;
    }
    uVar1 = iVar2 - *param_1;
    if (uVar3 < uVar1) {
      FUN_00081fa0(param_1,"Input reference outside of the buffer",*param_1,param_1,param_4);
      return 0;
    }
  }
  return uVar1;
}
