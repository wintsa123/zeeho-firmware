// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0003d636、FUN_000794b8，使用字符串 "ameth_lib.c"，并访问全局量 LAB_00079362，根据条件分支处理。
// 名称：FUN_000792fc
// 地址：0x792fc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000792fc(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_00029df8(0x60,"ameth_lib.c",0x122);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = param_1;
  puVar1[1] = param_1;
  puVar1[2] = param_2 | 2;
  if (param_4 == 0) {
    puVar1[4] = 0;
LAB_00079362:
    if (param_3 == 0) {
      puVar1[3] = 0;
    }
    else {
      uVar2 = FUN_0003d636(param_3);
      puVar1[3] = uVar2;
      if (puVar1[3] == 0) goto LAB_000793fa;
    }
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0x17] = 0;
    puVar1[0x16] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
  }
  else {
    uVar2 = FUN_0003d636(param_4);
    puVar1[4] = uVar2;
    if (puVar1[4] != 0) goto LAB_00079362;
LAB_000793fa:
    FUN_000794b8(puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
