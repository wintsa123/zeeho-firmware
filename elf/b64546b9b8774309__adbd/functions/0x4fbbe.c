// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000719f8、FUN_0003d850、FUN_00020326、FUN_0002c2a0、FUN_0002c056，使用字符串 "pk7_doit.c"，并访问全局量 LAB_0004fc7c，根据条件分支处理。
// 名称：FUN_0004fbbe
// 地址：0x4fbbe
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fbbe(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_000719f8();
  iVar2 = FUN_0003d850(uVar1);
  if (iVar2 == 0) {
    FUN_00020326(0x21,0x7d,0x20,"pk7_doit.c",0x6f);
  }
  else {
    uVar1 = FUN_0002c2a0(*param_2);
    uVar1 = FUN_0002c056(uVar1);
    iVar3 = FUN_000210f2(uVar1);
    if (iVar3 != 0) {
      FUN_0003df08(iVar2,0x6f,0,iVar3);
      if (*param_1 == 0) {
        *param_1 = iVar2;
      }
      else {
        iVar3 = FUN_0003e098(*param_1,iVar2);
        if (iVar3 == 0) {
          FUN_00020326(0x21,0x7d,0x20,"pk7_doit.c",0x7f);
          goto LAB_0004fc7c;
        }
      }
      return 1;
    }
    FUN_00020326(0x21,0x7d,0x6d,"pk7_doit.c",0x76);
  }
LAB_0004fc7c:
  if (iVar2 != 0) {
    FUN_0003d94e(iVar2);
  }
  return 0;
}
