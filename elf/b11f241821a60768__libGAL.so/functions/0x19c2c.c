// 功能：实现 gcoDUMP_Delete：清理、释放相关资源或注销对象；调用 gcoOS_Write、gcoOS_DebugStatus2Name，操作全局量 DAT_000554fc，根据条件分支处理，读写参数对象字段。
// 名称：gcoDUMP_Delete
// 地址：0x19c2c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoDUMP_Delete(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(param_1 + 4) == 0) {
    DAT_000554fc = DAT_000554fc + 2;
    return 0;
  }
  local_1c = 0x206c6564;
  local_18 = 0;
  DAT_000554fc = DAT_000554fc + 1;
  local_14 = param_2;
  iVar1 = gcoOS_Write(0,*(int *)(param_1 + 4),0xc,&local_1c);
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 0xc;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0xc;
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_000554fc = DAT_000554fc + 1;
  return iVar1;
}
