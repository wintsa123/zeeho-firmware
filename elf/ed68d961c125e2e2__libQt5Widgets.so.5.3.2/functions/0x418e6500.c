// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e5706、FUN_418dc2e8、FUN_418e5a48、FUN_418e5aac、FUN_418e75c4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e6500
// 地址：0x418e6500
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e6500(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar4 = param_1 + 0x10;
  FUN_418e5706(auStack_34,iVar4,param_2);
  iVar1 = FUN_418dc2e8(auStack_34);
  if (iVar1 == 0) {
    uVar2 = FUN_418e5a48(iVar4,auStack_34);
    if (-1 < *(int *)(*(int *)(param_2 + 0x14) + 8) << 0x1f) {
      iVar5 = param_1 + 0x1d0;
      FUN_418e5aac(&local_30,iVar4,auStack_34);
      FUN_418e75c4(iVar5,iVar4);
      iVar1 = FUN_418e7098(param_2);
      if (iVar1 != 0) {
        FUN_418d5b2e(*(undefined4 *)(iVar1 + 4),&local_30);
      }
      iVar1 = FUN_418e7078(param_2);
      if (iVar1 != 0) {
        FUN_419007ae(*(undefined4 *)(iVar1 + 4),&local_30);
      }
      FUN_418e5d34(iVar4,auStack_34,iVar5);
      FUN_418e4b3a(iVar5);
      FUN_418e7104(param_1 + 0x400,auStack_34);
      *(undefined4 *)(param_1 + 0x404) = local_30;
      *(undefined4 *)(param_1 + 0x408) = uStack_2c;
      *(undefined4 *)(param_1 + 0x40c) = uStack_28;
      *(undefined4 *)(param_1 + 0x410) = uStack_24;
      FUN_418e5428(param_1);
      puVar3 = (undefined4 *)FUN_418e70b8(param_1 + 0x400,1);
      FUN_418e5328(uVar2,*puVar3);
    }
  }
  else {
    uVar2 = 0;
  }
  FUN_4189290c(auStack_34);
  return uVar2;
}
