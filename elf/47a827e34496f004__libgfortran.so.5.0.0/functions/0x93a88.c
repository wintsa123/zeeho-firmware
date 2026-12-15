// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093a88
// 地址：0x93a88
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00093a88(int *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined1 auStack_128 [260];

  if (param_4 < (int)(uint)(param_3 < 0x100)) {
    memset(auStack_128,param_2,param_3);
    if (param_4 < (int)(uint)(param_3 == 0)) {
      return 0;
    }
  }
  else {
    memset(auStack_128,param_2,0x100);
  }
  uVar2 = param_3;
  while( true ) {
    uVar1 = uVar2;
    if ((int)(-(uint)(0x100 < uVar2) - param_4) < 0 !=
        (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(0x100 < uVar2)))) {
      uVar1 = 0x100;
    }
    uVar1 = (**(code **)(*param_1 + 4))(param_1,auStack_128,uVar1);
    if ((int)uVar1 < 1) break;
    bVar3 = uVar2 < uVar1;
    uVar2 = uVar2 - uVar1;
    param_4 = (param_4 - ((int)uVar1 >> 0x1f)) - (uint)bVar3;
    if (param_4 < (int)(uint)(uVar2 == 0)) {
      return param_3 - uVar2;
    }
  }
  return uVar1;
}
