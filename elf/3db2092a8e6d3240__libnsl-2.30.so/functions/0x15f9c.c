// 功能：实现 __nisbind_create：初始化、分配或创建对象并建立所需关联；调用 FUN_00019600，根据条件分支处理，读写参数对象字段。
// 名称：__nisbind_create
// 地址：0x15f9c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__nisbind_create(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;

  param_1[2] = param_3;
  param_1[1] = param_2;
  param_1[8] = ((param_6 ^ 0x20000) & 0x3ffff) >> 0x11;
  param_1[9] = (param_6 & 0x1ffff) >> 0x10;
  param_1[5] = 1;
  param_1[7] = (param_6 & 0x3f) >> 5;
  param_1[6] = 0xffffffff;
  *param_1 = 0;
  if (param_4 != -1) {
    param_1[3] = param_4;
    param_1[4] = param_5;
    return 0;
  }
  iVar1 = FUN_00019600();
  if (iVar1 < 1) {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
