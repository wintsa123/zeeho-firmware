// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003f114、FUN_0003c198、FUN_00042048，使用字符串 "ssl/statem/extensions_cust.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f178
// 地址：0x3f178
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003f178(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24 [2];

  if ((param_2 & 0x180) == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar3 = 1;
    }
  }
  iVar1 = FUN_0003f114(*(int *)(param_1 + 0x404) + 0xf8,uVar3,param_3,0);
  if ((iVar1 != 0) && (iVar2 = FUN_0003c198(param_1,*(undefined4 *)(iVar1 + 8),param_2), iVar2 != 0)
     ) {
    if (((param_2 & 0x700) != 0) && ((*(uint *)(iVar1 + 0xc) & 2) == 0)) {
      FUN_00042048(param_1,0x6e,0x22b,0x6e,"ssl/statem/extensions_cust.c",0x8e);
      return 0;
    }
    if ((int)(param_2 << 0x18) < 0) {
      *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 1;
    }
    if ((*(code **)(iVar1 + 0x1c) != (code *)0x0) &&
       (iVar1 = (**(code **)(iVar1 + 0x1c))
                          (param_1,param_3,param_2,param_4,param_5,param_6,param_7,local_24,
                           *(undefined4 *)(iVar1 + 0x20)), iVar1 < 1)) {
      FUN_00042048(param_1,local_24[0],0x22b,0x6e,"ssl/statem/extensions_cust.c",0xa2);
      return 0;
    }
  }
  return 1;
}
