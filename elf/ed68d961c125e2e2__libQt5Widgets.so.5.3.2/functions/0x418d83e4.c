// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc2d0、FUN_418dc668、FUN_418d72b4、FUN_418d73c8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d83e4
// 地址：0x418d83e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d83e4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_1c;

  puVar3 = param_1;
  uStack_1c = param_2;
  puVar1 = (undefined4 *)FUN_418dc2da(param_2);
  puVar6 = param_1 + 9;
  uVar7 = *puVar1;
  iVar2 = FUN_418dc2d0(param_2);
  if (iVar2 < 2) {
    puVar3 = (undefined4 *)FUN_418dc668(puVar6,uVar7);
    iVar2 = FUN_418d72b4(param_1,uVar7);
    iVar4 = FUN_418d73c8(param_1,uVar7);
    puVar3[5] = puVar3[5] | 1;
    if (*(char *)(param_1 + 10) == '\0') {
      if (iVar2 != -1) {
        iVar2 = FUN_418dc276(puVar6,iVar2);
        if (-1 < *(int *)(iVar2 + 0x14) << 0x1f) {
          piVar5 = (int *)*param_1;
          puVar3[3] = puVar3[3] - *piVar5;
          puVar3[4] = puVar3[4] + *piVar5;
        }
      }
      if ((iVar4 != -1) && (iVar2 = FUN_418dc276(puVar6,iVar4), -1 < *(int *)(iVar2 + 0x14) << 0x1f)
         ) {
        puVar3[4] = puVar3[4] + *(int *)*param_1;
      }
    }
    uVar7 = *puVar3;
  }
  else {
    iVar2 = FUN_418dc276();
    uVar7 = *(undefined4 *)(iVar2 + 4);
    FUN_418dc6c0(&uStack_1c,param_2,1,0xffffffff,puVar3);
    uVar7 = FUN_418d83e4(uVar7,&uStack_1c);
    FUN_4189290c(&uStack_1c);
  }
  return uVar7;
}
