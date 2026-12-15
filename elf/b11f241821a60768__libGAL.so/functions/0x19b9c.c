// 功能：实现 gcoDUMP_AddSurface：设置、写入或发送数据；调用 gcoOS_Write、gcoOS_DebugStatus2Name，操作全局量 DAT_000554fc，根据条件分支处理，读写参数对象字段。
// 名称：gcoDUMP_AddSurface
// 地址：0x19b9c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoDUMP_AddSurface(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                      undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  int local_1c;

  if (param_6 == 0) {
    iVar1 = -1;
    DAT_000554fc = DAT_000554fc + 2;
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      DAT_000554fc = DAT_000554fc + 2;
      return 0;
    }
    local_28 = param_5;
    local_2c = 0x66727573;
    local_1c = param_6;
    DAT_000554fc = DAT_000554fc + 1;
    local_24 = param_2;
    local_22 = param_3;
    local_20 = param_4;
    iVar1 = gcoOS_Write(0,*(int *)(param_1 + 4),0x14,&local_2c);
    if (-1 < iVar1) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 0x14;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x14;
    }
    gcoOS_DebugStatus2Name(iVar1);
    DAT_000554fc = DAT_000554fc + 1;
  }
  return iVar1;
}
