// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e73c4、QListData::realloc、FUN_419137ba、FUN_41911152、FUN_41913414，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191385c
// 地址：0x4191385c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_4191385c(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *local_24;
  int iStack_20;

  iVar1 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
  iVar2 = param_4;
  if ((param_4 < 0) || (iVar2 = iVar1 - param_4, iVar2 < param_3)) {
    param_4 = iVar1 - param_3;
  }
  iStack_20 = param_3;
  if ((param_3 == 0) && (param_4 == iVar1)) {
    local_24 = param_2;
    FUN_418e73c4(param_1,param_2,iVar1,iVar2,param_1);
  }
  else {
    local_24 = (int *)&QListData::shared_null;
    if (param_4 < 1) {
      *param_1 = &QListData::shared_null;
    }
    else {
      if (__QTextEngine < param_4) {
        if (QListData::shared_null < 2) {
          QListData::realloc((int)&local_24);
        }
        else {
          FUN_419137ba(&local_24,param_4);
        }
      }
      iVar2 = *param_2;
      iVar1 = *(int *)(iVar2 + 8);
      local_24[3] = param_4;
      FUN_41911152(local_24 + local_24[2] + 4,local_24 + param_4 + 4,
                   iVar2 + 0x10 + (param_3 + iVar1) * 4);
      *param_1 = local_24;
    }
    local_24 = (int *)&QListData::shared_null;
    FUN_41913414(&local_24);
  }
  return param_1;
}
