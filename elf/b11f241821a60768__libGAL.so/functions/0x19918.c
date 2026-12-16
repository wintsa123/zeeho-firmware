// 功能：实现 gcoDUMP_FrameEnd：处理相关业务逻辑；调用 gcoOS_GetPos、gcoOS_SetPos、gcoOS_Write、gcoOS_DebugStatus2Name，操作全局量 DAT_000554fc，根据条件分支处理，读写参数对象字段。
// 名称：gcoDUMP_FrameEnd
// 地址：0x19918
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoDUMP_FrameEnd(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  if (*(int *)(param_1 + 4) == 0) {
    DAT_000554fc = DAT_000554fc + 2;
    return 0;
  }
  DAT_000554fc = DAT_000554fc + 1;
  iVar1 = gcoOS_GetPos(0,*(int *)(param_1 + 4),&local_20);
  if ((-1 < iVar1) &&
     (iVar1 = gcoOS_SetPos(0,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10)),
     -1 < iVar1)) {
    local_18 = *(undefined4 *)(param_1 + 0x14);
    local_1c = 0x206d7266;
    local_14 = *(int *)(param_1 + 0xc) + 1;
    *(int *)(param_1 + 0xc) = local_14;
    iVar1 = gcoOS_Write(0,*(undefined4 *)(param_1 + 4),0xc,&local_1c);
    if (-1 < iVar1) {
      iVar1 = gcoOS_SetPos(0,*(undefined4 *)(param_1 + 4),local_20);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_000554fc = DAT_000554fc + 1;
  return iVar1;
}
