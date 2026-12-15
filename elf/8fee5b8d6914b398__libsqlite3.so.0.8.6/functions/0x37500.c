// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020150、FUN_000355e4、FUN_00025c58、FUN_0001daa4、FUN_00027b68，使用字符串 "default value of column [%s] is not constant"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037500
// 地址：0x37500
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00037500(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar1 = param_1[0x6e];
  iVar4 = *param_1;
  if (iVar1 != 0) {
    iVar6 = *(int *)(iVar1 + 4);
    iVar3 = (*(short *)(iVar1 + 0x22) + 0xfffffff) * 0x10;
    iVar1 = FUN_00020150(*param_2,*(byte *)(iVar4 + 0x99) + 4,0);
    iVar5 = iVar6 + iVar3;
    if (iVar1 == 0) {
      FUN_000355e4(param_1,"default value of column [%s] is not constant",
                   *(undefined4 *)(iVar6 + iVar3));
    }
    else {
      if (*(int *)(iVar5 + 4) != 0) {
        FUN_00025c58(iVar4);
      }
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar1 = param_2[2] - param_2[1];
      local_50 = 0xa1;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      uStack_3c = uStack_4c;
      uStack_34 = uStack_4c;
      uStack_2c = uStack_4c;
      uStack_24 = uStack_4c;
      local_48 = FUN_0001daa4(iVar4,param_2[1],iVar1,iVar1 >> 0x1f);
      uStack_4c = 0x1000;
      local_44 = *param_2;
      uVar2 = FUN_00027b68(iVar4,&local_50,1,0);
      *(undefined4 *)(iVar5 + 4) = uVar2;
      FUN_0001cfe0(iVar4,local_48);
    }
  }
  if (*param_2 != 0) {
    FUN_00025c58(iVar4);
  }
  return;
}
