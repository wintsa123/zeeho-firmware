// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002ce20、FUN_0002d008、software_udf、FUN_0002cf84，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038ac0
// 地址：0x38ac0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00038ac0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    iVar3 = FUN_0002cfcc();
  }
  FUN_0002ce20(param_1,param_3,param_4[7],param_5 == 0x69,*param_4);
  if (-1 < (int)((uint)*(byte *)((int)param_4 + 0x2a) << 0x1a)) {
    FUN_0002d008(iVar3,param_5,param_2,param_4[7],param_3,(int)*(short *)((int)param_4 + 0x22));
    return;
  }
  iVar2 = param_4[2];
  while( true ) {
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x38b5a);
      (*pcVar1)();
    }
    if ((*(byte *)(iVar2 + 0x37) & 3) == 2) break;
    iVar2 = *(int *)(iVar2 + 0x14);
  }
  FUN_0002cf84(iVar3,param_5,param_2,*(undefined4 *)(iVar2 + 0x2c),param_3);
  FUN_00038aa4(param_1,iVar2);
  return;
}
