// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b0ba、FUN_00029df8、FUN_0004039e、FUN_00040112、FUN_00040136，使用字符串 "o_names.c"，并访问全局量 DAT_000e4c70，根据条件分支处理。
// 名称：FUN_0002b412
// 地址：0x2b412
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b412(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;

  if ((DAT_000e4c70 == 0) && (iVar1 = FUN_0002b0ba(), iVar1 == 0)) {
    uVar4 = 0;
  }
  else {
    puVar2 = (uint *)FUN_00029df8(0x10,"o_names.c",0xc3);
    if (puVar2 == (uint *)0x0) {
      uVar4 = 0;
    }
    else {
      puVar2[2] = param_1;
      puVar2[1] = param_2 & 0x8000;
      *puVar2 = param_2 & 0xffff7fff;
      puVar2[3] = param_3;
      piVar3 = (int *)FUN_0004039e(DAT_000e4c70,puVar2);
      if (piVar3 == (int *)0x0) {
        if (*(int *)(DAT_000e4c70 + 0x5c) != 0) {
          return 0;
        }
      }
      else {
        if ((DAT_000e4c74 != 0) && (iVar1 = FUN_00040112(DAT_000e4c74), *piVar3 < iVar1)) {
          iVar1 = FUN_00040136(DAT_000e4c74,*piVar3);
          (**(code **)(iVar1 + 8))(piVar3[2],*piVar3,piVar3[3]);
        }
        FUN_0002a054(piVar3);
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}
