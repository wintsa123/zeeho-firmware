// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027b68、FUN_00025c58、FUN_000281a8、FUN_00028170，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000280d4
// 地址：0x280d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * FUN_000280d4(undefined4 param_1,char *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    if ((*param_2 == -0x68) && (*(int *)(param_2 + 0x1c) == param_3)) {
      if (*(short *)(param_2 + 0x20) < 0) {
        *param_2 = 'e';
      }
      else {
        iVar3 = *(int *)(*(int *)(param_4 + 4) + *(short *)(param_2 + 0x20) * 0x14);
        pcVar2 = (char *)0x0;
        if (iVar3 != 0) {
          pcVar2 = (char *)FUN_00027b68(param_1,iVar3,0);
        }
        FUN_00025c58(param_1,param_2);
      }
    }
    else {
      uVar1 = FUN_000280d4(param_1,*(undefined4 *)(param_2 + 0xc),param_3,param_4);
      *(undefined4 *)(param_2 + 0xc) = uVar1;
      uVar1 = FUN_000280d4(param_1,*(undefined4 *)(param_2 + 0x10),param_3,param_4);
      iVar3 = *(int *)(param_2 + 0x14);
      *(undefined4 *)(param_2 + 0x10) = uVar1;
      if (*(int *)(param_2 + 4) << 0x14 < 0) {
        if (iVar3 != 0) {
          FUN_000281a8(param_1,iVar3,param_3,param_4,1);
        }
      }
      else if (iVar3 != 0) {
        FUN_00028170(param_1,iVar3,param_3,param_4);
        return param_2;
      }
    }
  }
  return pcVar2;
}
