// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d34c、FUN_0002e7fc、FUN_0001d784、FUN_0002d088，使用字符串 "%s.%s"，并访问全局量 DAT_00082aa0，根据条件分支处理。
// 名称：FUN_0003d6b8
// 地址：0x3d6b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003d6b8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined2 local_2c;

  local_44 = *param_1;
  puVar4 = (undefined4 *)param_3[3];
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_2c = 0;
  local_30 = 200;
  if (param_3[10] == 0) {
    if (*(short *)((int)param_3 + 0x32) != 0) {
      uVar1 = *(undefined4 *)(puVar4[1] + *(short *)param_3[1] * 0x10);
      iVar3 = 0;
      while( true ) {
        FUN_0003d34c(&local_44,"%s.%s",*puVar4,uVar1);
        iVar3 = iVar3 + 1;
        if ((int)(uint)*(ushort *)((int)param_3 + 0x32) <= iVar3) break;
        uVar1 = *(undefined4 *)(puVar4[1] + *(short *)(param_3[1] + iVar3 * 2) * 0x10);
        FUN_0002e7fc(&local_44,&DAT_00082aa0,2);
      }
    }
  }
  else {
    FUN_0003d34c(&local_44,"index \'%q\'",*param_3);
  }
  uVar1 = FUN_0001d784(&local_44);
  if ((*(byte *)((int)param_3 + 0x37) & 3) == 2) {
    uVar2 = 0x613;
  }
  else {
    uVar2 = 0x813;
  }
  FUN_0002d088(param_1,uVar2,param_2,uVar1,0xffffffff,2);
  return;
}
