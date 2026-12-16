// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002aac8、FUN_000248c4、FUN_0002aabc、FUN_0002abc4、FUN_0002c29c，操作全局量 DAT_00043ab7，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c2f8
// 地址：0x2c2f8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c2f8(undefined4 param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_30;
  int *piStack_2c;
  int *piStack_28;

  uVar1 = *(undefined1 *)(*param_2 + 0x14);
  *(undefined1 *)(*param_2 + 0x14) = 0;
  uStack_30 = param_1;
  piStack_2c = param_2;
  piStack_28 = param_3;
  FUN_0002aac8(param_2,0x28);
  iVar3 = 0;
  while( true ) {
    if (*(int *)(*param_3 + 0xc) - *(int *)(*param_3 + 8) <= iVar3) break;
    if (iVar3 != 0) {
      FUN_000248c4(param_2,&DAT_00043ab7);
    }
    FUN_0002aabc(&uStack_30,param_2);
    uVar2 = FUN_0002abc4(param_3,iVar3);
    operator<<(&piStack_2c,&uStack_30,uVar2);
    FUN_0002c29c(&piStack_2c);
    FUN_0002c29c(&uStack_30);
    iVar3 = iVar3 + 1;
  }
  FUN_0002aac8(param_2,0x29);
  *(undefined1 *)(*param_2 + 0x14) = uVar1;
  uVar2 = FUN_000248b0(param_2);
  FUN_0002aabc(param_1,uVar2);
  return param_1;
}
